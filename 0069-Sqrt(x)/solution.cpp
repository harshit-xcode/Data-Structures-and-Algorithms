class Solution {
public:
    int mySqrt(int x) {
        int low=0,high=x;
        int key=0;
        if(x<2)
            {
                return x;
            }
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            
            if(mid==x/mid)
            {
                key=mid;
                break;
            }
            else if(mid>x/mid)
            {
                high=mid-1;
                
            }
            else
            {
                key=mid;
                
                low=mid+1;
            }
        }
        return key;
    }
};
