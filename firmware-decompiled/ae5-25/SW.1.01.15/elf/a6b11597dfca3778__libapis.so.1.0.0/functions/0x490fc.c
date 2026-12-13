// 功能：析构 _State_impl 对象。
// 名称：~_State_impl
// 地址：0x490fc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void
   (*)(apis::socket_l::SocketClient*), apis::socket_l::SocketClient*> > >::~_State_impl() */

_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*>>>
* __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*>>>
::~_State_impl(_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*>>>
               *this)

{
  *(undefined ***)this = &PTR___State_impl_0007d90c;
  std::thread::_State::~_State((_State *)this);
  return this;
}
