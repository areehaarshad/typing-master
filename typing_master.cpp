#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <chrono>
using namespace std;
using namespace chrono;

string getRandomWord() {
    vector<string> words = {"apple", "programming", "speed", "accuracy", "challenge", "keyboard", "computer", "coding", "project"};
    int index = rand() % words.size();
    return words[index];
}

int main() {
    srand(time(0));
    cout << "Welcome to AREEHA'S TYPING MASTER (Typing Speed Increaser)!" << endl;
    cout << "You will be given 5 random words to type. Let's see how fast and accurate you are!" << endl;
    int rounds = 5;
    int correctCount = 0;
    double totalTime = 0.0;
    for (int i = 1; i <= rounds; i++) {
        string randomWord = getRandomWord();
        cout << "\nRound " << i << ": Type this word: " << randomWord << endl;
        auto startTime = high_resolution_clock::now();
        string userInput;
        cout << "Your input: ";
        cin >> userInput;
        auto endTime = high_resolution_clock::now();
        duration<double> elapsedTime = endTime - startTime;
        if (userInput == randomWord) {
            cout << "Correct!" << endl;
            correctCount++;
        } else {
            cout << "Incorrect! The correct word was: " << randomWord << endl;
        }
        totalTime += elapsedTime.count();
        cout << "Time taken: " << fixed << setprecision(2) << elapsedTime.count() << " seconds\n";
    }
    double accuracy = (double(correctCount) / rounds) * 100;
    double wordsPerMinute = (rounds / totalTime) * 60;
    cout << "\n--- Results ---" << endl;
    cout << "Correct words: " << correctCount << "/" << rounds << endl;
    cout << "Accuracy: " << fixed << setprecision(2) << accuracy << "%" << endl;
    cout << "Typing Speed: " << fixed << setprecision(2) << wordsPerMinute << " WPM (Words Per Minute)" << endl;
    cout << "Thank you for playing!" << endl;
    return 0;
}
