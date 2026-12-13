// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x41ce8ea0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream() */

wofstream * __thiscall std::wofstream::wofstream(wofstream *this)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x90);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  this[0x108] = (wofstream)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined **)this = &DAT_41d65bd4;
  *(undefined **)(this + 0x90) = &DAT_41d65be8;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x41d65c0c;
  *(undefined4 *)(this + 0x90) = 0x41d65c20;
  wfilebuf::wfilebuf((wfilebuf *)(this + 4));
  wios::init((wios *)this_00,(wstreambuf *)(this + 4));
  return this;
}
