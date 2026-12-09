
#include <iostream>
using namespace std;

void displayLargerThanN(const int arr[], int size, int n) {
    for (int i = 0; i < size; i++) {
        if (arr[i] > n) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}

int main() {
    const int SIZE = 6;
    int numbers[SIZE] = { 10, 25, 3, 40, 18, 5 };
    int n = 15;

    displayLargerThanN(numbers, SIZE, n);

    return 0;
}