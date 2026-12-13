// 功能：功能未能确认；可见对 lambda、operator_cast_to_function_pointer 的调用。
// 名称：operator.cast.to.function.pointer
// 地址：0x3ae18c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::call_once<std::function<void ()> const&>(std::once_flag&, std::function<void ()>
   const&)::{lambda()#2}::operator void (*)()() const */

_func_void * __thiscall
std::call_once(std::once_flag&,std::function_const&)::{lambda()#2}::
operator_cast_to_function_pointer(_lambda___2_ *this)

{
  return call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::
         {lambda()#2}::_FUN;
}
