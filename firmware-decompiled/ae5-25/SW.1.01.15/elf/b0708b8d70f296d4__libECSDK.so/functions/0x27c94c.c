// 功能：析构 wostringstream 对象。
// 名称：~wostringstream
// 地址：0x27c94c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::__cxx11::wostringstream::~wostringstream() */

wostringstream * __thiscall std::__cxx11::wostringstream::~wostringstream(wostringstream *this)

{
  wostringstream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x328654;
  *(undefined4 *)(pwVar1 + 0x40) = 0x328668;
  *(undefined ***)(pwVar1 + 4) = &PTR__wstringbuf_00328578;
  if (*(wostringstream **)(pwVar1 + 0x28) != pwVar1 + 0x30) {
    operator_delete(*(wostringstream **)(pwVar1 + 0x28));
  }
  *(undefined ***)(pwVar1 + 4) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(pwVar1 + 0x20));
  *(undefined **)(this + iVar2) = &DAT_0032861c;
  *(undefined ***)(pwVar1 + 0x40) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0x40));
  operator_delete(pwVar1);
  return pwVar1;
}
