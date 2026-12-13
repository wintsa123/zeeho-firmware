// 功能：通过过程链接表转发对 std::istrstream::~istrstream 的调用。
// 名称：~istrstream
// 地址：0x41c983e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::istrstream::~istrstream(istrstream *this)

{
  ~istrstream(this);
  return;
}
