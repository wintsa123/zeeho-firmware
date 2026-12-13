// 功能：调用 TestInfo::is_reportable 并返回其结果。
// 名称：TestReportable
// 地址：0xbb27c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::TestReportable(testing::TestInfo const*) */

undefined4 testing::TestSuite::TestReportable(TestInfo *param_1)

{
  undefined4 uVar1;

  uVar1 = TestInfo::is_reportable(param_1);
  return uVar1;
}
