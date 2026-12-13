// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x1817c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, std::default_delete<std::__future_base::_State_baseV2::_Make_ready>
   >::_Tuple_impl() */

_Tuple_impl<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>> * __thiscall
std::_Tuple_impl<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>::
_Tuple_impl(_Tuple_impl<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
            *this)

{
  _Head_base<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,true>::
  _Head_base((_Head_base<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,true>
              *)this);
  return this;
}
