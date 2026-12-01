class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low = INT_MAX, best = 0;
        for(auto it : prices)
        {
            low = min(low, it);
            best = max(best, (it - low));
        }
        return best;
    }
};