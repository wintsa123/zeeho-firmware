// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**>
// 地址：0x3e244c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Threading::ThreadTask** std::__copy_move_a<true, Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**>(Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**, Aws::Utils::Threading::ThreadTask**) */

ThreadTask **
std::__copy_move_a<true,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**>
          (ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3)

{
  ThreadTask **ppTVar1;

  ppTVar1 = __copy_move<true,true,std::random_access_iterator_tag>::
            __copy_m<Aws::Utils::Threading::ThreadTask*>(param_1,param_2,param_3);
  return ppTVar1;
}
