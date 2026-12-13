// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Auth::SSOBearerTokenProvider>
// 地址：0x2fdde0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::SSOBearerTokenProvider>>::
     destroy<Aws::Auth::SSOBearerTokenProvider>(allocator *param_1,SSOBearerTokenProvider *param_2)

{
  destroy<Aws::Auth::SSOBearerTokenProvider>(param_1,param_2);
  return;
}
