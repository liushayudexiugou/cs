#include <iostream>
#include <print>
#include <limits>  // numeric_limits

using std::cin;
using std::print;
using std::println;

int main()
{
    int intValue = 0;
    println("==== 测试cin流状态 ====");
    println("场景1：请输入整数，或者按 Ctrl+D (EOF)");
    //eof状态：错误状态，停止cin输入，可恢复（用cin.clear()），eof和fail位为真
    //输入行+ctrl d：约等于输入加enter
    print("cin >> intValue; expects an integer: ");
    cin >> intValue;

    println("\n--- 读取之后的状态 ---");
    println("cin.rdstate(): {}", static_cast<int>(cin.rdstate()));
    println("cin.good()   : {}", cin.good());
    println("cin.fail()   : {}", cin.fail());
    println("cin.eof()    : {}", cin.eof());
    println("cin.bad()    : {}", cin.bad());

    //good状态，good位为真
    // ========= 重置流状态 + 丢弃缓冲区脏数据 =========
    println("\n==== 执行 cin.clear() 清除错误标记 ====");
    cin.clear();
    println("After cin.clear():");
    println("cin.rdstate(): {}", static_cast<int>(cin.rdstate()));
    println("cin.good()   : {}", cin.good());
    println("cin.fail()   : {}", cin.fail());
    println("cin.eof()    : {}", cin.eof());
    println("cin.bad()    : {}", cin.bad());

    // 清空缓冲区里剩下的错误字符
    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    println("\n==== 再次尝试读取整数 ====");
    print("cin >> intValue; please enter an integer: ");
    cin >> intValue;

    //读取错误：格式错误，fail状态，fail位为真
    println("\n--- 第二次读取后的状态 ---");
    println("cin.rdstate(): {}", static_cast<int>(cin.rdstate()));
    println("cin.good()   : {}", cin.good());
    println("cin.fail()   : {}", cin.fail());
    println("cin.eof()    : {}", cin.eof());
    println("cin.bad()    : {}", cin.bad());

    //bad状态：不可恢复，硬件错误，bad和fail位为真
    return 0;
}