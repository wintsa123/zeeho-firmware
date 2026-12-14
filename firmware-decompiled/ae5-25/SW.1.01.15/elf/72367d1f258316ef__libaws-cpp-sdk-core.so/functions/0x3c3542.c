// 功能：把一段 shared_ptr<AWSCredentialsProvider> 源区间以移动构造方式复制到未初始化存储区，返回目标区间尾指针。
// 名称：__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
// 地址：0x3c3542
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003c3566 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*
   std::__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >
   >(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >&) */

shared_ptr *
std::
__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  undefined4 uVar1;
  shared_ptr *psVar2;

  __make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>>
                    (param_2);
  psVar2 = __uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
                     (uVar1,uVar1,param_3,param_4);
  return psVar2;
}
