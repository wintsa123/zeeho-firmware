// 功能：构造 codecvt 对象。
// 名称：codecvt
// 地址：0x299f60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt<char, char, __mbstate_t>::codecvt(unsigned int) */

codecvt<char,char,__mbstate_t> * __thiscall
std::codecvt<char,char,__mbstate_t>::codecvt(codecvt<char,char,__mbstate_t> *this,uint param_1)

{
  undefined4 uVar1;

  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__codecvt_00328cf0;
  uVar1 = locale::facet::_S_get_c_locale();
  *(undefined4 *)(this + 8) = uVar1;
  return this;
}
