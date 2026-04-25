#include <iostream>
using namespace std;

bool isPalindrome(int num) {
    int original = num;
    int reversed = 0;

    while (num > 0) {
        reversed = reversed * 10 + num % 10;
        num /= 10;
    }

    return original == reversed;
}

void fillArray(int arr[], int size) {
    int num = 1;
    int index = 0;

    while (index < size) {
        if (isPalindrome(num)) {
            arr[index] = num;
            index++;
        }
        num++;
    }
}

int interpolationSearch(int arr[], int size, int key) {
    int low = 0;
    int high = size - 1;

    while (low <= high && key >= arr[low] && key <= arr[high]) {
        if (low == high) {
            if (arr[low] == key)
                return low;
            else
                return -1;
        }

        int pos = low + ((key - arr[low]) * (high - low)) / (arr[high] - arr[low]);

        if (arr[pos] == key)
            return pos;

        if (arr[pos] < key)
            low = pos + 1;
        else
            high = pos - 1;
    }

    return -1;
}

int main() {
    const int SIZE = 25;
    int arr[SIZE];

    fillArray(arr, SIZE);

    cout << "Array: ";
    for (int i = 0; i < SIZE; i++)
        cout << arr[i] << " ";

    cout << "\nEnter number: ";
    int key;
    cin >> key;

    int result = interpolationSearch(arr, SIZE, key);

    if (result != -1)
        cout << "Found at index: " << result;
    else
        cout << "Not found";
}