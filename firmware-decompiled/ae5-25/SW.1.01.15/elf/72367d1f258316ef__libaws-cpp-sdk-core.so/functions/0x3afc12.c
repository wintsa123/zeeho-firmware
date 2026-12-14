// 功能：分配并构造默认 AWS 凭据提供器链共享对象，返回 shared_ptr。
// 名称：MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>
// 地址：0x3afc12
// 组件：libaws-cpp-sdk-core.so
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
