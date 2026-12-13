// 功能：析构 wstreambuf 对象。
// 名称：~wstreambuf
// 地址：0x41d08538
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::~wstreambuf() */

wstreambuf * __thiscall std::wstreambuf::~wstreambuf(wstreambuf *this)

{
  *(undefined ***)this = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
