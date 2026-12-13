// 功能：通过过程链接表转发对 std::thread::_S_make_state 的调用。
// 名称：_S_make_state<std::thread::_Invoker<std::tuple<std::function<void()>>>>
// 地址：0x306eb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::_S_make_state<std::thread::_Invoker<std::tuple<std::function<void()>>>>
          (thread *this,_Invoker *param_1)

{
  _S_make_state<std::thread::_Invoker<std::tuple<std::function<void()>>>>(this,param_1);
  return;
}
