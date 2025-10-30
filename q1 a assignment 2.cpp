#include <iostream>
using namespace std;

void ChangeLocation(char Array[], int start, int end) {
    
    if (start >= end)
        return;

    char temp = Array[start];
    Array[start] = Array[end];
    Array[end] = temp;

    ChangeLocation(Array, start + 1, end - 1);
}

int main() {
    char A[6] = {'L', 'A', 'P', 'T', 'O', 'P'};

    cout << "Before: ";
    for (int i = 0; i < 6; i++)
        cout << A[i] << " ";

    ChangeLocation(A, 2, 5);  // reverses part of the word

    cout << "\nAfter:  ";
    for (int i = 0; i < 6; i++)
        cout << A[i] << " ";

    return 0;
}

