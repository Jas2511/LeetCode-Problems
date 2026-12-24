class Solution {
public:
    double myPow(double y, int n) {
         long double res = 1.0L;
         long double x=y;
        if(x==1.0L){
            return x;
        }
        while (n > 0) {

            if (n % 2)
                res = res * x;

            n /= 2;
            if (n > 0) {
                x *= x;
            }
        }
        if (n < 0) {
            x = 1.0L/ x;
           
            while (n < 0) {

                if (n % 2)
                    res = res * x;

                n /= 2;
                if (n < 0) {
                    x *= x;
                }
            }
        }
        return res;
    }
};