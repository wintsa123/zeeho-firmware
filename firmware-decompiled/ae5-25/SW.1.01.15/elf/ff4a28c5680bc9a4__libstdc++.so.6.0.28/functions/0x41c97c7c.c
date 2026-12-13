// 功能：通过过程链接表转发对 std::nested_exception::~nested_exception 的调用。
// 名称：~nested_exception
// 地址：0x41c97c7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::nested_exception::~nested_exception(nested_exception *this)

{
  ~nested_exception(this);
  return;
}
