// 功能：析构 ofstream 对象。
// 名称：~ofstream
// 地址：0x26eee8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ofstream::~ofstream() */

ofstream * __thiscall std::ofstream::~ofstream(ofstream *this)

{
  *(undefined4 *)this = 0x327af0;
  *(undefined4 *)(this + 0x8c) = 0x327b04;
  *(undefined ***)(this + 4) = &PTR__filebuf_00327a14;
  filebuf::close((filebuf *)(this + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x3c));
  *(undefined ***)(this + 4) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_00327ab8;
  *(undefined ***)(this + 0x8c) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(this + 0x8c));
  operator_delete(this);
  return this;
}
