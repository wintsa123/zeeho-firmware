// 功能：_Invoker：执行函数调用运算。
// 名称：operator()
// 地址：0x3e65ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_Invoker<std::tuple<std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::thread::
_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>
::operator()(_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>
             *this)

{
  _M_invoke<0u>(this);
  return;
}
