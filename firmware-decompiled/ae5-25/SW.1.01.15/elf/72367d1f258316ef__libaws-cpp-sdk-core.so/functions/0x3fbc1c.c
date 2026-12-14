// 功能：call_once 可调用对象转函数指针：把 lambda 适配为 C++11 call_once 所需的可调用类型并执行 once_flag 路径。
// 名称：operator.cast.to.function.pointer
// 地址：0x3fbc1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::call_once<void
   (std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*>(std::once_flag&, void
   (std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*&&,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*&&, bool*&&)::{lambda()#2}::operator void (*)()()
   const */

_func_void * __thiscall
std::
call_once(std::once_flag&,void(std::__future_base::_State_baseV2::*&&)(std::function*,bool*),std::__future_base::_State_baseV2*&&,std::function*&&,bool*&&)
::{lambda()#2}::operator_cast_to_function_pointer(_lambda___2_ *this)

{
  return call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>(std::once_flag&,void(std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*&&,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*&&,bool*&&)
         ::{lambda()#2}::_FUN;
}
