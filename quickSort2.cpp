#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int partition(vector<long long>& arr, int low, int high) {
    long long pivot = arr[high];
    int i = low - 1;

    // Descending order
    for (int j = low; j < high; j++) {
        if (arr[j] >= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<long long>& arr, int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);

        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

int main() {
    int n;
    cin >> n;

    vector<long long> arr(n);

    long long sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }
    quickSort(arr, 0, n - 1);
    // Sorted array
    for (long long x : arr)
        cout << x << " ";
    cout << endl;

    // Top 5 values
    cout << "Top 5: ";
    long long topSum = 0;

    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
        topSum += arr[i];
    }
    cout << endl;

    // Average of Top 5
    double topAvg = (double)topSum / 5;

    cout << fixed << setprecision(2);
    cout << "Average of Top 5: " << topAvg << endl;

    // Overall average
    double overallAvg = (double)sum / n;

    int count = 0;

    for (long long x : arr)
        if (x > overallAvg)
            count++;

    cout << "Values Above Overall Average: " << count << endl;

    return 0;
}