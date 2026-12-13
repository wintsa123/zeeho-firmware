// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Auth::SSOCredentialsProvider>
// 地址：0x30d320
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::SSOCredentialsProvider>>::
     destroy<Aws::Auth::SSOCredentialsProvider>(allocator *param_1,SSOCredentialsProvider *param_2)

{
  destroy<Aws::Auth::SSOCredentialsProvider>(param_1,param_2);
  return;
}
