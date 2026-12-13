// 功能：析构 wifstream 对象。
// 名称：~wifstream
// 地址：0x270a78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::wifstream::~wifstream() */

wifstream * __thiscall std::wifstream::~wifstream(wifstream *this)

{
  wifstream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x327c80;
  *(undefined4 *)(pwVar1 + 0x94) = 0x327c94;
  *(undefined ***)(pwVar1 + 8) = &PTR__wfilebuf_00327c04;
  wfilebuf::close((wfilebuf *)(pwVar1 + 8));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(pwVar1 + 0x40));
  *(undefined ***)(pwVar1 + 8) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(pwVar1 + 0x24));
  *(undefined **)(this + iVar2) = &DAT_00327c48;
  *(undefined4 *)(pwVar1 + 4) = 0;
  *(undefined ***)(pwVar1 + 0x94) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0x94));
  operator_delete(pwVar1);
  return pwVar1;
}
