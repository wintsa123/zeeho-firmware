// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::AdaptiveRetryStrategy>
// 地址：0x3dd950
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::AdaptiveRetryStrategy>
   >::construct<Aws::Client::AdaptiveRetryStrategy>(std::allocator<Aws::Client::AdaptiveRetryStrategy>&,
   Aws::Client::AdaptiveRetryStrategy*) */

void std::allocator_traits<std::allocator<Aws::Client::AdaptiveRetryStrategy>>::
     construct<Aws::Client::AdaptiveRetryStrategy>
               (allocator *param_1,AdaptiveRetryStrategy *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::AdaptiveRetryStrategy>::
  construct<Aws::Client::AdaptiveRetryStrategy>
            ((new_allocator<Aws::Client::AdaptiveRetryStrategy> *)param_1,param_2);
  return;
}
