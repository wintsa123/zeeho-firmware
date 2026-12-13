// 功能：析构 istringstream 对象。
// 名称：~istringstream
// 地址：0x27c0b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::~istringstream() */

istringstream * __thiscall std::__cxx11::istringstream::~istringstream(istringstream *this)

{
  *(undefined4 *)this = 0x328404;
  *(undefined4 *)(this + 0x44) = 0x328418;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00328388;
  if (*(istringstream **)(this + 0x2c) != this + 0x34) {
    operator_delete(*(istringstream **)(this + 0x2c));
  }
  *(undefined ***)(this + 8) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_003283cc;
  *(undefined ***)(this + 0x44) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(this + 0x44));
  operator_delete(this);
  return this;
}
