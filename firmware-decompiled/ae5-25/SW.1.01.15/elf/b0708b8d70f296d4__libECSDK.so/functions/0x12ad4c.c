// 功能：析构 _State_impl 对象。
// 名称：~_State_impl
// 地址：0x12ad4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void (*)(void*),
   CarbitECSDK::EventManager*> > >::~_State_impl() */

_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::EventManager*>>> *
__thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::EventManager*>>>::
~_State_impl(_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::EventManager*>>>
             *this)

{
  *(undefined ***)this = &PTR___State_impl_00322678;
  _State::~_State((_State *)this);
  operator_delete(this);
  return this;
}
