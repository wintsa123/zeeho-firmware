// 功能：用标准分配器构造默认 AWS 凭据提供器链共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
// 地址：0x3ba224
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>
   std::allocate_shared<Aws::Auth::DefaultAWSCredentialsProviderChain,
   std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>(std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>
   const&) */

allocator *
std::
allocate_shared<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>::
  shared_ptr<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
            ((shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain> *)param_1,in_r1);
  return param_1;
}
