// 功能：通过过程链接表转发对 std::__atomic_base::__atomic_base 的调用。
// 名称：__atomic_base
// 地址：0x2f4084
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::__atomic_base<long_long>::__atomic_base(longlong param_1)

{
  __atomic_base(param_1);
  return;
}
