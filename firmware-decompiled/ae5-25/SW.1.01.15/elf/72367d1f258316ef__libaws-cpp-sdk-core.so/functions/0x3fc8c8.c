// 功能：_Function_base::_Base_manager<_Setter<void,void>>::_M_init_functor：把 setter 可调用对象移动到 _Any_data 内联存储。
// 名称：_M_init_functor
// 地址：0x3fc8c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<void, void>
   >::_M_init_functor(std::_Any_data&, std::__future_base::_State_baseV2::_Setter<void, void>&&) */

void std::_Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<void,void>>::
     _M_init_functor(_Any_data *param_1,_Setter *param_2)

{
  type *ptVar1;

  ptVar1 = move<std::__future_base::_State_baseV2::_Setter<void,void>&>(param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
