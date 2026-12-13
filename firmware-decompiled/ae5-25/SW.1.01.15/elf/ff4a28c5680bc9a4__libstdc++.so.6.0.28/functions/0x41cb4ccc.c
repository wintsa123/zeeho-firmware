// 功能：__basic_file：判断是否为 open。
// 名称：is_open
// 地址：0x41cb4ccc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::is_open() const */

bool __thiscall std::__basic_file<char>::is_open(__basic_file<char> *this)

{
  return *(int *)this != 0;
}
