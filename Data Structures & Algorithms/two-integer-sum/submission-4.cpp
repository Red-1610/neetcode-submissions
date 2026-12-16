class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> res;
        for(int i=0;i<nums.size();i++){
            res.push_back({nums[i],i});
        }
        sort(res.begin(), res.end());
        int left = 0,right = nums.size()-1;
        while(right>left){
            int sum = res[left].first+res[right].first;
            if(sum>target){
                right--;
            }
            else if(sum<target){
                left++;
            }
            else{
                return vector<int>({min(res[left].second, res[right].second), max(res[left].second, res[right].second)});
            }
        }
        return {};
    }
};