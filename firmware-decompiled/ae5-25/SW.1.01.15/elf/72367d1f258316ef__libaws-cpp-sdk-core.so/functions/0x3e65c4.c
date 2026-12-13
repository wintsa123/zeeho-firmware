// 功能：_Invoker：执行函数调用运算。
// 名称：operator()
// 地址：0x3e65c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_Invoker<std::tuple<std::function<void ()> > >::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::thread::_Invoker<std::tuple<std::function<void()>>>::operator()
          (_Invoker<std::tuple<std::function<void()>>> *this)

{
  _M_invoke<0u>(this);
  return;
}
