// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Auth::DefaultAWSCredentialsProviderChain>
// 地址：0x1b3a94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>::
     construct<Aws::Auth::DefaultAWSCredentialsProviderChain>
               (allocator *param_1,DefaultAWSCredentialsProviderChain *param_2)

{
  construct<Aws::Auth::DefaultAWSCredentialsProviderChain>(param_1,param_2);
  return;
}
