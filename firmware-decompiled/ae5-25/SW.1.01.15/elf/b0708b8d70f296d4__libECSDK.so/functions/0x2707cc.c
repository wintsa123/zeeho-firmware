// 功能：析构 wofstream 对象。
// 名称：~wofstream
// 地址：0x2707cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::wofstream::~wofstream() */

wofstream * __thiscall std::wofstream::~wofstream(wofstream *this)

{
  wofstream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x327ce0;
  *(undefined4 *)(pwVar1 + 0x90) = 0x327cf4;
  *(undefined ***)(pwVar1 + 4) = &PTR__wfilebuf_00327c04;
  wfilebuf::close((wfilebuf *)(pwVar1 + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(pwVar1 + 0x3c));
  *(undefined ***)(pwVar1 + 4) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(pwVar1 + 0x20));
  *(undefined **)(this + iVar2) = &DAT_00327ca8;
  *(undefined ***)(pwVar1 + 0x90) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0x90));
  operator_delete(pwVar1);
  return pwVar1;
}
