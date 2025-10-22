#include <bits/stdc++.h>
using namespace std;

// Iterative binary search
// Returns the index of target in sorted vector arr, or -1 if not found.
int binarySearch(const vector<int>& arr, int target) {
    int left = 0;
    int right = static_cast<int>(arr.size()) - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2; // avoid overflow
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

// Recursive binary search helper
int binarySearchRec(const vector<int>& arr, int target, int left, int right) {
    if (left > right) return -1;
    int mid = left + (right - left) / 2;
    if (arr[mid] == target) return mid;
    if (arr[mid] < target) return binarySearchRec(arr, target, mid + 1, right);
    return binarySearchRec(arr, target, left, mid - 1);
}

int main() {
    vector<int> arr = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
    int target = 7;
    int idx = binarySearch(arr, target);
    if (idx != -1) cout << "Found " << target << " at index " << idx << " (iterative)\n";
    else cout << "Not found (iterative)\n";

    idx = binarySearchRec(arr, target, 0, arr.size() - 1);
    if (idx != -1) cout << "Found " << target << " at index " << idx << " (recursive)\n";
    else cout << "Not found (recursive)\n";
    return 0;
}
