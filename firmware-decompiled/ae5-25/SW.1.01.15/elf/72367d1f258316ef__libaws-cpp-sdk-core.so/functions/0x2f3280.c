// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Client::AdaptiveRetryStrategy>
// 地址：0x2f3280
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::AdaptiveRetryStrategy>>::
     destroy<Aws::Client::AdaptiveRetryStrategy>(allocator *param_1,AdaptiveRetryStrategy *param_2)

{
  destroy<Aws::Client::AdaptiveRetryStrategy>(param_1,param_2);
  return;
}
