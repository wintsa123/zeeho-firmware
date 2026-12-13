// 功能：通过过程链接表转发对 std::thread::_Invoker::_M_invoke 的调用。
// 名称：_M_invoke<0u>
// 地址：0x30bfb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::thread::
     _Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>
     ::_M_invoke<0u>(void)

{
  _M_invoke<0u>();
  return;
}
