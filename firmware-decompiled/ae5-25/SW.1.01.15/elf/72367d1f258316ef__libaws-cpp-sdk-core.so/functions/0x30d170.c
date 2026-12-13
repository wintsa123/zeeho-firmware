// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple
// 地址：0x30d170
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
::tuple(tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
        *this,tuple *param_1)

{
  tuple(this,param_1);
  return;
}
