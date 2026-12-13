// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x3fce1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<void, void>
   >::_M_get_pointer(std::_Any_data const&) */

_Setter * std::_Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<void,void>>
          ::_M_get_pointer(_Any_data *param_1)

{
  _Setter *p_Var1;

  p_Var1 = _Any_data::_M_access<std::__future_base::_State_baseV2::_Setter<void,void>>(param_1);
  p_Var1 = __addressof<std::__future_base::_State_baseV2::_Setter<void,void>const>(p_Var1);
  return p_Var1;
}
