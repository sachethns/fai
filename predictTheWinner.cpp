class Solution {
private:
    int f(vector<int>& nums, int i, int j, vector<vector<int>>& dp) {
        if (i == j) return nums[i];
        if (dp[i][j] != INT_MIN) return dp[i][j];
        int pick_left  = nums[i] - f(nums, i + 1, j, dp);
        int pick_right = nums[j] - f(nums, i, j - 1, dp);
        return dp[i][j] = max(pick_left, pick_right);
    }

public:
    bool predictTheWinner(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(n, INT_MIN));
        return f(nums, 0, n - 1, dp) >= 0;
    }
};
