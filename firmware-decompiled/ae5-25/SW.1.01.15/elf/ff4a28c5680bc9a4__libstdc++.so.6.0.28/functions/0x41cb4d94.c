// 功能：将调用转交给 fileno。
// 名称：fd
// 地址：0x41cb4d94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::fd() */

void __thiscall std::__basic_file<char>::fd(__basic_file<char> *this)

{
  fileno(*(FILE **)this);
  return;
}
