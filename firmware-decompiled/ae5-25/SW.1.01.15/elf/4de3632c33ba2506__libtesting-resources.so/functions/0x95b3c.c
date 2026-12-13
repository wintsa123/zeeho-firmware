// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::TestPartResult>
// 地址：0x95b3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestPartResult * std::forward<testing::TestPartResult>(type *param_1)

{
  TestPartResult *pTVar1;

  pTVar1 = forward<testing::TestPartResult>(param_1);
  return pTVar1;
}
