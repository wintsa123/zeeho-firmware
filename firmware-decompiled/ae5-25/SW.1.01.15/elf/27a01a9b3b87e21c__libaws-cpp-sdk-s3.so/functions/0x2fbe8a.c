// 功能：构造 allocator 对象。
// 名称：allocator<std::mutex>
// 地址：0x2fbe8a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<std::mutex, std::allocator<std::mutex>,
   (__gnu_cxx::_Lock_policy)2> >::allocator<std::mutex>(std::allocator<std::mutex> const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<std::mutex,std::allocator<std::mutex>,(__gnu_cxx::_Lock_policy)2>>
::allocator<std::mutex>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<std::mutex,std::allocator<std::mutex>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<std::mutex,std::allocator<std::mutex>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
