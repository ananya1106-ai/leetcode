class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
       int a,b;
       set<int> s;
       int actualsum = 0;
       int n = grid.size();
       vector<int> ans;
       for(int i=0;i<n;i++)
       {
        for(int j=0;j<n;j++)
        {
            actualsum = grid[i][j] + actualsum;
            if(s.find(grid[i][j]) != s.end())
            {
                a = grid[i][j];
                ans.push_back(a);
            }
            s.insert(grid[i][j]);
        }
       }
       int expsum = ((n*n) * (n*n + 1))/2; 
       b = expsum + a - actualsum;
       ans.push_back(b);
       return ans;
    }
};