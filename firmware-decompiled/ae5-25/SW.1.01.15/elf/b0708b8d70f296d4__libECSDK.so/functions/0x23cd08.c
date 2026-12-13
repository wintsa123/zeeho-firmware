// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 8) + 0x25) 的值。
// 名称：do_thousands_sep
// 地址：0x23cd08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::numpunct<char>::do_thousands_sep() const */

undefined1 __thiscall std::numpunct<char>::do_thousands_sep(numpunct<char> *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 0x25);
}
