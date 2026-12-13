// 功能：返回表达式 *(undefined4 *)(this + (param_1 + 0x24) * 4) 的值。
// 名称：do_widen
// 地址：0x41cc3dac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_widen(char) const */

undefined4 __thiscall std::ctype<wchar_t>::do_widen(ctype<wchar_t> *this,char param_1)

{
  return *(undefined4 *)(this + (param_1 + 0x24) * 4);
}
