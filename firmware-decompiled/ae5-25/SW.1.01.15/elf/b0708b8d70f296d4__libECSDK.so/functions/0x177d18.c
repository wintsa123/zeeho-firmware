// 功能：析构 stringbuf 对象。
// 名称：~stringbuf
// 地址：0x177d18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::~stringbuf() */

stringbuf * __thiscall std::__cxx11::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined ***)this = &PTR__stringbuf_00328388;
  if (*(stringbuf **)(this + 0x24) != this + 0x2c) {
    operator_delete(*(stringbuf **)(this + 0x24));
  }
  *(undefined ***)this = &PTR__streambuf_00328858;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
