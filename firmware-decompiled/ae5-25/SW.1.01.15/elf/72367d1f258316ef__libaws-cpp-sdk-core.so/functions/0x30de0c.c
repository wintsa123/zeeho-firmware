// 功能：通过过程链接表转发对 std::_Bind::_Bind 的调用。
// 名称：_Bind
// 地址：0x30de0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::_Bind
          (_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>
           *this,_Bind *param_1)

{
  _Bind(this,param_1);
  return;
}
