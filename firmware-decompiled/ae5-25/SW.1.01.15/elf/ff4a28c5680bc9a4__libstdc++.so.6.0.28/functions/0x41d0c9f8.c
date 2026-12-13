// 功能：构造 __timepunct 对象。
// 名称：__timepunct
// 地址：0x41d0c9f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<wchar_t>::__timepunct(unsigned int) */

__timepunct<wchar_t> * __thiscall
std::__timepunct<wchar_t>::__timepunct(__timepunct<wchar_t> *this,uint param_1)

{
  undefined4 uVar1;

  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR____timepunct_41d66b78;
  uVar1 = locale::facet::_S_get_c_name();
  *(undefined4 *)(this + 0x10) = uVar1;
  _M_initialize_timepunct(this,(__locale_struct *)0x0);
  return this;
}
