// 功能：通过过程链接表转发对 std::__exception_ptr::exception_ptr::exception_ptr 的调用。
// 名称：exception_ptr
// 地址：0x168448
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,exception_ptr *param_1)

{
  exception_ptr(this,param_1);
  return;
}
