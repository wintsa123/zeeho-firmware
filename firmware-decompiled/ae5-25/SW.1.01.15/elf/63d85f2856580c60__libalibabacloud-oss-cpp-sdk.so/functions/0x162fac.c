// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<long,long_const&>
// 地址：0x162fac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<long>>::construct<long,long_const&>
               (allocator *param_1,long *param_2,long *param_3)

{
  construct<long,long_const&>(param_1,param_2,param_3);
  return;
}
