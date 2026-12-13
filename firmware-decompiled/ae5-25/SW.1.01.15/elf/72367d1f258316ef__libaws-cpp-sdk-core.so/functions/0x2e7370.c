// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>
// 地址：0x2e7370
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::EnvironmentAWSCredentialsProvider,std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>(allocator *param_1)

{
  allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>(param_1);
  return;
}
