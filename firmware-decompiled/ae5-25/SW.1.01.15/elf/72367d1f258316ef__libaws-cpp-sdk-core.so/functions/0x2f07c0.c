// 功能：通过过程链接表转发对 std::__exception_ptr::exception_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x2f07c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__exception_ptr::exception_ptr::operator=(exception_ptr *this,exception_ptr *param_1)

{
  operator=(this,param_1);
  return;
}
