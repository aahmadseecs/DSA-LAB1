#include <iostream>
#include <string>
using namespace std;
int findSubstring(const string& text, const string& pattern) {
    if (pattern.empty()) return 0;
    if (pattern.length() > text.length()) return -1;
    for (int i = 0; i <= text.length() - pattern.length(); ++i) {
        int j;
        for (j = 0; j < pattern.length(); ++j) {
            if (text[i + j] != pattern[j]) {
                break;
            }
        }
        if (j == pattern.length()) {
            return i;
        }
    }
    return -1;
}
int main() {
    string text, pattern;
    cout << "Enter the text: ";
    getline(cin, text);
    cout << "Enter the pattern to search for: ";
    getline(cin, pattern);
    int result = findSubstring(text, pattern);
    if (result == -1) {
        cout << "Pattern '" << pattern << "' not found in the text." << endl;
    } else {
        cout << "Pattern '" << pattern << "' found at index: " << result << endl;
    }
    cout << "\nRunning test cases:" << endl;
    cout << "--------------------" << endl;
    cout << "Test 1 - Pattern at beginning: " 
         << findSubstring("Hello World", "Hello") << endl;
    cout << "Test 2 - Pattern at end: " 
         << findSubstring("Hello World", "World") << endl;
    cout << "Test 3 - Pattern not present: " 
         << findSubstring("Hello World", "Python") << endl;
    cout << "Test 4 - Empty pattern: " 
         << findSubstring("Hello World", "") << endl;
    return 0;
}