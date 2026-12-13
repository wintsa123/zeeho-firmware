// 功能：通过过程链接表转发对 std::strstreambuf::~strstreambuf 的调用。
// 名称：~strstreambuf
// 地址：0x41c95918
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::strstreambuf::~strstreambuf(strstreambuf *this)

{
  ~strstreambuf(this);
  return;
}
