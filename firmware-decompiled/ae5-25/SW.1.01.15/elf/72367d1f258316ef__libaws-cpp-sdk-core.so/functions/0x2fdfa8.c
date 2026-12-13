// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Auth::EnvironmentAWSCredentialsProvider>
// 地址：0x2fdfa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>::
     construct<Aws::Auth::EnvironmentAWSCredentialsProvider>
               (allocator *param_1,EnvironmentAWSCredentialsProvider *param_2)

{
  construct<Aws::Auth::EnvironmentAWSCredentialsProvider>(param_1,param_2);
  return;
}
