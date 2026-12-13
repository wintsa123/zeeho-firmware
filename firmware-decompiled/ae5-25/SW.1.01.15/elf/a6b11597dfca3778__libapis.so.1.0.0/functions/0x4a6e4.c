// 功能：析构 _State_impl 对象。
// 名称：~_State_impl
// 地址：0x4a6e4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void
   (*)(apis::socket_l::CmdSocketClient*), apis::socket_l::CmdSocketClient*> > >::~_State_impl() */

_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>
* __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>
::~_State_impl(_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>
               *this)

{
  ~_State_impl(this);
  operator_delete(this);
  return this;
}
