// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：__relocate_a_1<testing::TestEventListener*,testing::TestEventListener*>
// 地址：0xd27ea
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<testing::TestEventListener*, void>::value,
   testing::TestEventListener**>::type std::__relocate_a_1<testing::TestEventListener*,
   testing::TestEventListener*>(testing::TestEventListener**, testing::TestEventListener**,
   testing::TestEventListener**, std::allocator<testing::TestEventListener*>&) */

TestEventListener **
std::__relocate_a_1<testing::TestEventListener*,testing::TestEventListener*>
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3,
          allocator *param_4)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
