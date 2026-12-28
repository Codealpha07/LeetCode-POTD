
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int r = lights[i];

                int L = max(0, i - r);
                int R = min(n - 1, i + r);

                diff[L]++;
                diff[R + 1]--;
            }
        }
        int ans = 0;
        int coverage = 0;
        int len = 0;

        for (int i = 0; i < n; i++) {
            coverage += diff[i];

            if (coverage == 0) {
                len++;
            } 
            else {
                ans += (len + 2) / 3;
                len = 0;
            }
        }
        ans += (len + 2) / 3;

        return ans;
    }
};
