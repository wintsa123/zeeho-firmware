// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<testing::TestPartResult>
// 地址：0x941b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestPartResult * std::__addressof<testing::TestPartResult>(TestPartResult *param_1)

{
  TestPartResult *pTVar1;

  pTVar1 = __addressof<testing::TestPartResult>(param_1);
  return pTVar1;
}
