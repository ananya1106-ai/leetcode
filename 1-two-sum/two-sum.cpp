class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> arr;
        for(int i=0;i<nums.size();i++)
        {
            arr.push_back({nums[i],i});
        }
        sort(arr.begin(),arr.end());
        int i=0,j=arr.size()-1;
        while(i<j)
        {
            int sum = arr[i].first + arr[j].first;
            if(sum == target)
            return {arr[i].second , arr[j].second};
            else if(sum > target)
            j--;
            else
            i++;
        }
        return {};
    }
};
   /*int n= nums.size();
       for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i!=j)
                {
                    if(nums[i]+nums[j] == target){
                        return {i,j};
                    }
                }
            }
        }
        return {};
        int i=0,j=n-1;
        vector<int> ans;
        while(i<j)
        {
            int ps= nums[i]+nums[j];
            if(ps>target)
            {
                j--;
            }
            else if(ps<target)
            {
                i++;
            }
            else{
                 ans.push_back(i);
                ans.push_back(j);
                 return ans;
            }
        }*/