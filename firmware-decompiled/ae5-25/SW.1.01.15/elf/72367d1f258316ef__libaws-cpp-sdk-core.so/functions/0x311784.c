// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<true,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**>
// 地址：0x311784
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ThreadTask **
std::__copy_move_a2<true,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**>
          (ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3)

{
  ThreadTask **ppTVar1;

  ppTVar1 = __copy_move_a2<true,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
