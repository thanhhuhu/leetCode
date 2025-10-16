#include<iostream>
using namespace std;

#include <iostream>
using namespace std;

// Trả về k = số phần tử duy nhất; ghi k phần tử đầu là unique (mảng đã SORT).
int removeDuplicates(int nums[], int n) {
    if (n == 0) return 0;
    int k = 1;
    for (int i = 1; i < n; ++i) {
        if (nums[i] != nums[k - 1]) {
            nums[k++] = nums[i];
        }
    }
    return k;
}

void printWithUnderscores(const int nums[], int n, int k) {
    cout << "Output: " << k << ", nums = [";
    for (int i = 0; i < n; ++i) {
        if (i) cout << ",";
        if (i < k) cout << nums[i];
        else cout << "_";
    }
    cout << "]\n";
}

int main() {
    int a[] = {1,1,2};
    int n = sizeof(a)/sizeof(a[0]);
    int k = removeDuplicates(a, n);
    printWithUnderscores(a, n, k);

    return 0;
}


// #include<vector>
// using namespace std;
// class Solution {
// public:
//     int removeDuplicates ( vector<int>& nums) {
//         if ( nums.empty()) return 0;
//         int k=1;
//         for ( int i = 1; i < (int)nums.size(); ++i) {
//             if ( nums[i] != nums[k-1]) {
//                 nums[k++]=  nums[i];
//             }
//         }
//         return k;
//     }
// };