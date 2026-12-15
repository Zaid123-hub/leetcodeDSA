class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int n = nums.size();
        int maxl=1;
        for(int i = 0; i < n; i++) {
        int count = 1;
        for(int j = i+1; j < n; j++) {
            if(nums[j-1] < nums[j]) {
                count++;
                maxl = max(count, maxl);
            }
            else {
                break;
            }
        }
    }
    // Decreasing subarray
    for(int i = 0; i < n; i++) {
        int count = 1;
        for(int j = i+1; j < n; j++) {
            if(nums[j-1] > nums[j]) {
                count++;
                maxl = max(count, maxl);
            }
            else {
                break;
            }
        }
    }
    return maxl;
    }
};