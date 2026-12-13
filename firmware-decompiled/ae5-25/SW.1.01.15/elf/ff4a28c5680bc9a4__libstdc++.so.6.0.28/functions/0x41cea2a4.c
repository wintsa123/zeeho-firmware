// 功能：析构 wofstream 对象。
// 名称：~wofstream
// 地址：0x41cea2a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::wofstream::~wofstream() */

wofstream * __thiscall std::wofstream::~wofstream(wofstream *this)

{
  wofstream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x41d65c0c;
  *(undefined4 *)(pwVar1 + 0x90) = 0x41d65c20;
  *(undefined ***)(pwVar1 + 4) = &PTR__wfilebuf_41d65b30;
  wfilebuf::close((wfilebuf *)(pwVar1 + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(pwVar1 + 0x3c));
  *(undefined ***)(pwVar1 + 4) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(pwVar1 + 0x20));
  *(undefined **)(this + iVar2) = &DAT_41d65bd4;
  *(undefined ***)(pwVar1 + 0x90) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0x90));
  operator_delete(pwVar1);
  return pwVar1;
}
