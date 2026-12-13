// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x41d05e38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::wistringstream(std::_Ios_Openmode) */

wistringstream * __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,uint param_2)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x44);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  this[0xbc] = (wistringstream)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d667a0;
  *(undefined **)(this + 0x44) = &DAT_41d667b4;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x41d667d8;
  *(undefined4 *)(this + 0x44) = 0x41d667ec;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)(this + 8) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  *(uint *)(this + 0x28) = param_2 | 8;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d6675c;
  *(undefined4 *)(this + 0x34) = 0;
  *(wistringstream **)(this + 0x2c) = this + 0x34;
  wios::init((wios *)this_00,(wstreambuf *)(this + 8));
  return this;
}
