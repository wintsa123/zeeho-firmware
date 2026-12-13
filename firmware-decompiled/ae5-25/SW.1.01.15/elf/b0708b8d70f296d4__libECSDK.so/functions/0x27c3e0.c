// 功能：析构 wstringstream 对象。
// 名称：~wstringstream
// 地址：0x27c3e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::__cxx11::wstringstream::~wstringstream() */

wstringstream * __thiscall std::__cxx11::wstringstream::~wstringstream(wstringstream *this)

{
  wstringstream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x328730;
  *(undefined4 *)(pwVar1 + 0x48) = 0x328758;
  *(undefined4 *)(pwVar1 + 8) = 0x328744;
  *(undefined ***)(pwVar1 + 0xc) = &PTR__wstringbuf_00328578;
  if (*(wstringstream **)(pwVar1 + 0x30) != pwVar1 + 0x38) {
    operator_delete(*(wstringstream **)(pwVar1 + 0x30));
  }
  *(undefined ***)(pwVar1 + 0xc) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(pwVar1 + 0x28));
  *(undefined **)(pwVar1 + 8) = &DAT_0032867c;
  *(undefined **)(this + iVar2) = &DAT_003286a4;
  *(undefined4 *)(pwVar1 + 4) = 0;
  *(undefined ***)(pwVar1 + 0x48) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0x48));
  operator_delete(pwVar1);
  return pwVar1;
}
