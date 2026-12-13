// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>
// 地址：0x2c1af4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>
   Aws::MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>(char const*) */

char * Aws::MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>(char *param_1)

{
  allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> aaStack_c [4];

  std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
            ((allocator *)param_1);
  std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::~allocator(aaStack_c);
  return param_1;
}
