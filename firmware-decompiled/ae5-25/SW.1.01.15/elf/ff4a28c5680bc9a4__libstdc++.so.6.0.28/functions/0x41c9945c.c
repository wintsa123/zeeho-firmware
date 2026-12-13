// 功能：通过过程链接表转发对 std::strstream::~strstream 的调用。
// 名称：~strstream
// 地址：0x41c9945c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::strstream::~strstream(strstream *this)

{
  ~strstream(this);
  return;
}
