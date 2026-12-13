// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x2eef46
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::__future_base::_State_baseV2::_Make_ready*,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> >::_Tuple_impl() */

_Tuple_impl<0u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
* __thiscall
std::
_Tuple_impl<0u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
::_Tuple_impl(_Tuple_impl<0u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
              *this)

{
  _Tuple_impl<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>::_Tuple_impl
            ((_Tuple_impl<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>> *)
             this);
  _Head_base<0u,std::__future_base::_State_baseV2::_Make_ready*,false>::_Head_base
            ((_Head_base<0u,std::__future_base::_State_baseV2::_Make_ready*,false> *)this);
  return this;
}
