// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**>
// 地址：0x3e21e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Threading::ThreadTask** std::__copy_move_a2<true,
   Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**>(Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**, Aws::Utils::Threading::ThreadTask**) */

ThreadTask **
std::__copy_move_a2<true,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**>
          (ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3)

{
  ThreadTask **ppTVar1;
  ThreadTask **ppTVar2;
  ThreadTask **ppTVar3;
  ThreadTask **local_1c;
  ThreadTask **local_18;
  ThreadTask **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppTVar1 = __niter_base<Aws::Utils::Threading::ThreadTask**>(param_1);
  ppTVar2 = __niter_base<Aws::Utils::Threading::ThreadTask**>(local_18);
  ppTVar3 = __niter_base<Aws::Utils::Threading::ThreadTask**>(local_1c);
  ppTVar1 = __copy_move_a<true,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**>
                      (ppTVar1,ppTVar2,ppTVar3);
  ppTVar1 = __niter_wrap<Aws::Utils::Threading::ThreadTask**>(&local_1c,ppTVar1);
  return ppTVar1;
}
