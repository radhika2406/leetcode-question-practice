/*1929 CONCATENATION OF ARRAY
Given an integer array nums of length n, you want to create an array ans of length 2n where ans[i] == nums[i] and ans[i + n] == nums[i] for 0 <= i < n (0-indexed).

Specifically, ans is the concatenation of two nums arrays.

Return the array ans.

Example 1:

Input: nums = [1,2,1]
Output: [1,2,1,1,2,1]
Explanation: The array ans is formed as follows:
- ans = [nums[0],nums[1],nums[2],nums[0],nums[1],nums[2]]
- ans = [1,2,1,1,2,1]
*/

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int i=0;
        vector<int> ans;
        while (i<nums.size()){
            ans.push_back(nums[i]);
            i++;
        }
        i=0;
        while (i<nums.size()){
            ans.push_back(nums[i]);
            i++;
        }
        return ans;
    }
};