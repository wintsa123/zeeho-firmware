// 功能：通过过程链接表转发对 std::uniform_int_distribution::uniform_int_distribution 的调用。
// 名称：uniform_int_distribution
// 地址：0x309d70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::uniform_int_distribution<long_long>::uniform_int_distribution
               (longlong param_1,longlong param_2)

{
  uniform_int_distribution(param_1,param_2);
  return;
}
