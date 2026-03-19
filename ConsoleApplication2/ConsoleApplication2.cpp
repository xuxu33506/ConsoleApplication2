#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int choice;
    // 使用 auto 推導型別 (圖片 3 內容)
    auto totalCount = 0;

    // 宣告 vector 容器來存放訂單清單
    vector<string> orderList;

    cout << "===== 歡迎來到 C++ 點餐系統 =====" << endl;

    // // 使用 while 迴圈：持續詢問直到使用者選擇結束 (圖片 3 & 4 內容)
    while (true) {
        cout << "\n請輸入使用者選擇：" << endl;
        cout << "1. 紅茶  2. 綠茶  3. 結束點餐" << endl;
        cout << "> ";
        cin >> choice;

        // 1. 使用 break 跳出迴圈 (圖片 2 內容)
        if (choice == 3) {
            break;
        }

        // 2. 使用 switch 處理多個分支 (圖片 2 內容)
        switch (choice) {
        case 1:
            cout << "您選擇了：紅茶" << endl;
            orderList.push_back("紅茶");
            totalCount++;
            break;
        case 2:
            cout << "您選擇了：綠茶" << endl;
            orderList.push_back("綠茶");
            totalCount++;
            break;
        default:
            cout << "無效的選擇，請重新輸入。" << endl;
            break;
        }
    }

    // 3. 使用 if-else 處理結帳邏輯 (圖片 4 內容)
    cout << "\n--- 訂單彙整 ---" << endl;
    if (orderList.empty()) {
        cout << "您沒有點任何東西。" << endl;
    }
    else {
        // 使用範圍 for 迴圈 (Range-based for) 遍歷容器 (圖片 4 內容)
        for (const string& item : orderList) {
            cout << "- " << item << endl;
        }
        cout << "----------------" << endl;
        cout << "總共點了 " << totalCount << " 杯飲料。" << endl;
    }

    cout << "謝謝光臨，結束點餐。" << endl;

    return 0;
}