// 功能：通过过程链接表转发对 std::__exception_ptr::exception_ptr::exception_ptr 的调用。
// 名称：exception_ptr
// 地址：0x41c98760
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,exception_ptr *param_1)

{
  exception_ptr(this,param_1);
  return;
}
