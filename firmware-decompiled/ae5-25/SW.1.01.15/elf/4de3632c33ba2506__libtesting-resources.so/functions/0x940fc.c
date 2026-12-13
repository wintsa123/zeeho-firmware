// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<testing::TestPartResult&>
// 地址：0x940fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<testing::TestPartResult&>(TestPartResult *param_1)

{
  type *ptVar1;

  ptVar1 = move<testing::TestPartResult&>(param_1);
  return ptVar1;
}
