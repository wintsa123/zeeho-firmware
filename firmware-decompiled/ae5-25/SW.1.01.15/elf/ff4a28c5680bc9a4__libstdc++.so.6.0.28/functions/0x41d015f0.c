// 功能：析构 wistringstream 对象。
// 名称：~wistringstream
// 地址：0x41d015f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::__cxx11::wistringstream::~wistringstream() */

wistringstream * __thiscall std::__cxx11::wistringstream::~wistringstream(wistringstream *this)

{
  wistringstream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x41d667d8;
  *(undefined4 *)(pwVar1 + 0x44) = 0x41d667ec;
  *(undefined ***)(pwVar1 + 8) = &PTR__wstringbuf_41d6675c;
  if (*(wistringstream **)(pwVar1 + 0x2c) != pwVar1 + 0x34) {
    operator_delete(*(wistringstream **)(pwVar1 + 0x2c));
  }
  *(undefined ***)(pwVar1 + 8) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(pwVar1 + 0x24));
  *(undefined **)(this + iVar2) = &DAT_41d667a0;
  *(undefined4 *)(pwVar1 + 4) = 0;
  *(undefined ***)(pwVar1 + 0x44) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0x44));
  operator_delete(pwVar1);
  return pwVar1;
}
