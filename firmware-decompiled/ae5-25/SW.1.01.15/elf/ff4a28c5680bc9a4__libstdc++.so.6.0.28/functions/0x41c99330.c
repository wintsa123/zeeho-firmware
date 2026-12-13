// 功能：通过过程链接表转发对 std::bad_exception::~bad_exception 的调用。
// 名称：~bad_exception
// 地址：0x41c99330
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  ~bad_exception(this);
  return;
}
