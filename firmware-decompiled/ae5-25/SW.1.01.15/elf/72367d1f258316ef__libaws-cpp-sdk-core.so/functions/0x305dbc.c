// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Client::AdaptiveRetryStrategy>
// 地址：0x305dbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AdaptiveRetryStrategy>::
construct<Aws::Client::AdaptiveRetryStrategy>
          (new_allocator<Aws::Client::AdaptiveRetryStrategy> *this,AdaptiveRetryStrategy *param_1)

{
  construct<Aws::Client::AdaptiveRetryStrategy>(this,param_1);
  return;
}
