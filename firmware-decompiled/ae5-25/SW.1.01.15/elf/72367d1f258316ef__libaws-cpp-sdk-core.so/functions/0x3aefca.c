// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>
// 地址：0x3aefca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider>
   Aws::MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>(char const*) */

char * Aws::MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>(char *param_1)

{
  allocator<Aws::Auth::EnvironmentAWSCredentialsProvider> aaStack_c [4];

  std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Auth::EnvironmentAWSCredentialsProvider,std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
            ((allocator *)param_1);
  std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::~allocator(aaStack_c);
  return param_1;
}
