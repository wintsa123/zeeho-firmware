// 功能：构造 wstreambuf 对象。
// 名称：wstreambuf
// 地址：0x41d0905c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::wstreambuf() */

wstreambuf * __thiscall std::wstreambuf::wstreambuf(wstreambuf *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  return this;
}
