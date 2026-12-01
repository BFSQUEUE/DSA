// https://youtu.be/aS5f4-fnbPw


class Solution {
public:
    typedef long long ll;
    ll ab, bc, ca, abc;

    ll countUgly(ll n, int a, int b, int c){
        ll count = 0;
        count += n/a + n/b + n/c - n/ab - n/bc - n/ca + n/abc;
        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        int minm = min(a,b);
        minm = min(minm, c);
        ll r = minm * n;
        // ll r = 2e9;
        ll l = 1;
        ab = lcm(1LL * a,1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ca = lcm(1LL * c, 1LL * a);
        abc = lcm(1LL * c, 1LL * ab);
        ll ans = 0;

        while(l<=r){
            ll mid = l + (r-l)/2;
            int count = countUgly(mid, a, b, c);
            if(count>=n){
                ans = mid; //as for mid=5 ans 3 for (2,3,3) but 5 is also included so we need to reduce it so when its mid =4 then 3rd becomes 2,3,4 so mid = ans;
                r = mid-1;
            }
            else l = mid+1;
        }
        return ans;
    }
};
