// 功能：构造 DefaultHttpClientFactory 并返回共享指针
// 名称：MakeShared<Aws::Http::DefaultHttpClientFactory>
// 地址：0x31f43a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::DefaultHttpClientFactory>
   Aws::MakeShared<Aws::Http::DefaultHttpClientFactory>(char const*) */

char * Aws::MakeShared<Aws::Http::DefaultHttpClientFactory>(char *param_1)

{
  allocator<Aws::Http::DefaultHttpClientFactory> aaStack_c [4];

  std::allocator<Aws::Http::DefaultHttpClientFactory>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Http::DefaultHttpClientFactory,std::allocator<Aws::Http::DefaultHttpClientFactory>>
            ((allocator *)param_1);
  std::allocator<Aws::Http::DefaultHttpClientFactory>::~allocator(aaStack_c);
  return param_1;
}
