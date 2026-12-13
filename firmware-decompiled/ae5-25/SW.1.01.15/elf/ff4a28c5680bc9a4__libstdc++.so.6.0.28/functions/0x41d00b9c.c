// 功能：析构 istringstream 对象。
// 名称：~istringstream
// 地址：0x41d00b9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::~istringstream() */

istringstream * __thiscall std::__cxx11::istringstream::~istringstream(istringstream *this)

{
  *(undefined4 *)this = 0x41d665e8;
  *(undefined4 *)(this + 0x44) = 0x41d665fc;
  *(undefined ***)(this + 8) = &PTR__stringbuf_41d6656c;
  if (*(istringstream **)(this + 0x2c) != this + 0x34) {
    operator_delete(*(istringstream **)(this + 0x2c));
  }
  *(undefined ***)(this + 8) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d665b0;
  *(undefined ***)(this + 0x44) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0x44));
  operator_delete(this);
  return this;
}
