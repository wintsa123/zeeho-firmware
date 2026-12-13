// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<aws_host_address>
// 地址：0x2f7df8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<aws_host_address>>::destroy<aws_host_address>
               (StlAllocator *param_1,aws_host_address *param_2)

{
  destroy<aws_host_address>(param_1,param_2);
  return;
}
