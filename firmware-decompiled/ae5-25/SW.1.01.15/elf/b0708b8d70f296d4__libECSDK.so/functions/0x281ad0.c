// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x281ad0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::wistringstream(std::__cxx11::wstring const&, std::_Ios_Openmode) */

wistringstream * __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,int *param_1,uint param_3)

{
  int iVar1;
  uint uVar2;
  ios_base *this_00;
  int iVar3;

  this_00 = (ios_base *)(this + 0x44);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  this[0xbc] = (wistringstream)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_003285bc;
  *(undefined **)(this + 0x44) = &DAT_003285d0;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x3285f4;
  *(undefined4 *)(this + 0x44) = 0x328608;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 8) = &PTR__wstreambuf_00328898;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  iVar1 = *param_1;
  iVar3 = param_1[1];
  *(undefined4 *)(this + 0x28) = 0;
  *(wistringstream **)(this + 0x2c) = this + 0x34;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_00328578;
  __cxx11::wstring::_M_construct<wchar_t_const*>(this + 0x2c,iVar1,iVar1 + iVar3 * 4,0);
  *(uint *)(this + 0x28) = param_3 | 8;
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(uint *)(this + 0x30);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 8),*(wchar_t **)(this + 0x2c),0,uVar2);
  wios::init((wios *)this_00,(wstreambuf *)(this + 8));
  return this;
}
