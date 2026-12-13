// 功能：析构 wfstream 对象。
// 名称：~wfstream
// 地址：0x41ce9fe8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfstream::~wfstream() */

wfstream * __thiscall std::wfstream::~wfstream(wfstream *this)

{
  *(undefined4 *)this = 0x41d65ce8;
  *(undefined4 *)(this + 0x98) = 0x41d65d10;
  *(undefined4 *)(this + 8) = 0x41d65cfc;
  *(undefined ***)(this + 0xc) = &PTR__wfilebuf_41d65b30;
  wfilebuf::close((wfilebuf *)(this + 0xc));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x44));
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x28));
  *(undefined **)(this + 8) = &DAT_41d65c34;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d65c5c;
  *(undefined ***)(this + 0x98) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(this + 0x98));
  operator_delete(this);
  return this;
}
