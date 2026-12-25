// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 7 - Task 3: Bubble Sort with Swap Count

#include <iostream>
using namespace std;

int main() {
    int arr[] = {64, 25, 12, 22, 11, 90, 45};
    int size = 7;
    int swaps = 0;

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }
    }

    cout << "Sorted array: ";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl << "Total swaps = " << swaps << endl;
    return 0;
}
