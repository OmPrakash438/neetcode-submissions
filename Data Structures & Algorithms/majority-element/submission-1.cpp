class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        int maj = nums[0];
        int sum = 0;
        for(int i=0; i<n; i++){
            if(maj == nums[i]){
                sum++;
            }else{
                sum--;
            }

            if(sum < 0){
                maj = nums[i];
                sum = 0;
            }
        }

        return maj;
    }
};