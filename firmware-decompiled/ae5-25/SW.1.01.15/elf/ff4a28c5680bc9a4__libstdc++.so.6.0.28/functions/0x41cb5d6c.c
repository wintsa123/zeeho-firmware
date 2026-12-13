// 功能：功能未能确认。
// 名称：do_max_length
// 地址：0x41cb5d6c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<char16_t>::do_max_length() const */

undefined4 __thiscall
std::__codecvt_utf8_utf16_base<char16_t>::do_max_length(__codecvt_utf8_utf16_base<char16_t> *this)

{
  undefined4 uVar1;

  if ((*(uint *)(this + 0xc) & 4) == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 7;
  }
  return uVar1;
}
