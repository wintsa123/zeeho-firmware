// 功能：对 vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>> 的源区间 [first,last) 做 relocate（迁移式搬移）：在目标未初始化存储中移动构造每个 std::shared_ptr<Aws::Auth::AWSCredentialsProvider> 并销毁源对象，返回目标末指针；用于 vector 扩容搬移元素。
// 名称：_S_do_relocate
// 地址：0x3cac56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >
   >::_S_do_relocate(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >&,
   std::integral_constant<bool, true>) */

shared_ptr *
std::
vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
::_S_do_relocate(shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;

  psVar1 = __relocate_a<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
                     (param_1,param_2,param_3,param_4);
  return psVar1;
}
