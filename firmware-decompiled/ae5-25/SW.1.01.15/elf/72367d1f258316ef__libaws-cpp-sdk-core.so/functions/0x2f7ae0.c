// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Crt::Io::ClientBootstrap>
// 地址：0x2f7ae0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Crt::Io::ClientBootstrap>>::
     destroy<Aws::Crt::Io::ClientBootstrap>(allocator *param_1,ClientBootstrap *param_2)

{
  destroy<Aws::Crt::Io::ClientBootstrap>(param_1,param_2);
  return;
}
