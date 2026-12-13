// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
// 地址：0x1b0b30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::SimpleAWSCredentialsProvider>::
construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
          (new_allocator<Aws::Auth::SimpleAWSCredentialsProvider> *this,
          SimpleAWSCredentialsProvider *param_1,AWSCredentials *param_2)

{
  construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
            (this,param_1,param_2);
  return;
}
