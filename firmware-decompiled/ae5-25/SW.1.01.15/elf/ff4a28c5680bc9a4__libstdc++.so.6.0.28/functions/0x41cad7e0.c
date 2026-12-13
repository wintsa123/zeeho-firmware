// 功能：析构 strstream 对象。
// 名称：~strstream
// 地址：0x41cad7e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstream::~strstream() */

strstream * __thiscall std::strstream::~strstream(strstream *this)

{
  ~strstream(this);
  operator_delete(this);
  return this;
}
