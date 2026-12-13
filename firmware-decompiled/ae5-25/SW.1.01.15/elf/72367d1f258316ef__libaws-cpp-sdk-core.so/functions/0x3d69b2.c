// 功能：构造 allocator 对象。
// 名称：allocator<Aws::Auth::ProcessCredentialsProvider>
// 地址：0x3d69b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::ProcessCredentialsProvider,
   std::allocator<Aws::Auth::ProcessCredentialsProvider>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<Aws::Auth::ProcessCredentialsProvider>(std::allocator<Aws::Auth::ProcessCredentialsProvider>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::ProcessCredentialsProvider,std::allocator<Aws::Auth::ProcessCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>
::allocator<Aws::Auth::ProcessCredentialsProvider>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::ProcessCredentialsProvider,std::allocator<Aws::Auth::ProcessCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::ProcessCredentialsProvider,std::allocator<Aws::Auth::ProcessCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
