// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Auth::SSOCredentialsProvider>
// 地址：0x3af13a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::SSOCredentialsProvider>
   Aws::MakeShared<Aws::Auth::SSOCredentialsProvider>(char const*) */

char * Aws::MakeShared<Aws::Auth::SSOCredentialsProvider>(char *param_1)

{
  allocator<Aws::Auth::SSOCredentialsProvider> aaStack_c [4];

  std::allocator<Aws::Auth::SSOCredentialsProvider>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Auth::SSOCredentialsProvider,std::allocator<Aws::Auth::SSOCredentialsProvider>>
            ((allocator *)param_1);
  std::allocator<Aws::Auth::SSOCredentialsProvider>::~allocator(aaStack_c);
  return param_1;
}
