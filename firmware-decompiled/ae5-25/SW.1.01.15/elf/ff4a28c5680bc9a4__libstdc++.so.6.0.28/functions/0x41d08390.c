// 功能：返回表达式 this + 0xc 的值。
// 名称：rdbuf
// 地址：0x41d08390
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::rdbuf() const */

wstringstream * __thiscall std::__cxx11::wstringstream::rdbuf(wstringstream *this)

{
  return this + 0xc;
}
