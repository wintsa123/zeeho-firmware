// 功能：构造 wostream 对象。
// 名称：wostream
// 地址：0x41cff7ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::wostream() */

wostream * __thiscall std::wostream::wostream(wostream *this)

{
  ios_base::ios_base((ios_base *)(this + 4));
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (wostream)0x0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)this = 0x41d66518;
  *(undefined4 *)(this + 4) = 0x41d6652c;
  wios::init((wios *)(this + 4),(wstreambuf *)0x0);
  return this;
}
