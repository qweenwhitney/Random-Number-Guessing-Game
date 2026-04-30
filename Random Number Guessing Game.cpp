#include <iostream>
#include <random>
using namespace std;

int main()
{
    int randomNumber;
    int guess;
    int attempts = 0;

    random_device seed;
    mt19937 generator(seed());
    uniform_int_distribution<int> distribution(1, 100);

    randomNumber = distribution(generator);

    cout << "Random Number Guessing Game" << endl;
    cout << "Guess a number between 1 and 100." << endl;

    do
    {
        cout << "What's your guess: ";
        cin >> guess;

        attempts++;

        if (guess > randomNumber)
        {
            cout << "Too high, try again." << endl;
        }
        else if (guess < randomNumber)
        {
            cout << "Too low, try again." << endl;
        }
        else
        {
            cout << "Correct! You guessed the correct number." << endl;
            cout << "Number of guesses: " << attempts << endl;
        }

    } while (guess != randomNumber);

    return 0;
}