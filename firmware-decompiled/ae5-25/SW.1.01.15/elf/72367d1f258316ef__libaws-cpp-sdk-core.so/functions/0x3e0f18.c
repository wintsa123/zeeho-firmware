// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::AdaptiveRetryStrategy>
// 地址：0x3e0f18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::AdaptiveRetryStrategy>::construct<Aws::Client::AdaptiveRetryStrategy>(Aws::Client::AdaptiveRetryStrategy*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AdaptiveRetryStrategy>::
construct<Aws::Client::AdaptiveRetryStrategy>
          (new_allocator<Aws::Client::AdaptiveRetryStrategy> *this,AdaptiveRetryStrategy *param_1)

{
  AdaptiveRetryStrategy *this_00;

  this_00 = operator_new(0x88,param_1);
  Aws::Client::AdaptiveRetryStrategy::AdaptiveRetryStrategy(this_00,3);
  return;
}
