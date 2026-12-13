// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
// 地址：0x2f2890
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>::
     construct<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
               (allocator *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  construct<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
            (param_1,param_2,param_3);
  return;
}
