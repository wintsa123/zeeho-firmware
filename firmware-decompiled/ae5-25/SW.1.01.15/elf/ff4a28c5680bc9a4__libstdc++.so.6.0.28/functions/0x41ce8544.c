// 功能：析构 fstream 对象。
// 名称：~fstream
// 地址：0x41ce8544
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::fstream::~fstream() */

fstream * __thiscall std::fstream::~fstream(fstream *this)

{
  fstream *pfVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pfVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x41d65af8;
  *(undefined4 *)(pfVar1 + 0x94) = 0x41d65b20;
  *(undefined4 *)(pfVar1 + 8) = 0x41d65b0c;
  *(undefined ***)(pfVar1 + 0xc) = &PTR__filebuf_41d65940;
  filebuf::close((filebuf *)(pfVar1 + 0xc));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(pfVar1 + 0x44));
  *(undefined ***)(pfVar1 + 0xc) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(pfVar1 + 0x28));
  *(undefined **)(pfVar1 + 8) = &DAT_41d65a44;
  *(undefined **)(this + iVar2) = &DAT_41d65a6c;
  *(undefined4 *)(pfVar1 + 4) = 0;
  *(undefined ***)(pfVar1 + 0x94) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(pfVar1 + 0x94));
  operator_delete(pfVar1);
  return pfVar1;
}
