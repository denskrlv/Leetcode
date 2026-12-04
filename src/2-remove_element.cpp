#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0, j = nums.size()-1, k = 0;
        int count = 0;
        while (i <= j) {
            if (nums[i] == val) {
                if (nums[j] == val) {
                    j--;
                } else {
                    k = nums[j]; nums[j] = nums[i]; nums[i] = k;
                }
            } else {
                i++; count++;
            }
        }
        return count;
    }
};



int main() {
    vector<int> nums = {0,1,2,2,3,0,4,2};
    int val = 2;
    int k = Solution().removeElement(nums, val);
    for (int i = 0; i < k; i++) {
        cout << nums[i] << ' ';
    }
    cout << '\n';
}
