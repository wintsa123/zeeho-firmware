// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
// 地址：0x3e699c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>(Aws::Client::SpecifiedRetryableErrorsRetryStrategy*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::
destroy<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
          (new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *this,
          SpecifiedRetryableErrorsRetryStrategy *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
