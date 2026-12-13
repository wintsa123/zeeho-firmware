// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x35763a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<void (), void (*)()>::_M_invoke(std::_Any_data const&) */

void std::_Function_handler<void(),void(*)()>::_M_invoke(_Any_data *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)_Function_base::_Base_manager<void(*)()>::_M_get_pointer(param_1);
  (*(code *)*puVar1)();
  return;
}
