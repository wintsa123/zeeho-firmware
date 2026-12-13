// 功能：析构 ofstream 对象。
// 名称：~ofstream
// 地址：0x41ce892c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::~ofstream() */

ofstream * __thiscall std::ofstream::~ofstream(ofstream *this)

{
  *(undefined4 *)this = 0x41d65a1c;
  *(undefined4 *)(this + 0x8c) = 0x41d65a30;
  *(undefined ***)(this + 4) = &PTR__filebuf_41d65940;
  filebuf::close((filebuf *)(this + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x3c));
  *(undefined ***)(this + 4) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_41d659e4;
  *(undefined ***)(this + 0x8c) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0x8c));
  operator_delete(this);
  return this;
}
