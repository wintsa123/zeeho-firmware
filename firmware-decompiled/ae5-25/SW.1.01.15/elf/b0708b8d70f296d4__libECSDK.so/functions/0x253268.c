// 功能：构造 ctype 对象。
// 名称：ctype
// 地址：0x253268
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::ctype(__locale_struct*, unsigned int) */

ctype<wchar_t> * __thiscall
std::ctype<wchar_t>::ctype(ctype<wchar_t> *this,__locale_struct *param_1,uint param_2)

{
  undefined4 uVar1;
  __locale_struct *local_14 [2];

  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined ***)this = &PTR__ctype_00326b4c;
  local_14[0] = param_1;
  uVar1 = locale::facet::_S_clone_c_locale(local_14);
  *(undefined4 *)(this + 8) = uVar1;
  this[0xc] = (ctype<wchar_t>)0x0;
  _M_initialize_ctype();
  return this;
}
