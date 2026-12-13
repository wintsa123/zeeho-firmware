// 功能：_State_impl：执行关联的任务。
// 名称：_M_run
// 地址：0x3e5bb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<std::function<void ()> > > >::_M_run()
    */

void __thiscall
std::thread::_State_impl<std::thread::_Invoker<std::tuple<std::function<void()>>>>::_M_run
          (_State_impl<std::thread::_Invoker<std::tuple<std::function<void()>>>> *this)

{
  _Invoker<std::tuple<std::function<void()>>>::operator()
            ((_Invoker<std::tuple<std::function<void()>>> *)(this + 4));
  return;
}
