// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：__relocate_a_1<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
// 地址：0x3ded9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<Aws::Utils::Threading::ThreadTask*, void>::value,
   Aws::Utils::Threading::ThreadTask**>::type
   std::__relocate_a_1<Aws::Utils::Threading::ThreadTask*,
   Aws::Utils::Threading::ThreadTask*>(Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**, Aws::Utils::Threading::ThreadTask**,
   std::allocator<Aws::Utils::Threading::ThreadTask*>&) */

ThreadTask **
std::__relocate_a_1<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
          (ThreadTask **param_1,ThreadTask **param_2,ThreadTask **param_3,allocator *param_4)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
