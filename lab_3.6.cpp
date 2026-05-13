#include <iostream>
#include <queue>
#include <random>
#include <ctime>

std::string generateRandomWord() {
    std::string letters = "abcdefghijklmnopqrstuvwxyz";
    std::string word;
    int length = rand() % 10 + 1;
    for (int i = 0; i < length; ++i) {
        word += letters[rand() % letters.length()];
    }
    return word;
}

void addRandomElements(std::queue<std::string>& wordQueue) { //1
    int numElements = rand() % 3 + 1;
    for (int i = 0; i < numElements; ++i) {
        wordQueue.push(generateRandomWord());
    }
}

void removeRandomElements(std::queue<std::string>& wordQueue) { //2
    int numElements = rand() % 3 + 1;
    for (int i = 0; i < numElements && !wordQueue.empty(); ++i) {
        wordQueue.pop();
    }
}

void printQueue(const std::queue<std::string>& wordQueue) {
    std::cout << "Elements of the queue:" << std::endl;
    std::queue<std::string> tempQueue = wordQueue;
    while (!tempQueue.empty()) {
        std::cout << tempQueue.front() << std::endl;
        tempQueue.pop();
    }
}

int main() {
    std::queue<std::string> wordQueue;

    srand(time(nullptr));

    for (int i = 0; i < 5; ++i) {
        int operation = rand() % 2;

        if (operation == 0) {
            std::cout << "Adding elements to the queue:" << std::endl;
            addRandomElements(wordQueue);
        }
        else {
            std::cout << "Removing elements from the queue:" << std::endl;
            removeRandomElements(wordQueue);
        }

        printQueue(wordQueue);
        std::cout << std::endl;
    }

    return 0;
}
