// 功能：构造 ctype 对象。
// 名称：ctype
// 地址：0x289a34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::ctype(unsigned short const*, bool, unsigned int) */

ctype<char> * __thiscall
std::ctype<char>::ctype(ctype<char> *this,ushort *param_1,bool param_2,uint param_3)

{
  int iVar1;

  *(uint *)(this + 4) = (uint)(param_3 != 0);
  *(undefined ***)this = &PTR__ctype_00326b1c;
  iVar1 = locale::facet::_S_get_c_locale();
  if (param_1 == (ushort *)0x0) {
    param_2 = false;
  }
  *(int *)(this + 8) = iVar1;
  this[0xc] = (ctype<char>)param_2;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(iVar1 + 0x38);
  if (param_1 == (ushort *)0x0) {
    param_1 = *(ushort **)(iVar1 + 0x34);
  }
  this[0x1c] = (ctype<char>)0x0;
  this[0x21d] = (ctype<char>)0x0;
  *(ushort **)(this + 0x18) = param_1;
  memset(this + 0x1d,0,0x100);
  memset(this + 0x11d,0,0x100);
  return this;
}
