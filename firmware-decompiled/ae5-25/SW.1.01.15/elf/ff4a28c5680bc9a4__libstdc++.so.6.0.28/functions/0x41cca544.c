// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x41cca544
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostringstream::wostringstream(std::wstring const&, std::_Ios_Openmode) */

wostringstream * __thiscall
std::wostringstream::wostringstream
          (wostringstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  wchar_t *pwVar1;
  int iVar2;
  wchar_t wVar3;
  int iVar4;
  allocator aaStack_2c [8];

  iVar2 = *(int *)(param_1[1] + -0xc);
  iVar4 = param_1[2];
  *(int *)this = param_1[1];
  *(int *)(this + iVar2) = iVar4;
  wios::init((wios *)(this + iVar2),(wstreambuf *)0x0);
  iVar2 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar2) = param_1[3];
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 4) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  pwVar1 = (wchar_t *)*param_3;
  *(undefined4 *)(this + 0x24) = 0;
  wVar3 = pwVar1[-3];
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d64f98;
  std::wstring::wstring((wstring *)(this + 0x28),pwVar1,wVar3,aaStack_2c);
  *(uint *)(this + 0x24) = param_4 | 0x10;
  wVar3 = L'\0';
  if ((param_4 & 3) != 0) {
    wVar3 = (*(wchar_t **)(this + 0x28))[-3];
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 4),*(wchar_t **)(this + 0x28),0,wVar3);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 4));
  return this;
}
