// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Client::StandardRetryStrategy>
// 地址：0x3b12a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::StandardRetryStrategy>
   Aws::MakeShared<Aws::Client::StandardRetryStrategy>(char const*) */

char * Aws::MakeShared<Aws::Client::StandardRetryStrategy>(char *param_1)

{
  allocator<Aws::Client::StandardRetryStrategy> aaStack_c [4];

  std::allocator<Aws::Client::StandardRetryStrategy>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Client::StandardRetryStrategy,std::allocator<Aws::Client::StandardRetryStrategy>>
            ((allocator *)param_1);
  std::allocator<Aws::Client::StandardRetryStrategy>::~allocator(aaStack_c);
  return param_1;
}
