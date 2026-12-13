// 功能：通过过程链接表转发对 std::thread::_State_impl::_State_impl 的调用。
// 名称：_State_impl
// 地址：0x30eed4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::_State_impl<std::thread::_Invoker<std::tuple<std::function<void()>>>>::_State_impl
          (_State_impl<std::thread::_Invoker<std::tuple<std::function<void()>>>> *this,
          _Invoker *param_1)

{
  _State_impl(this,param_1);
  return;
}
