// 功能：string：判断是否为空。
// 名称：empty
// 地址：0x41d09814
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::empty() const */

bool __thiscall std::__cxx11::string::empty(string *this)

{
  return *(int *)(this + 4) == 0;
}
