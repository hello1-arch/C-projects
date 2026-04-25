hangman c++

#include <iostream>
#include <cstdlib>
#include <ctime> // Needed for time()
using namespace std;

string words[15] = {"apple", "ocean", "bright", "system", "forest", "window", "galaxy", "silver", "theory", "planet", "bridge", "summer", "nickel", "camera", "spirit"};

int main() {
    srand(time(0));
    int index = rand() % 15; // Fixed index range (0-14)
    string ChosenWord = words[index];

    int tries = 6;
    char guess;
    bool guessed[15] = {false}; // Tracks which positions in ChosenWord are revealed
    string allGuesses = "";

    while (tries > 0) {
        bool win = true;
        cout << "\n--- Hangman --- Tries left: " << tries << endl;
        
        // Display the word with underscores
        cout << "Word: ";
        for (int i = 0; i < ChosenWord.length(); i++) {
            if (guessed[i]) {
                cout << ChosenWord[i] << " ";
            } else {
                cout << "_ ";
                win = false; 
            }
        }
        cout << endl;

        if (win) {
            cout << "Congratulations! You won!" << endl;
            return 0;
        }

        cout << "Enter a letter: ";
        cin >> guess;

        bool found = false;
        for (int i{}; i < ChosenWord.length(); i++) {
            if (ChosenWord[i] == guess) {
                guessed[i] = true;
                found = true;
            }
        }

        if (!found) {
            tries--;
            cout << "Incorrect!" << endl;
        }
    }

    cout << "\nGame Over! The word was: " << ChosenWord << endl;
    return 0;
}