/*
filename: randomnumbergame45.cpp
programmer : cole fischbach
date : 11 / 24 / 2025
purpose:
Write a program that generates a random number and asks the user to guess what the
number is. If the user’s guess is higher than the random number, the program should
display “Too high, try again.” If the user’s guess is lower than the random number, the
program should display “Too low, try again.” The program should use a loop that
repeats until the user correctly guesses the random number. Make the program keep a
count of the number of guesses the user makes. When the user correctly guesses the
random number, the program should display the number of guesses.
Generate random numbers using the C++ random library.
Use loops with sentinel conditions to continue until correct guess.
Provide meaningful feedback to the user and count attempts.

*/
#include <iostream>
#include <random>
#include <limits> 

using namespace std;

int main() {
    const int MIN_NUMBER = 1;
    const int MAX_NUMBER = 100;


    random_device engine;

    uniform_int_distribution<int> distribution(MIN_NUMBER, MAX_NUMBER);

    int theNumber;
    int userGuess = 0;
    int guessCount = 0;


    theNumber = distribution(engine);

    cout << "Guessing Game!!!" << endl;
    cout << "Guess the number between " << MIN_NUMBER << " and " << MAX_NUMBER << "." << endl;


    do {
        cout << "Enter your guess: ";


        if (!(cin >> userGuess)) {
            cerr << "Invalid input. Please enter a whole number." << endl;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        guessCount++;


        if (userGuess > theNumber)
        {
            cout << "Too high, try again." << endl;
        }
        else if (userGuess < theNumber)
        {
            cout << "Too low, try again." << endl;
        }


    } while (userGuess != theNumber);


    cout << "\nCongrats! You guessed the number in " << guessCount << " guesses." << endl;
    cout << "The secret number was " << theNumber << "." << endl;

    return 0;
}
