// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 8) + 0x25) 的值。
// 名称：do_thousands_sep
// 地址：0x41cd0084
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<char>::do_thousands_sep() const */

undefined1 __thiscall std::__cxx11::numpunct<char>::do_thousands_sep(numpunct<char> *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 0x25);
}
