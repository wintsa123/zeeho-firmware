// 功能：构造 allocator 对象。
// 名称：allocator<std::fstream>
// 地址：0x1824c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<std::fstream, std::allocator<std::fstream >,
   (__gnu_cxx::_Lock_policy)2> >::allocator<std::fstream >(std::allocator<std::fstream > const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>
::allocator<std::fstream>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
