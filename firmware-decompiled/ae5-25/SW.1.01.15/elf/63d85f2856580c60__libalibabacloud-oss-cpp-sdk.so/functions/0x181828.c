// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
// 地址：0x181828
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_State_baseV2::_Make_ready* const& std::__get_helper<0u,
   std::__future_base::_State_baseV2::_Make_ready*,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> >(std::_Tuple_impl<0u,
   std::__future_base::_State_baseV2::_Make_ready*,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> > const&) */

_Make_ready **
std::
__get_helper<0u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
          (_Tuple_impl *param_1)

{
  _Make_ready **pp_Var1;

  pp_Var1 = (_Make_ready **)
            _Tuple_impl<0u,std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
            ::_M_head(param_1);
  return pp_Var1;
}
