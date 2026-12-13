// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>&>
// 地址：0x302b1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>&>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>&>
                     (param_1);
  return ptVar1;
}
