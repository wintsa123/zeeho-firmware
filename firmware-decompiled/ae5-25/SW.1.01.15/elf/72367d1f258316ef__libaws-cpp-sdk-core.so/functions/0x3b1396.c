// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Client::AdaptiveRetryStrategy,int&>
// 地址：0x3b1396
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AdaptiveRetryStrategy>
   Aws::MakeShared<Aws::Client::AdaptiveRetryStrategy, int&>(char const*, int&) */

Aws * __thiscall
Aws::MakeShared<Aws::Client::AdaptiveRetryStrategy,int&>(Aws *this,char *param_1,int *param_2)

{
  allocator<Aws::Client::AdaptiveRetryStrategy> aaStack_c [4];

  std::allocator<Aws::Client::AdaptiveRetryStrategy>::allocator(aaStack_c);
  std::forward<int&>((type *)param_2);
  std::
  allocate_shared<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>,int&>
            ((allocator *)this,(int *)aaStack_c);
  std::allocator<Aws::Client::AdaptiveRetryStrategy>::~allocator(aaStack_c);
  return this;
}
