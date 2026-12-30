class Solution {
public:
    // double myPow(double x, int n) {
    //     double ans=1.0;
    //     long nn=n;
    //     if(nn<0) nn = (-1)*nn;
    //     while(nn>0){
    //         if(nn%2==1){
    //             ans=ans*x;
    //             nn=nn-1;
    //         }
    //         else{
    //             x=x*x;
    //             nn=nn/2;
    //         }
    //     }
    //     if(n<0) ans=(double)(1.0)/(double)(ans);
    // }
    double myPow(double x,int n){
        if(n==1)
        return x;
        if(n==0)
        return 1;
        if(n<0){
            if(n == INT_MIN){
                return 1/(x*myPow(x,INT_MAX));
            }
            n=-1*n;
            return 1/(myPow(x,n));
        }
        if(n%2==0){
            double temp=myPow(x,n/2);
            return temp*temp;
        }
        double temp=myPow(x,n/2);
        return x*temp*temp;
    }
};