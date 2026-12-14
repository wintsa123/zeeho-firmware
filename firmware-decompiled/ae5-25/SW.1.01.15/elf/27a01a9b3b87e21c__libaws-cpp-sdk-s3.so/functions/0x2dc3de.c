// 功能：实现 allocate_shared<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAW…：初始化、分配或创建对象并建立所需关联；调用 std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>。
// 名称：allocate_shared<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
// 地址：0x2dc3de
// 组件：libaws-cpp-sdk-s3.so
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
