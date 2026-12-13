// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Client::AdaptiveRetryStrategy,int&>
// 地址：0x2fc3b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AdaptiveRetryStrategy>::
construct<Aws::Client::AdaptiveRetryStrategy,int&>
          (new_allocator<Aws::Client::AdaptiveRetryStrategy> *this,AdaptiveRetryStrategy *param_1,
          int *param_2)

{
  construct<Aws::Client::AdaptiveRetryStrategy,int&>(this,param_1,param_2);
  return;
}
