class Solution {
public:
    int minMoves(vector<int>& nums) {
        int max = 0 ;

        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] > max){
                max = nums[i] ;
            }
        }
        int sum = 0 ;
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] < max) {
                sum += (max - nums[i] ) ;
            }
        }
        return sum ;
    }
};