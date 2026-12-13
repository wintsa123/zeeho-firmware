// 功能：析构 ostringstream 对象。
// 名称：~ostringstream
// 地址：0x27bfb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::~ostringstream() */

ostringstream * __thiscall std::__cxx11::ostringstream::~ostringstream(ostringstream *this)

{
  *(undefined4 *)this = 0x328464;
  *(undefined4 *)(this + 0x40) = 0x328478;
  *(undefined ***)(this + 4) = &PTR__stringbuf_00328388;
  if (*(ostringstream **)(this + 0x28) != this + 0x30) {
    operator_delete(*(ostringstream **)(this + 0x28));
  }
  *(undefined ***)(this + 4) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_0032842c;
  *(undefined ***)(this + 0x40) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(this + 0x40));
  operator_delete(this);
  return this;
}
