// 功能：带分配器的未初始化拷贝：把源区间（元素 std::shared_ptr<Aws::Auth::AWSCredentialsProvider>，可能是 move_iterator）逐元素用 std::shared_ptr<Aws::Auth::AWSCredentialsProvider> 构造到目标 std::shared_ptr<Aws::Auth::AWSCredentialsProvider>* 指向的存储，返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
// 地址：0x3cac98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003cacac */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*
   std::__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   >(std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,
   std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >&) */

shared_ptr *
std::
__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  shared_ptr *psVar1;

  psVar1 = uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
                     (param_1,param_2,param_3);
  return psVar1;
}
