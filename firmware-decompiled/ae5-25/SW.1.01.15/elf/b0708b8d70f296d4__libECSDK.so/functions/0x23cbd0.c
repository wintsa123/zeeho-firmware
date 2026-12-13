// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 8) + 0x11) 的值。
// 名称：do_decimal_point
// 地址：0x23cbd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, false>::do_decimal_point() const */

undefined1 __thiscall std::moneypunct<char,false>::do_decimal_point(moneypunct<char,false> *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 0x11);
}
