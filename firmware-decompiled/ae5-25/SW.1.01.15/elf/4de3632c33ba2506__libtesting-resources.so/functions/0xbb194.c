// 功能：功能未能确认；可见对 TestInfo::should_run、TestInfo::result 的调用。
// 名称：TestPassed
// 地址：0xbb194
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::TestPassed(testing::TestInfo const*) */

undefined4 testing::TestSuite::TestPassed(TestInfo *param_1)

{
  int iVar1;
  TestResult *this;

  iVar1 = TestInfo::should_run(param_1);
  if (iVar1 != 0) {
    this = (TestResult *)TestInfo::result(param_1);
    iVar1 = TestResult::Passed(this);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}
