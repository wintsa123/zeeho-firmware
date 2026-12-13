// 功能：构造 codecvt 对象。
// 名称：codecvt
// 地址：0x41ca7d00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<wchar_t, char, __mbstate_t>::codecvt(__locale_struct*, unsigned int) */

codecvt<wchar_t,char,__mbstate_t> * __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::codecvt
          (codecvt<wchar_t,char,__mbstate_t> *this,__locale_struct *param_1,uint param_2)

{
  undefined4 uVar1;
  __locale_struct *local_14 [2];

  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined ***)this = &PTR__codecvt_41d639b0;
  local_14[0] = param_1;
  uVar1 = locale::facet::_S_clone_c_locale(local_14);
  *(undefined4 *)(this + 8) = uVar1;
  return this;
}
