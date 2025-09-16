#include <iostream>
#include <vector>
using namespace std;
vector<int> findAllIndices(const vector<int>& arr, int key){
    vector<int> indices;
    for (int i = 0; i < arr.size(); ++i) {
        if (arr[i] == key) {
            indices.push_back(i);
        }
    }
    return indices;
}
int main() {
    int n, key;
    cout << "Enter the size of the array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    cout << "Enter the key to search for: ";
    cin >> key;
    vector<int> result = findAllIndices(arr, key);
    if (result.empty()) {
        cout << "Key " << key << " was not found in the array." << endl;
    } else {
        cout << "Indices for key " << key << ": ";
        for (int idx : result) {
            cout << idx << " ";
        }
        cout << endl;
        cout << "Total occurrences: " << result.size() << endl;
    }
    return 0;
}