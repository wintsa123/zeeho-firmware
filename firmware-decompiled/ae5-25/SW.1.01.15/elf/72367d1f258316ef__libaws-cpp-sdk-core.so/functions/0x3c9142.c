// 功能：构造 _Invoker 对象。
// 名称：_Invoker
// 地址：0x3c9142
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_Invoker<std::tuple<std::function<void ()> >
   >::_Invoker(std::thread::_Invoker<std::tuple<std::function<void ()> > >&&) */

_Invoker<std::tuple<std::function<void()>>> * __thiscall
std::thread::_Invoker<std::tuple<std::function<void()>>>::_Invoker
          (_Invoker<std::tuple<std::function<void()>>> *this,_Invoker *param_1)

{
  tuple<std::function<void()>>::tuple((tuple<std::function<void()>> *)this,(tuple *)param_1);
  return this;
}
