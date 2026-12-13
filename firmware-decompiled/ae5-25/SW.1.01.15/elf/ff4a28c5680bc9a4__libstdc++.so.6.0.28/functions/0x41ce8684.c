// 功能：析构 ifstream 对象。
// 名称：~ifstream
// 地址：0x41ce8684
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::ifstream::~ifstream() */

ifstream * __thiscall std::ifstream::~ifstream(ifstream *this)

{
  ifstream *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  piVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x41d659bc;
  *(undefined4 *)(piVar1 + 0x90) = 0x41d659d0;
  *(undefined ***)(piVar1 + 8) = &PTR__filebuf_41d65940;
  filebuf::close((filebuf *)(piVar1 + 8));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(piVar1 + 0x40));
  *(undefined ***)(piVar1 + 8) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(piVar1 + 0x24));
  *(undefined **)(this + iVar2) = &DAT_41d65984;
  *(undefined4 *)(piVar1 + 4) = 0;
  *(undefined ***)(piVar1 + 0x90) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(piVar1 + 0x90));
  operator_delete(piVar1);
  return piVar1;
}
