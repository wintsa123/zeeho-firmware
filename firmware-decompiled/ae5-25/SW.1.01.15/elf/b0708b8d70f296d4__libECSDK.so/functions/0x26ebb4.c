// 功能：析构 fstream 对象。
// 名称：~fstream
// 地址：0x26ebb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to std::fstream::~fstream() */

fstream * __thiscall std::fstream::~fstream(fstream *this)

{
  *(undefined4 *)(this + -8) = 0x327bcc;
  *(undefined4 *)(this + 0x8c) = 0x327bf4;
  *(undefined4 *)this = 0x327be0;
  *(undefined ***)(this + 4) = &PTR__filebuf_00327a14;
  filebuf::close((filebuf *)(this + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x3c));
  *(undefined ***)(this + 4) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_00327b18;
  *(undefined4 *)(this + -4) = 0;
  *(undefined **)(this + -8) = &DAT_00327b40;
  *(undefined ***)(this + 0x8c) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(this + 0x8c));
  operator_delete(this + -8);
  return this + -8;
}
