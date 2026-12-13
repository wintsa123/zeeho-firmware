// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>>
// 地址：0x3cac7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
   std::__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
   >(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*) */

undefined4
std::
__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>>
          (shared_ptr *param_1)

{
  undefined4 local_c;

  move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>::move_iterator
            ((move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*> *)&local_c,param_1)
  ;
  return local_c;
}
