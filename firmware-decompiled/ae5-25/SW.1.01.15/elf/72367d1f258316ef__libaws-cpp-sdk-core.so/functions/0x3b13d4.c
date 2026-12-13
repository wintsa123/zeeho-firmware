// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Client::DefaultRetryStrategy>
// 地址：0x3b13d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::DefaultRetryStrategy>
   Aws::MakeShared<Aws::Client::DefaultRetryStrategy>(char const*) */

char * Aws::MakeShared<Aws::Client::DefaultRetryStrategy>(char *param_1)

{
  allocator<Aws::Client::DefaultRetryStrategy> aaStack_c [4];

  std::allocator<Aws::Client::DefaultRetryStrategy>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Client::DefaultRetryStrategy,std::allocator<Aws::Client::DefaultRetryStrategy>>
            ((allocator *)param_1);
  std::allocator<Aws::Client::DefaultRetryStrategy>::~allocator(aaStack_c);
  return param_1;
}
