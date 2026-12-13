// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x282a4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::wostringstream(std::__cxx11::wstring const&, std::_Ios_Openmode) */

wostringstream * __thiscall
std::__cxx11::wostringstream::wostringstream(wostringstream *this,int *param_1,uint param_3)

{
  int iVar1;
  uint uVar2;
  ios_base *this_00;
  int iVar3;

  this_00 = (ios_base *)(this + 0x40);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb8] = (wostringstream)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined **)this = &DAT_0032861c;
  *(undefined **)(this + 0x40) = &DAT_00328630;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x328654;
  *(undefined4 *)(this + 0x40) = 0x328668;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)(this + 4) = &PTR__wstreambuf_00328898;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  iVar1 = *param_1;
  iVar3 = param_1[1];
  *(undefined4 *)(this + 0x24) = 0;
  *(wostringstream **)(this + 0x28) = this + 0x30;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_00328578;
  __cxx11::wstring::_M_construct<wchar_t_const*>(this + 0x28,iVar1,iVar1 + iVar3 * 4,0);
  *(uint *)(this + 0x24) = param_3 | 0x10;
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(uint *)(this + 0x2c);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 4),*(wchar_t **)(this + 0x28),0,uVar2);
  wios::init((wios *)this_00,(wstreambuf *)(this + 4));
  return this;
}
