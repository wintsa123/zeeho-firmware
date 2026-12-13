// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
// 地址：0x2fae94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>>::
     destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
               (allocator *param_1,SpecifiedRetryableErrorsRetryStrategy *param_2)

{
  destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>(param_1,param_2);
  return;
}
