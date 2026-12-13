// 功能：构造 allocator 对象。
// 名称：allocator<Aws::Http::DefaultHttpClientFactory>
// 地址：0x32021a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<Aws::Http::DefaultHttpClientFactory,
   std::allocator<Aws::Http::DefaultHttpClientFactory>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<Aws::Http::DefaultHttpClientFactory>(std::allocator<Aws::Http::DefaultHttpClientFactory>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<Aws::Http::DefaultHttpClientFactory,std::allocator<Aws::Http::DefaultHttpClientFactory>,(__gnu_cxx::_Lock_policy)2>>
::allocator<Aws::Http::DefaultHttpClientFactory>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<Aws::Http::DefaultHttpClientFactory,std::allocator<Aws::Http::DefaultHttpClientFactory>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<Aws::Http::DefaultHttpClientFactory,std::allocator<Aws::Http::DefaultHttpClientFactory>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
