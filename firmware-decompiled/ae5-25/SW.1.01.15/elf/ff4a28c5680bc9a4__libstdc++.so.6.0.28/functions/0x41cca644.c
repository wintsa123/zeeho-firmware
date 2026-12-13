// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x41cca644
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostringstream::wostringstream(std::wstring const&, std::_Ios_Openmode) */

wostringstream * __thiscall
std::wostringstream::wostringstream(wostringstream *this,undefined4 *param_1,uint param_3)

{
  wchar_t wVar1;
  ios_base *this_00;
  wchar_t *pwVar2;
  allocator aaStack_2c [8];

  this_00 = (ios_base *)(this + 0x2c);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  this[0xa4] = (wostringstream)0x0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined **)this = &DAT_41d6503c;
  *(undefined **)(this + 0x2c) = &DAT_41d65050;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x41d65074;
  *(undefined4 *)(this + 0x2c) = 0x41d65088;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 4) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  pwVar2 = (wchar_t *)*param_1;
  *(undefined4 *)(this + 0x24) = 0;
  wVar1 = pwVar2[-3];
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d64f98;
  std::wstring::wstring((wstring *)(this + 0x28),pwVar2,wVar1,aaStack_2c);
  *(uint *)(this + 0x24) = param_3 | 0x10;
  wVar1 = L'\0';
  if ((param_3 & 3) != 0) {
    wVar1 = (*(wchar_t **)(this + 0x28))[-3];
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 4),*(wchar_t **)(this + 0x28),0,wVar1);
  wios::init((wios *)this_00,(wstreambuf *)(this + 4));
  return this;
}
