// 功能：构造 allocator 对象。
// 名称：allocator<std::__future_base::_State_baseV2>
// 地址：0x3fd464
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,
   std::allocator<std::__future_base::_State_baseV2>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<std::__future_base::_State_baseV2>(std::allocator<std::__future_base::_State_baseV2>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>>
::allocator<std::__future_base::_State_baseV2>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
