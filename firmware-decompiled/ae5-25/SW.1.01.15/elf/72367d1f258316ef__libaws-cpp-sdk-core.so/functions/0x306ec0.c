// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
// 地址：0x306ec0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__relocate_a_1<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
               (ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3,allocator *param_4)

{
  __relocate_a_1<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
            (param_1,param_2,param_3,param_4);
  return;
}
