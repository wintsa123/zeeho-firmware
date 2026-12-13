// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
// 地址：0x2fcd30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr *
std::
__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
          (void)

{
  shared_ptr *psVar1;

  psVar1 = __uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
                     ();
  return psVar1;
}
