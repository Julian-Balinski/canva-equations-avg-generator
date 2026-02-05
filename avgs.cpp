#include <iostream>
#include <vector>
using namespace std;
vector<double> bubble_sort(vector<double> list)
{
    for (int i = 0; i < list.size() - 1; ++i)
    {
        for (int j = 0; j < list.size() - i - 1; ++j)
        {
            if (list.at(j) > list.at(j + 1))
            {
                double temp = list.at(j);
                list.at(j) = list.at(j + 1);
                list.at(j + 1) = temp;
            }
        }
    }
    return list;
}
string doubleToString(double val)
{
    string temp = to_string(val);
    while (temp[temp.length() - 1] == '0')
        temp = temp.substr(0, temp.length() - 1);
    if (temp[temp.length() - 1] == '.')
        temp = temp.substr(0, temp.length() - 1);
    return temp;
}
void display(vector<double> list)
{
    for (int i = 0; i < list.size(); i++)
    {
        if (i == 0)
            cout << '{';
        cout << list.at(i) << (i == list.size() - 1 ? '}' : ',');
    }
    cout << endl;
}
int main()
{
    vector<double> list = {1200, 2000, 2300, 3000, 4500, 5600};
    vector<double> wheights = {0.1, 0.37, 0.05, 0.25, 0.18, 0.05};
    double avg = 0;
    double mean = 0;
    double Wavg = 0;
    double wavg = 0;
    cout << "$$ \\overset{-}{x}=\\frac{";
    string temp_top = "";
    string temp_bottom = "";
    for (int i = 0; i < list.size(); i++)
    {
        temp_top += doubleToString(list[i]);
        temp_bottom += doubleToString(wheights[i]);
        if (i < list.size() - 1)
        {
            temp_top += "+";
            temp_bottom += "+";
        }
        avg += list[i];
    }
    cout << temp_top << "}{" << temp_bottom << "}=" << (avg /= list.size()) << " $$\n";
    cout << "$$ \\overset{-}{x}=\\frac{";
    temp_top = "";
    temp_bottom = "";
    for (int i = 0; i < list.size(); i++)
    {
        temp_top += (doubleToString(list[i]) + "\\times" + doubleToString(wheights[i]));
        temp_bottom += doubleToString(wheights[i]);
        if (i < list.size() - 1)
        {
            temp_top += "+";
            temp_bottom += "+";
        }
        Wavg += list[i] * wheights[i];
        wavg += wheights[i];
    }
    cout << temp_top << "}{" << temp_bottom << "}=" << (Wavg /= wavg) << " $$\n";
    vector<double> sortList = {list};
    sortList = bubble_sort(sortList);
    if (sortList.size() % 2 == 0)
        mean = (sortList.at(((sortList.size()) / 2) - 1) + sortList.at(((sortList.size()) / 2))) / 2;
    else
        mean = sortList.at((sortList.size() - 1) / 2);
    cout << "avg: " << avg << endl;
    cout << "Wheight avg: " << Wavg << endl;
    display(sortList);
    cout << "mean: " << mean << endl;
}