// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Client::DefaultRetryQuotaContainer>
// 地址：0x2f00dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryQuotaContainer>>::
     construct<Aws::Client::DefaultRetryQuotaContainer>
               (allocator *param_1,DefaultRetryQuotaContainer *param_2)

{
  construct<Aws::Client::DefaultRetryQuotaContainer>(param_1,param_2);
  return;
}
