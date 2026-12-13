// 功能：析构 strstream 对象。
// 名称：~strstream
// 地址：0x41cad7c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::strstream::~strstream() */

void __thiscall std::strstream::~strstream(strstream *this)

{
  ~strstream(this + *(int *)(*(int *)this + -0xc));
  return;
}
