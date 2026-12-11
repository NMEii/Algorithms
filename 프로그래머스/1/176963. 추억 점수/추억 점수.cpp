#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

vector<int> solution(vector<string> name, vector<int> yearning, vector<vector<string>> photo) {
    unordered_map<string, int> scoreMap;
    scoreMap.reserve(name.size());
    
    for(int i = 0; i < name.size(); i++)
    {
        scoreMap[name[i]] = yearning[i];
    }
    
    vector<int> answer;
    answer.reserve(photo.size());
    
    for(const vector<string>& photo_ : photo)
    {
        int tot = 0;
        for(const string& name_ : photo_)
        {
            auto it = scoreMap.find(name_);
            if(it != scoreMap.end())
            {
                tot += it->second;
            }
        }
        answer.push_back(tot);
    }
    
    return answer;
}