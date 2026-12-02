class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sum = 0;
        int digitsum = 0;
        vector<int>number;
        for(int i=0; i<nums.size(); i++){
            sum+=nums[i];
            while(nums[i]>0){
                int digit = nums[i]%10;
                nums[i]/=10;
                number.push_back(digit);
            }
        }
        for(int i=0; i<number.size(); i++){
            digitsum+=number[i];
        }
        return abs(sum-digitsum);
    }
};