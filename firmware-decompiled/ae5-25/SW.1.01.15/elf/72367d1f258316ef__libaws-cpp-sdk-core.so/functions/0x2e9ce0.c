// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Client::DefaultRetryStrategy>
// 地址：0x2e9ce0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryStrategy>>::
     destroy<Aws::Client::DefaultRetryStrategy>(allocator *param_1,DefaultRetryStrategy *param_2)

{
  destroy<Aws::Client::DefaultRetryStrategy>(param_1,param_2);
  return;
}
