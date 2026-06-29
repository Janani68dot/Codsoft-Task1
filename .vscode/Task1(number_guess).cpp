#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    char playAgain;

    do {
        int maxRange, attempts = 0;
        int choice;

        cout << "\n NUMBER GUESSING GAME !!!!\n";
        cout << "Select Difficulty Level:\n";
        cout << "1. Easy (1 - 50)\n";
        cout << "2. Medium (1 - 100)\n";
        cout << "3. Hard (1 - 200)\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                maxRange = 50;
                break;
            case 2:
                maxRange = 100;
                break;
            case 3:
                maxRange = 200;
                break;
            default:
                cout << "Invalid choice! .\n";
                maxRange = 100;
        }

        int randomNumber = rand() % maxRange + 1;
        int guess;

        cout << "\nI have chosen a number between 1 and "
             << maxRange << ". Try to guess it!\n";

        do {
            cout << "Enter your guess: ";
            cin >> guess;

            attempts++;

            if (guess > randomNumber) {
                cout << "Too High!\n";
            }
            else if (guess < randomNumber) {
                cout << "Too Low!\n";
            }
            else {
                cout << "\nCongratulations! You guessed the number.\n";
                cout << "Total Attempts: " << attempts << endl;
            }

        } while (guess != randomNumber);

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> playAgain;

    } while (playAgain == 'Y' || playAgain == 'y');

    cout << "\nThank you for playing!\n";

    return 0;
}