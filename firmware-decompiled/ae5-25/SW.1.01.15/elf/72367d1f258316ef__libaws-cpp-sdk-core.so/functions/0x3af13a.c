// 功能：分配并构造 AWS SSO 凭据提供器共享对象，返回 shared_ptr。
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
