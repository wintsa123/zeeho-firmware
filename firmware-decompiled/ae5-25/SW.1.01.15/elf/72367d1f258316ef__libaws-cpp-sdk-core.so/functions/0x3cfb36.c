// 功能：把 ThreadTask* 源区间按“移动或拷贝”策略迁移到未初始化目标区（__uninitialized_move_if_noexcept_a），返回目标末迭代器。
// 名称：__uninitialized_move_if_noexcept_a<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**,std::allocator<Aws::Utils::Threading::ThreadTask*>>
// 地址：0x3cfb36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003cfb5a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Threading::ThreadTask**
   std::__uninitialized_move_if_noexcept_a<Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**, std::allocator<Aws::Utils::Threading::ThreadTask*>
   >(Aws::Utils::Threading::ThreadTask**, Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**, std::allocator<Aws::Utils::Threading::ThreadTask*>&) */

ThreadTask **
std::
__uninitialized_move_if_noexcept_a<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**,std::allocator<Aws::Utils::Threading::ThreadTask*>>
          (ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3,allocator *param_4)

{
  undefined4 uVar1;
  ThreadTask **ppTVar2;

  __make_move_if_noexcept_iterator<Aws::Utils::Threading::ThreadTask*,std::move_iterator<Aws::Utils::Threading::ThreadTask**>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::Utils::Threading::ThreadTask*,std::move_iterator<Aws::Utils::Threading::ThreadTask**>>
                    (param_2);
  ppTVar2 = __uninitialized_copy_a<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
                      (uVar1,uVar1,param_3,param_4);
  return ppTVar2;
}
