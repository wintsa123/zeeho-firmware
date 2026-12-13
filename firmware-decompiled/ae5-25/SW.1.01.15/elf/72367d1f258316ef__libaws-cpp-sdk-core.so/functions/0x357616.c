// 功能：功能未能确认；可见对 _M_init_functor 的调用。
// 名称：_M_init_functor
// 地址：0x357616
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)()>::_M_init_functor(std::_Any_data&, void (*&&)()) */

void std::_Function_base::_Base_manager<void(*)()>::_M_init_functor
               (_Any_data *param_1,_func_void *param_2)

{
  type *ptVar1;

  ptVar1 = move<void(*&)()>(param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
