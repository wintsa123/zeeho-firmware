// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
// 地址：0x2c1c1e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider>
   Aws::MakeShared<Aws::Auth::SimpleAWSCredentialsProvider, Aws::Auth::AWSCredentials const&>(char
   const*, Aws::Auth::AWSCredentials const&) */

Aws * __thiscall
Aws::MakeShared<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
          (Aws *this,char *param_1,AWSCredentials *param_2)

{
  allocator<Aws::Auth::SimpleAWSCredentialsProvider> aaStack_c [4];

  std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>::allocator(aaStack_c);
  std::forward<Aws::Auth::AWSCredentials_const&>((type *)param_2);
  std::
  allocate_shared<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,Aws::Auth::AWSCredentials_const&>
            ((allocator *)this,(AWSCredentials *)aaStack_c);
  std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>::~allocator(aaStack_c);
  return this;
}
