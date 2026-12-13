// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Auth::ProcessCredentialsProvider>
// 地址：0x30c7d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::ProcessCredentialsProvider>>::
     destroy<Aws::Auth::ProcessCredentialsProvider>
               (allocator *param_1,ProcessCredentialsProvider *param_2)

{
  destroy<Aws::Auth::ProcessCredentialsProvider>(param_1,param_2);
  return;
}
