// 功能：返回表达式 param_1 != (_func_void *)0x0 的值。
// 名称：_M_not_empty_function<void()>
// 地址：0x3575e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::_Function_base::_Base_manager<void (*)()>::_M_not_empty_function<void ()>(void (*)())
    */

bool std::_Function_base::_Base_manager<void(*)()>::_M_not_empty_function<void()>
               (_func_void *param_1)

{
  return param_1 != (_func_void *)0x0;
}
