/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:

    // find the peak index

    int peakIndex(MountainArray &arr) {
        int start = 0;
        int end = arr.length() - 1;

        while ( start < end) {
            int mid = start + (end - start) / 2;

            if (arr.get(mid) < arr.get(mid + 1)){
                start = mid + 1;
            }

            else {
                end = mid;
            }
        }

        return start;
    } 

    // applying binary search

    int binarySearch(MountainArray &arr, int start, int end, int target, bool ascending){

        while (start <= end){
            int mid = start + (end - start) / 2;
            int value = arr.get(mid);

            if (value == target)
                return mid;

            if (ascending){
                if (value < target)
                    start = mid + 1;
                else
                    end = mid - 1;
            }

            else {
                if (value > target)
                    start = mid + 1;
                else
                    end = mid - 1;    
            }    
        }

        return -1;
    }   

    // find in mountain array

    int findInMountainArray(int target, MountainArray &mountainArr) {
        int peak = peakIndex(mountainArr);

        int ans = binarySearch(mountainArr, 0, peak, target, true);

            if (ans != -1){
                return ans;
            }

                return binarySearch(mountainArr, peak + 1, mountainArr.length() - 1, target, false);        
    }
};