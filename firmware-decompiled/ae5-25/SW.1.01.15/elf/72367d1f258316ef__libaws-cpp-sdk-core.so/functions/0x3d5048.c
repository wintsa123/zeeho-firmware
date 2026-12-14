// 功能：带分配器的未初始化拷贝：把源区间（元素 Aws::Utils::Threading::ThreadTask*，可能是 move_iterator）逐元素用 Aws::Utils::Threading::ThreadTask* 构造到目标 Aws::Utils::Threading::ThreadTask** 指向的存储，返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
// 地址：0x3d5048
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003d505c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Threading::ThreadTask**
   std::__uninitialized_copy_a<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,
   Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask*>(std::move_iterator<Aws::Utils::Threading::ThreadTask**>,
   std::move_iterator<Aws::Utils::Threading::ThreadTask**>, Aws::Utils::Threading::ThreadTask**,
   std::allocator<Aws::Utils::Threading::ThreadTask*>&) */

ThreadTask **
std::
__uninitialized_copy_a<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ThreadTask **ppTVar1;

  ppTVar1 = uninitialized_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
