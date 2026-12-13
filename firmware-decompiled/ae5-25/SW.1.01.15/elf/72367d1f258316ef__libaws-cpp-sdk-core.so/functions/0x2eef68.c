// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
// 地址：0x2eef68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr *
std::
__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;

  psVar1 = __uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
                     (param_1,param_2,param_3,param_4);
  return psVar1;
}
