// 功能：析构 wofstream 对象。
// 名称：~wofstream
// 地址：0x41cea6d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::~wofstream() */

wofstream * __thiscall std::wofstream::~wofstream(wofstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined ***)(this + 4) = &PTR__wfilebuf_41d65b30;
  wfilebuf::close((wfilebuf *)(this + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x3c));
  *(undefined ***)(this + 4) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x20));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
