#include <iostream>
#include <cstdlib> // для rand() и srand()
#include <ctime>   // для time()

int main() {
    // Инициализация генератора случайных чисел
    std::srand(std::time(0));
    int secretNumber = std::rand() % 100 + 1; // Случайное число от 1 до 100
    int userGuess = 0;
    int attempts = 0;

    std::cout << "Welcome to the Number Guessing Game!\n";
    std::cout << "I have chosen a number between 1 and 100.\n";

    do {
        std::cout << "Enter your guess: ";
        std::cin >> userGuess;
        attempts++;

        if (userGuess > secretNumber) {
            std::cout << "Too high! Try again.\n";
        } else if (userGuess < secretNumber) {
            std::cout << "Too low! Try again.\n";
        } else {
            std::cout << "Congratulations! You guessed the number in "
                      << attempts << " attempts!\n";
        }
    } while (userGuess != secretNumber);

    return 0;
}