class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mapp;
        for(const auto& s : strs){
            string sorteds = s;
            sort(sorteds.begin(),sorteds.end());
            mapp[sorteds].push_back(s);
        }
        vector<vector<string>> ans;
        for(const auto& pair : mapp){
            ans.push_back(pair.second);

        }
        return ans;

    }
};
