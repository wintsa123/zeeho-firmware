// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x2c) 的值。
// 名称：do_frac_digits
// 地址：0x41ccffd4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, true>::do_frac_digits() const */

undefined4 __thiscall
std::__cxx11::moneypunct<char,true>::do_frac_digits(moneypunct<char,true> *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x2c);
}
