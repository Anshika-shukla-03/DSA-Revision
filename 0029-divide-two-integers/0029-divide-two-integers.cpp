class Solution {
public:
    int divide(int dividend, int divisor) {
        int neg = false;
        long long a = dividend, b = divisor;
        if (dividend < 0) {
            neg = !neg;
            a = -a;
        }
        if (divisor < 0) {
            neg = !neg;
            b = -b;
        }
        
        long long temp = b, cur_pow = 1;
        while (temp <= a) {
            temp <<= 1;
            cur_pow <<= 1;
        }
        
        long long remainder = a, ans = 0;
        while (remainder >= b) {
            if (temp <= remainder) {
                remainder -= temp;
                ans += cur_pow;
            }
            temp >>= 1;
            cur_pow >>= 1;
        }

        ans = (neg) ? -ans : ans;
        if (ans > INT_MAX) return INT_MAX;
        if (ans < INT_MIN) return INT_MIN;
        return int(ans);
    }
};