// 功能：用默认参数构造 Aws::Crt::Http::HttpRequest 并返回共享指针
// 名称：MakeShared<Aws::Crt::Http::HttpRequest>
// 地址：0x3216ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Http::HttpRequest> Aws::MakeShared<Aws::Crt::Http::HttpRequest>(char
   const*) */

char * Aws::MakeShared<Aws::Crt::Http::HttpRequest>(char *param_1)

{
  allocator<Aws::Crt::Http::HttpRequest> aaStack_c [4];

  std::allocator<Aws::Crt::Http::HttpRequest>::allocator(aaStack_c);
  std::allocate_shared<Aws::Crt::Http::HttpRequest,std::allocator<Aws::Crt::Http::HttpRequest>>
            ((allocator *)param_1);
  std::allocator<Aws::Crt::Http::HttpRequest>::~allocator(aaStack_c);
  return param_1;
}
