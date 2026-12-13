// 功能：通过过程链接表转发对 std::move_backward 的调用。
// 名称：move_backward<testing::TestSuite**,testing::TestSuite**>
// 地址：0x9b1f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestSuite **
std::move_backward<testing::TestSuite**,testing::TestSuite**>
          (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3)

{
  TestSuite **ppTVar1;

  ppTVar1 = move_backward<testing::TestSuite**,testing::TestSuite**>(param_1,param_2,param_3);
  return ppTVar1;
}
