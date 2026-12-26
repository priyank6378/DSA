class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& a) {
        set<int> s;
        for (int i = 0 ; i<a.size() ;i++){
            
            if (s.find(a[i]) == s.end()) {
                s.insert(a[i]);
            }
            else {
                s.erase(a[i]);
            }
        }
        cout << s.size() << endl;
        vector<int> ans;
        for (auto i: s) ans.push_back(i); 
        return ans;
    }
};