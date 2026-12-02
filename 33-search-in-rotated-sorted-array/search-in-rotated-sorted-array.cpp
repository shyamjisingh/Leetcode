class Solution {
public:
    int search(vector<int>& nums, int key) {
        int right=nums.size()-1;
        int left=0;
        while(left<=right){
        int mid =left+(right-left)/2;
        if(key==nums[mid]){
            return mid;
        }
        else if(nums[mid]>=nums[0]){
            if(key>=nums[left]&&key<nums[mid]){
                right=mid-1;


            }else{
                left=mid+1;

            }
        }
        else{
            if(key>nums[mid]&&key<=nums[right])
            {
                left = mid+1;
            }
            else{
                right = mid-1;
            }
        }
    }
    return -1;
    }
};