// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
// 地址：0x3af0de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
   Aws::MakeShared<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>(char const*) */

char * Aws::MakeShared<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>(char *param_1)

{
  allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> aaStack_c [4];

  std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>>
            ((allocator *)param_1);
  std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::~allocator(aaStack_c);
  return param_1;
}
