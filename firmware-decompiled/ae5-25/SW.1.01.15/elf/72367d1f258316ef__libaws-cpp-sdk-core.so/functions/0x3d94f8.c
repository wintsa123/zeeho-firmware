// 功能：构造 allocator 对象。
// 名称：allocator<Aws::Client::DefaultRetryQuotaContainer>
// 地址：0x3d94f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryQuotaContainer,
   std::allocator<Aws::Client::DefaultRetryQuotaContainer>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<Aws::Client::DefaultRetryQuotaContainer>(std::allocator<Aws::Client::DefaultRetryQuotaContainer>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryQuotaContainer,std::allocator<Aws::Client::DefaultRetryQuotaContainer>,(__gnu_cxx::_Lock_policy)2>>
::allocator<Aws::Client::DefaultRetryQuotaContainer>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryQuotaContainer,std::allocator<Aws::Client::DefaultRetryQuotaContainer>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryQuotaContainer,std::allocator<Aws::Client::DefaultRetryQuotaContainer>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
