// 功能：用标准分配器构造环境变量凭据提供器共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Auth::EnvironmentAWSCredentialsProvider,std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
// 地址：0x3b9452
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider>
   std::allocate_shared<Aws::Auth::EnvironmentAWSCredentialsProvider,
   std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>(std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>
   const&) */

allocator *
std::
allocate_shared<Aws::Auth::EnvironmentAWSCredentialsProvider,std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider>::
  shared_ptr<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
            ((shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider> *)param_1,in_r1);
  return param_1;
}
