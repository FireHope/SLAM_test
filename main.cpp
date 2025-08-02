#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<string> words = {"this", "is", "mjx", "SLAM-test", "project"};

    // Print the sorted words
    for (const auto& word : words) {
        cout << word << " ";
    }

    return 0;
}