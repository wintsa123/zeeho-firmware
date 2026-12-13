// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x28) 的值。
// 名称：do_thousands_sep
// 地址：0x41d0b188
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::do_thousands_sep() const */

undefined4 __thiscall std::numpunct<wchar_t>::do_thousands_sep(numpunct<wchar_t> *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x28);
}
