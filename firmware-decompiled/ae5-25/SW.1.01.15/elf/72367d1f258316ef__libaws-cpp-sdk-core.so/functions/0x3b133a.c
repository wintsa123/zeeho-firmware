// 功能：分配并构造自适应重试策略共享对象，返回 shared_ptr。
// 名称：MakeShared<Aws::Client::AdaptiveRetryStrategy>
// 地址：0x3b133a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AdaptiveRetryStrategy>
   Aws::MakeShared<Aws::Client::AdaptiveRetryStrategy>(char const*) */

char * Aws::MakeShared<Aws::Client::AdaptiveRetryStrategy>(char *param_1)

{
  allocator<Aws::Client::AdaptiveRetryStrategy> aaStack_c [4];

  std::allocator<Aws::Client::AdaptiveRetryStrategy>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>>
            ((allocator *)param_1);
  std::allocator<Aws::Client::AdaptiveRetryStrategy>::~allocator(aaStack_c);
  return param_1;
}
