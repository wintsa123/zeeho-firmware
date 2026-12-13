// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x3156f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<std::iostream* (), std::iostream* (*)()>::_M_invoke(std::_Any_data const&)
    */

undefined4
std::_Function_handler<std::iostream*(),std::iostream*(*)()>::_M_invoke(_Any_data *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)_Function_base::_Base_manager<std::iostream*(*)()>::_M_get_pointer(param_1)
  ;
  uVar2 = (*(code *)*puVar1)();
  return uVar2;
}
