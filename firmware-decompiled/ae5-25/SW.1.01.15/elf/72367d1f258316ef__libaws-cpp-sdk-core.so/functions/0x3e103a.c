// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::DefaultRetryQuotaContainer>
// 地址：0x3e103a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::DefaultRetryQuotaContainer>::construct<Aws::Client::DefaultRetryQuotaContainer>(Aws::Client::DefaultRetryQuotaContainer*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::DefaultRetryQuotaContainer>::
construct<Aws::Client::DefaultRetryQuotaContainer>
          (new_allocator<Aws::Client::DefaultRetryQuotaContainer> *this,
          DefaultRetryQuotaContainer *param_1)

{
  DefaultRetryQuotaContainer *this_00;

  this_00 = operator_new(0xd8,param_1);
  Aws::Client::DefaultRetryQuotaContainer::DefaultRetryQuotaContainer(this_00);
  return;
}
