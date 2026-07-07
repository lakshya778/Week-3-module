#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

void heapify(vector<int>& arr, int n, int i) {

    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(vector<int>& arr, int n) {

    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);
    double sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    heapSort(arr, n);

    // Sorted array
    for (int x : arr)
        cout << x << " ";
    cout << endl;

    // Fastest
    cout << "Fastest: " << arr[0] << endl;
    // Slowest
    cout << "Slowest: " << arr[n - 1] << endl;

    // Average
    double avg = sum / n;
    cout << fixed << setprecision(2);
    cout << "Average: " << avg << endl;
    // Count faster than average
    int count = 0;

    for (int x : arr)
        if (x < avg)
            count++;

    cout << "Cases Faster Than Average: " << count << endl;
    // Percentage
    double percentage = (count * 100.0) / n;
    cout << "Percentage: " << percentage << "%" << endl;

    return 0;
}