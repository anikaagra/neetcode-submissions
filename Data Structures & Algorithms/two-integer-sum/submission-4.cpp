class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> remainders;

        for (int i = 0; i < n; i++) {
            int remainder = target - nums[i];
            if (remainders.count(remainder)){
                return {remainders[remainder], i};
            }
            remainders[nums[i]] = i;
        }
    }
};
