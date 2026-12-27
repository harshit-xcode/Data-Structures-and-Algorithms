class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) 
    {
        int low=0,high=nums.size()-1;
        int first=-1,last=-1;
        //for high
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(nums[mid]==target)
            {
                first=mid;
                high=mid-1;
            }
            else if(nums[mid]<target)
            {
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
        }
        //for low
        low=0,high=nums.size()-1;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(nums[mid]==target)
            {
                last=mid;
                low=mid+1;
            }
            else if(nums[mid]<target)
            {
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
        }
        vector<int>ret(2);
        ret[0]=first;
        ret[1]=last;
        return ret;
        
    }
};
