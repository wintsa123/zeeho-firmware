// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：__relocate_a_1<testing::TestInfo*,testing::TestInfo*>
// 地址：0xd2646
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<testing::TestInfo*, void>::value,
   testing::TestInfo**>::type std::__relocate_a_1<testing::TestInfo*,
   testing::TestInfo*>(testing::TestInfo**, testing::TestInfo**, testing::TestInfo**,
   std::allocator<testing::TestInfo*>&) */

TestInfo **
std::__relocate_a_1<testing::TestInfo*,testing::TestInfo*>
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3,allocator *param_4)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
