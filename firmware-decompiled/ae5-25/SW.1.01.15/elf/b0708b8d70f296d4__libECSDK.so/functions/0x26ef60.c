// 功能：析构 filebuf 对象。
// 名称：~filebuf
// 地址：0x26ef60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::filebuf::~filebuf() */

filebuf * __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined ***)this = &PTR__filebuf_00327a14;
  close(this);
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x38));
  *(undefined ***)this = &PTR__streambuf_00328858;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
