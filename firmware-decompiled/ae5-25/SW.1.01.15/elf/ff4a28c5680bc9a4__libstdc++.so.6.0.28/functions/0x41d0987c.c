// 功能：string：访问末尾元素。
// 名称：back
// 地址：0x41d0987c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::back() const */

int __thiscall std::__cxx11::string::back(string *this)

{
  return *(int *)this + *(int *)(this + 4) + -1;
}
