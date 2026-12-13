// 功能：返回表达式 this + 4 的值。
// 名称：rdbuf
// 地址：0x41d074b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::rdbuf() const */

wostringstream * __thiscall std::__cxx11::wostringstream::rdbuf(wostringstream *this)

{
  return this + 4;
}
