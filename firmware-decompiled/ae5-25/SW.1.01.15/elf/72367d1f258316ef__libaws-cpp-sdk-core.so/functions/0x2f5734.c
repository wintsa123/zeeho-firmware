// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Client::DefaultRetryStrategy,int,int>
// 地址：0x2f5734
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryStrategy>>::
     construct<Aws::Client::DefaultRetryStrategy,int,int>
               (allocator *param_1,DefaultRetryStrategy *param_2,int *param_3,int *param_4)

{
  construct<Aws::Client::DefaultRetryStrategy,int,int>(param_1,param_2,param_3,param_4);
  return;
}
