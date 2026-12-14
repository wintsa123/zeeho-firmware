// 功能：对 vector<Aws::Utils::Threading::ThreadTask*> 的源区间 [first,last) 做 relocate（迁移式搬移）：在目标未初始化存储中移动构造每个 Aws::Utils::Threading::ThreadTask* 并销毁源对象，返回目标末指针；用于 vector 扩容搬移元素。
// 名称：_S_do_relocate
// 地址：0x3d5006
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*>
   >::_S_do_relocate(Aws::Utils::Threading::ThreadTask**, Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**, std::allocator<Aws::Utils::Threading::ThreadTask*>&,
   std::integral_constant<bool, true>) */

ThreadTask **
std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
_S_do_relocate(ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3,allocator *param_4)

{
  ThreadTask **ppTVar1;

  ppTVar1 = __relocate_a<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask**,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                      (param_1,param_2,param_3,param_4);
  return ppTVar1;
}
