// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
// 地址：0x30e7a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::
destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
          (new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *this,
          SpecifiedRetryableErrorsRetryStrategy *param_1)

{
  destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>(this,param_1);
  return;
}
