// 功能：构造 allocator 对象。
// 名称：allocator<DefaultAES_CBCFactory>
// 地址：0x35d472
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<DefaultAES_CBCFactory,
   std::allocator<DefaultAES_CBCFactory>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<DefaultAES_CBCFactory>(std::allocator<DefaultAES_CBCFactory> const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>,(__gnu_cxx::_Lock_policy)2>>
::allocator<DefaultAES_CBCFactory>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
