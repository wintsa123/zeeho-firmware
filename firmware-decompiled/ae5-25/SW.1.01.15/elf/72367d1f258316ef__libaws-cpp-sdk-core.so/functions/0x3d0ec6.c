// 功能：把 std::shared_ptr<Aws::Auth::AWSCredentialsProvider> 源区间迁移到目标存储（__relocate_a）：按元素类型分派 __relocate_a_1 或 __builtin_memmove，返回目标末指针。
// 名称：__relocate_a<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
// 地址：0x3d0ec6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*
   std::__relocate_a<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >
   >(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >&) */

shared_ptr *
std::
__relocate_a<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;

  psVar1 = __niter_base<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>(param_1);
  psVar2 = __niter_base<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>(param_2);
  psVar3 = __niter_base<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>(param_3);
  psVar1 = __relocate_a_1<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
                     (psVar1,psVar2,psVar3,param_4);
  return psVar1;
}
