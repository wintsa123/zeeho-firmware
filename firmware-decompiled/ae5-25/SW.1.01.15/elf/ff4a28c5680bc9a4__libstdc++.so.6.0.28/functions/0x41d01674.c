// 功能：析构 wistringstream 对象。
// 名称：~wistringstream
// 地址：0x41d01674
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::~wistringstream() */

wistringstream * __thiscall std::__cxx11::wistringstream::~wistringstream(wistringstream *this)

{
  *(undefined4 *)this = 0x41d667d8;
  *(undefined4 *)(this + 0x44) = 0x41d667ec;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d6675c;
  if (*(wistringstream **)(this + 0x2c) != this + 0x34) {
    operator_delete(*(wistringstream **)(this + 0x2c));
  }
  *(undefined ***)(this + 8) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d667a0;
  *(undefined ***)(this + 0x44) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(this + 0x44));
  operator_delete(this);
  return this;
}
