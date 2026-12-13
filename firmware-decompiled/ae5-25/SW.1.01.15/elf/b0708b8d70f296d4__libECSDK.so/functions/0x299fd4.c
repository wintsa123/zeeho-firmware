// 功能：构造 codecvt 对象。
// 名称：codecvt
// 地址：0x299fd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt<wchar_t, char, __mbstate_t>::codecvt(unsigned int) */

codecvt<wchar_t,char,__mbstate_t> * __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::codecvt
          (codecvt<wchar_t,char,__mbstate_t> *this,uint param_1)

{
  undefined4 uVar1;

  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__codecvt_00328d1c;
  uVar1 = locale::facet::_S_get_c_locale();
  *(undefined4 *)(this + 8) = uVar1;
  return this;
}
