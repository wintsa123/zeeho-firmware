// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Auth::SSOBearerTokenProvider>
// 地址：0x3afb38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::SSOBearerTokenProvider>
   Aws::MakeShared<Aws::Auth::SSOBearerTokenProvider>(char const*) */

char * Aws::MakeShared<Aws::Auth::SSOBearerTokenProvider>(char *param_1)

{
  allocator<Aws::Auth::SSOBearerTokenProvider> aaStack_c [4];

  std::allocator<Aws::Auth::SSOBearerTokenProvider>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Auth::SSOBearerTokenProvider,std::allocator<Aws::Auth::SSOBearerTokenProvider>>
            ((allocator *)param_1);
  std::allocator<Aws::Auth::SSOBearerTokenProvider>::~allocator(aaStack_c);
  return param_1;
}
