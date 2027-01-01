class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int start = 0;
        int end = arr.size() - 1;

        while (start < end) {
            int mid = start + (end - start) / 2;
            if (arr[mid] > arr[mid + 1]){
                end = mid; // it means you're in the decreasing part of the array it can maybe the answer
            }

            else {
                start = mid + 1; // it means you're in the increasing part of the array
            }
        }

        return start;
    }
};