class Solution {
public:
    int climbStairs(int n) {
        if(n<=2)
            return n;
        
        int first=1, second=1;
        for(int i=2;i<=n;i++) {
            int sum=first+second;
            first=second;
            second=sum;
        }

        return second;
    }
};