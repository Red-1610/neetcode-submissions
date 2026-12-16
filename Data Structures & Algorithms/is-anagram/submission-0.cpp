class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        unordered_map<char,int> map;
        for(char ch:s){
            map[ch]++;
        }
        for(char c:t){
            auto it = map.find(c);
            if(it == map.end()||it->second == 0){
                return false;
            }
            it->second--;
        }
        return true;
    }
};
