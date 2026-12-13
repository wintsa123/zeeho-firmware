// 功能：析构 ifstream 对象。
// 名称：~ifstream
// 地址：0x41ce8a60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ifstream::~ifstream() */

ifstream * __thiscall std::ifstream::~ifstream(ifstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined ***)(this + 8) = &PTR__filebuf_41d65940;
  filebuf::close((filebuf *)(this + 8));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x40));
  *(undefined ***)(this + 8) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x24));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  return this;
}
