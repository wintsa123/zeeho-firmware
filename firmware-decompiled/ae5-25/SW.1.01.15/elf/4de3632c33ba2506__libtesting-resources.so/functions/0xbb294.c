// 功能：调用 TestInfo::should_run 并返回其结果。
// 名称：ShouldRunTest
// 地址：0xbb294
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::ShouldRunTest(testing::TestInfo const*) */

undefined4 testing::TestSuite::ShouldRunTest(TestInfo *param_1)

{
  undefined4 uVar1;

  uVar1 = TestInfo::should_run(param_1);
  return uVar1;
}
