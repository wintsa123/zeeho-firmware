// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
// 地址：0x180f3e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<std::__future_base::_State_baseV2::_Make_ready*,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> > >::type& std::get<1u,
   std::__future_base::_State_baseV2::_Make_ready*,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready>
   >(std::tuple<std::__future_base::_State_baseV2::_Make_ready*,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> >&) */

type * std::
       get<1u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
                 (tuple *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
                     ((_Tuple_impl *)param_1);
  return (type *)pdVar1;
}
