// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x41ccb20c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringstream::wstringstream(std::wstring const&, std::_Ios_Openmode) */

wstringstream * __thiscall
std::wstringstream::wstringstream(wstringstream *this,undefined4 *param_1,uint param_3)

{
  wchar_t wVar1;
  ios_base *this_00;
  wchar_t *pwVar2;
  allocator aaStack_2c [8];

  this_00 = (ios_base *)(this + 0x34);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xac] = (wstringstream)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d650c4;
  *(undefined **)(this + 0x34) = &DAT_41d650d8;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_41d6509c;
  *(undefined **)(this + 0x34) = &DAT_41d650b0;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x41d65150;
  *(undefined4 *)(this + 0x34) = 0x41d65178;
  *(undefined4 *)(this + 8) = 0x41d65164;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  pwVar2 = (wchar_t *)*param_1;
  *(undefined4 *)(this + 0x2c) = 0;
  wVar1 = pwVar2[-3];
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d64f98;
  std::wstring::wstring((wstring *)(this + 0x30),pwVar2,wVar1,aaStack_2c);
  *(uint *)(this + 0x2c) = param_3;
  wVar1 = L'\0';
  if ((param_3 & 3) != 0) {
    wVar1 = (*(wchar_t **)(this + 0x30))[-3];
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 0xc),*(wchar_t **)(this + 0x30),0,wVar1);
  wios::init((wios *)this_00,(wstreambuf *)(this + 0xc));
  return this;
}
