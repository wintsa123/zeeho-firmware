// 功能：通过过程链接表转发对 std::runtime_error::~runtime_error 的调用。
// 名称：~runtime_error
// 地址：0x41c9919c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::runtime_error::~runtime_error(runtime_error *this)

{
  ~runtime_error(this);
  return;
}
