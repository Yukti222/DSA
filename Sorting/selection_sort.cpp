#include <iostream>
using namespace std;

class Solution {
public:
    void selectionSort(int arr[], int n) {
        for (int i = 0; i < n; i++) {
            int minIdx = i;

            for (int j = i + 1; j < n; j++) {
                if (arr[j] < arr[minIdx]) {
                    minIdx = j;
                }
            }

            swap(arr[i], arr[minIdx]);
        }
    }
};

int main() {
    int n;
    cout << "Array ka size enter karo: ";
    cin >> n;

    int arr[n];
    cout << n << " elements enter karo: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    Solution sol;
    sol.selectionSort(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}