// 功能：析构 stringstream 对象。
// 名称：~stringstream
// 地址：0x41d00d14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* non-virtual thunk to std::__cxx11::stringstream::~stringstream() */

stringstream * __thiscall std::__cxx11::stringstream::~stringstream(stringstream *this)

{
  *(undefined4 *)(this + -8) = 0x41d66724;
  *(undefined4 *)(this + 0x40) = 0x41d6674c;
  *(undefined4 *)this = 0x41d66738;
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d6656c;
  if (*(stringstream **)(this + 0x28) != this + 0x30) {
    operator_delete(*(stringstream **)(this + 0x28));
  }
  *(undefined ***)(this + 4) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_41d66670;
  *(undefined4 *)(this + -4) = 0;
  *(undefined **)(this + -8) = &DAT_41d66698;
  *(undefined ***)(this + 0x40) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0x40));
  operator_delete(this + -8);
  return this + -8;
}
