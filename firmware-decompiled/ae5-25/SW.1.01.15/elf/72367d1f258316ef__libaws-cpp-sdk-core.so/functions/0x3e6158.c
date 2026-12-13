// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
// 地址：0x3e6158
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
   >::destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>(std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>&,
   Aws::Client::SpecifiedRetryableErrorsRetryStrategy*) */

void std::allocator_traits<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>>::
     destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
               (allocator *param_1,SpecifiedRetryableErrorsRetryStrategy *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::
  destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
            ((new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *)param_1,param_2);
  return;
}
