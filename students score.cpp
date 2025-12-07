#include <iostream>
#include <algorithm>
using namespace std;

// Linear Search Function
int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target)
            return i; // return index
    }
    return -1; // not found
}

// Binary Search Function
int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int scores[20]; // larger to allow insertion
    int size = 10;

    cout << "Enter 10 student scores:\n";
    for (int i = 0; i < size; i++) {
        cin >> scores[i];
    }

    // Task 1: Traverse and compute average
    int sum = 0;
    cout << "\nScores entered: ";
    for (int i = 0; i < size; i++) {
        cout << scores[i] << " ";
        sum += scores[i];
    }
    double average = (double)sum / size;
    cout << "\nAverage score = " << average << endl;

    // Task 2: Insert new score at 5th position (index = 4)
    int newScore;
    cout << "\nEnter a new score to insert at 5th position: ";
    cin >> newScore;

    // shift elements right
    for (int i = size; i > 4; i--) {
        scores[i] = scores[i - 1];
    }
    scores[4] = newScore;
    size++;

    cout << "\nArray after insertion: ";
    for (int i = 0; i < size; i++)
        cout << scores[i] << " ";

    // Task 3: Delete the lowest score
    int minIndex = 0;
    for (int i = 1; i < size; i++) {
        if (scores[i] < scores[minIndex])
            minIndex = i;
    }

    // shift left to delete
    for (int i = minIndex; i < size - 1; i++) {
        scores[i] = scores[i + 1];
    }
    size--;

    cout << "\n\nArray after deleting lowest score: ";
    for (int i = 0; i < size; i++)
        cout << scores[i] << " ";

    // Task 4: Linear and Binary Search
    int target;
    cout << "\n\nEnter score to search: ";
    cin >> target;

    // Linear Search
    int linPos = linearSearch(scores, size, target);
    if (linPos != -1)
        cout << "Linear Search: Score found at position " << linPos + 1 << endl;
    else
        cout << "Linear Search: Score not found.\n";

    // Sort for Binary Search
    sort(scores, scores + size);

    // Binary Search
    int binPos = binarySearch(scores, size, target);
    if (binPos != -1)
        cout << "Binary Search: Score found at sorted position " << binPos + 1 << endl;
    else
        cout << "Binary Search: Score not found.\n";

    return 0;
}
