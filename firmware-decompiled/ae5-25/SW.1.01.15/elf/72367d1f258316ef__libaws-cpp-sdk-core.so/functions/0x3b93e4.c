// 功能：功能未能确认。
// 名称：_Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
// 地址：0x3b93e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   >(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >&) */

void std::
     _Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
               (shared_ptr *param_1,shared_ptr *param_2,allocator *param_3)

{
  _Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>(param_1,param_2);
  return;
}
