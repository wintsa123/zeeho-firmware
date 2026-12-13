// 功能：功能未能确认；位于过程链接表，负责转发调用。
// 名称：operator.cast.to.function.pointer
// 地址：0x16915c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_func_void * __thiscall
std::
call_once(std::once_flag&,void(std::__future_base::_State_baseV2::*&&)(std::function*,bool*),std::__future_base::_State_baseV2*&&,std::function*&&,bool*&&)
::{lambda()#2}::operator_cast_to_function_pointer(_lambda___2_ *this)

{
  _func_void *p_Var1;

  p_Var1 = operator_cast_to_function_pointer(this);
  return p_Var1;
}
