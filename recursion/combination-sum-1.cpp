class Solution {
public:

    void recursion(int index, vector<int>& ds, vector<vector<int>>& result, vector<int> candidates, int target, int sum) {
        if (sum > target || index >= candidates.size()) return;
        if (sum == target) {
            result.push_back(ds);
            return;
        }

        ds.push_back(candidates[index]);
        sum += candidates[index];
        recursion(index, ds, result, candidates, target, sum);
        ds.pop_back();
        sum -= candidates[index];
        recursion(index + 1, ds, result, candidates, target, sum);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> ds;
        vector<vector<int>> result;
        recursion(0, ds, result, candidates, target, 0);
        return result;
    }
};