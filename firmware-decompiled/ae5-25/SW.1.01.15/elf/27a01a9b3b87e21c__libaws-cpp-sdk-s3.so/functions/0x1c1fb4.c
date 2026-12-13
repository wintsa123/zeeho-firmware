// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Auth::SimpleAWSCredentialsProvider>
// 地址：0x1c1fb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Auth::SimpleAWSCredentialsProvider>(allocator *param_1)

{
  allocator<Aws::Auth::SimpleAWSCredentialsProvider>(param_1);
  return;
}
