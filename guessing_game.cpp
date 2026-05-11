#include <iostream>
using namespace std;

int main() {
    int chosenNumber = 7;
    int userGuess;
    int guesses[100];
    int attempts = 0;

    while (true) {
        cout << "Enter a number: ";
        cin >> userGuess;

        guesses[attempts] = userGuess;
        attempts++;

        if (userGuess > chosenNumber) {
            cout << "Too high" << endl;
        } else if (userGuess < chosenNumber) {
            cout << "Too low" << endl;
        } else {
            cout << "Correct" << endl;
            break;
        }
    }

    cout << "Your guesses were: ";
    for (int i = 0; i < attempts; i++) {
        cout << guesses[i] << " ";
    }
    cout << endl;

    return 0;
}
