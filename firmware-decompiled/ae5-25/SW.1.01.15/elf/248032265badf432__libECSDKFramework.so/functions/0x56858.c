// 功能：析构 _State_impl 对象。
// 名称：~_State_impl
// 地址：0x56858
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void
   (ECSDKFrameWork::CallBackEventManager::*)(), ECSDKFrameWork::CallBackEventManager*> >
   >::~_State_impl() */

_State_impl<std::thread::_Invoker<std::tuple<void(ECSDKFrameWork::CallBackEventManager::*)(),ECSDKFrameWork::CallBackEventManager*>>>
* __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(ECSDKFrameWork::CallBackEventManager::*)(),ECSDKFrameWork::CallBackEventManager*>>>
::~_State_impl(_State_impl<std::thread::_Invoker<std::tuple<void(ECSDKFrameWork::CallBackEventManager::*)(),ECSDKFrameWork::CallBackEventManager*>>>
               *this)

{
  *(undefined ***)this = &PTR___State_impl_000a1df0;
  std::thread::_State::~_State((_State *)this);
  operator_delete(this);
  return this;
}
