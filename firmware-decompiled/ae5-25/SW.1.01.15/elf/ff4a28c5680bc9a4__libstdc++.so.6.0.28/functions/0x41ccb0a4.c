// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x41ccb0a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringstream::wstringstream(std::wstring const&, std::_Ios_Openmode) */

wstringstream * __thiscall
std::wstringstream::wstringstream(wstringstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  wchar_t wVar3;
  int iVar4;
  wchar_t *pwVar5;
  allocator aaStack_2c [8];

  iVar4 = param_1[2];
  iVar1 = param_1[3];
  iVar2 = *(int *)(iVar4 + -0xc);
  *(int *)this = iVar4;
  *(int *)(this + iVar2) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar4 + -0xc)),(wstreambuf *)0x0);
  iVar2 = param_1[5];
  iVar1 = *(int *)(param_1[4] + -0xc);
  *(int *)(this + 8) = param_1[4];
  *(int *)(this + iVar1 + 8) = iVar2;
  wios::init((wios *)(this + iVar1 + 8),(wstreambuf *)0x0);
  iVar1 = *(int *)(param_1[1] + -0xc);
  *(int *)this = param_1[1];
  *(int *)(this + iVar1) = param_1[6];
  *(int *)(this + 8) = param_1[7];
  iVar1 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar1) = param_1[8];
  *(int *)(this + 8) = param_1[9];
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  pwVar5 = (wchar_t *)*param_3;
  *(undefined4 *)(this + 0x2c) = 0;
  wVar3 = pwVar5[-3];
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d64f98;
  std::wstring::wstring((wstring *)(this + 0x30),pwVar5,wVar3,aaStack_2c);
  *(uint *)(this + 0x2c) = param_4;
  wVar3 = L'\0';
  if ((param_4 & 3) != 0) {
    wVar3 = (*(wchar_t **)(this + 0x30))[-3];
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 0xc),*(wchar_t **)(this + 0x30),0,wVar3);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 0xc));
  return this;
}
