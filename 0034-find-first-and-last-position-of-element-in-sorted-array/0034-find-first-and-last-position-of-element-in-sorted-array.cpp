class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int start =0, end = nums.size()-1, mid, first =-1, last =-1;
        //finding first index 
        while(start<=end){
            mid = start+(end-start)/2;
            if(nums[mid] == target){
                first = mid; 
                end = mid-1;
            }
            else if(nums[mid] > target){
                end = mid-1;

            }
            else if(nums[mid] < target){
                start = mid + 1;
            }
        }
        // find last index 
        start =0; end = nums.size()-1;
        while(start<=end){
            mid = start+ (end-start)/2;
            if(nums[mid] == target){
                last = mid; 
                start = mid+1;

            }
            else if(nums[mid]> target){
                end = mid-1;
            }
            else if(nums[mid]< target){
                start = mid+1;
            }
        }
        vector<int> index(2);
        index[0] = first;
        index[1] = last;
        return index;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna