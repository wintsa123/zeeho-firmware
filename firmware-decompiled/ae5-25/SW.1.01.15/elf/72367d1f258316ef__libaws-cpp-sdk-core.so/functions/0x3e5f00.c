// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Client::DefaultRetryQuotaContainer>
// 地址：0x3e5f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryQuotaContainer>
   >::destroy<Aws::Client::DefaultRetryQuotaContainer>(std::allocator<Aws::Client::DefaultRetryQuotaContainer>&,
   Aws::Client::DefaultRetryQuotaContainer*) */

void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryQuotaContainer>>::
     destroy<Aws::Client::DefaultRetryQuotaContainer>
               (allocator *param_1,DefaultRetryQuotaContainer *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::DefaultRetryQuotaContainer>::
  destroy<Aws::Client::DefaultRetryQuotaContainer>
            ((new_allocator<Aws::Client::DefaultRetryQuotaContainer> *)param_1,param_2);
  return;
}
