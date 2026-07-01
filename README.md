# Typing Master (Typing Speed Increaser)

A simple C++ console application that tests your typing speed and accuracy across 5 rounds of randomly selected words.

## Features
- Randomly picks a word from a predefined word list each round
- Measures typing time using `<chrono>` for high-precision timing
- Calculates final **accuracy (%)** and **typing speed (WPM)**
- Simple, beginner-friendly console interface

## How It Works
1. The program shows a random word.
2. The user types it as fast as possible.
3. The time taken and correctness are recorded.
4. After 5 rounds, the program displays overall accuracy and words-per-minute (WPM).

## How to Run

```bash
g++ typing_master.cpp -o typing_master
./typing_master
```

On Windows (using g++/MinGW):
```bash
g++ typing_master.cpp -o typing_master.exe
typing_master.exe
```

## Author
Areeha Arshad — B.Sc. Software Engineering, University of Management and Technology (UMT), Lahore

## Course
Programming Fundamentals — Project Phase 02
