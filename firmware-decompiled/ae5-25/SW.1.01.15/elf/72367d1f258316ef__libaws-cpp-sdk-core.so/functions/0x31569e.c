// 功能：返回表达式 param_1 != (_func_iostream_ptr *)0x0 的值。
// 名称：_M_not_empty_function<std::iostream*()>
// 地址：0x31569e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::_Function_base::_Base_manager<std::iostream*
   (*)()>::_M_not_empty_function<std::iostream* ()>(std::iostream* (*)()) */

bool std::_Function_base::_Base_manager<std::iostream*(*)()>::
     _M_not_empty_function<std::iostream*()>(_func_iostream_ptr *param_1)

{
  return param_1 != (_func_iostream_ptr *)0x0;
}
