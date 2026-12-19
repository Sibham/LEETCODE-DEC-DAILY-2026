class Solution {
public:
    vector<int> arrayChange(vector<int>& a, vector<vector<int>>& ops) {
        unordered_map<int, int> pos;

        for (int i = 0; i < a.size(); i++) {
            pos[a[i]] = i;
        }

        for (auto& op : ops) {
            int i = pos[op[0]];
            a[i] = op[1];

            pos.erase(op[0]);
            pos[op[1]] = i;
        }

        return a;
    }
};
