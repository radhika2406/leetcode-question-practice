/*1480 RUNNING SUM OF 1D ARRAY
Given an array nums. We define a running sum of an array as runningSum[i] = sum(nums[0]…nums[i]).

Return the running sum of nums.


Example 1:

Input: nums = [1,2,3,4]
Output: [1,3,6,10]
Explanation: Running sum is obtained as follows: [1, 1+2, 1+2+3, 1+2+3+4].
Example 2:

Input: nums = [1,1,1,1,1]
Output: [1,2,3,4,5]
Explanation: Running sum is obtained as follows: [1, 1+1, 1+1+1, 1+1+1+1, 1+1+1+1+1].
*/
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int i;
        for (i=1;i<nums.size();i++){
            nums[i]=nums[i]+nums[i-1];
        }
        return nums;
    }
};

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int i,j, sum=0;
        vector<int> ans;
        for (i=0;i<nums.size();i++){
            sum=0;
            for (j=0;j<1+1;j++){
                sum=sum+nums[j];
            }
            ans.push_back(sum);
        }
        return ans;
    }
};