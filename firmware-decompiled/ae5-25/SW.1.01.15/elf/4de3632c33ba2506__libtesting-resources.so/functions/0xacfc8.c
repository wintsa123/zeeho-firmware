// 功能：功能未能确认；可见对 UnitTest::total_test_suite_count、UnitTest::GetTestSuite 的调用。
// 名称：PrintFailedTestSuites
// 地址：0xacfc8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::PrintFailedTestSuites(testing::UnitTest const&)
    */

void testing::internal::PrettyUnitTestResultPrinter::PrintFailedTestSuites(UnitTest *param_1)

{
  char cVar1;
  int iVar2;
  TestSuite *this;
  TestResult *this_00;
  char *pcVar3;
  int local_10;
  int local_c;

  local_c = 0;
  for (local_10 = 0; iVar2 = UnitTest::total_test_suite_count(param_1), local_10 < iVar2;
      local_10 = local_10 + 1) {
    this = (TestSuite *)UnitTest::GetTestSuite(param_1,local_10);
    cVar1 = TestSuite::should_run(this);
    if (cVar1 == '\x01') {
      this_00 = (TestResult *)TestSuite::ad_hoc_test_result(this);
      iVar2 = TestResult::Failed(this_00);
      if (iVar2 != 0) {
        FUN_000ac6c8(1,"[  FAILED  ] ");
        pcVar3 = (char *)TestSuite::name();
        printf("%s: SetUpTestSuite or TearDownTestSuite\n",pcVar3);
        local_c = local_c + 1;
      }
    }
  }
  if (0 < local_c) {
    if (local_c == 1) {
      pcVar3 = "SUITE";
    }
    else {
      pcVar3 = "SUITES";
    }
    printf("\n%2d FAILED TEST %s\n",local_c,pcVar3);
  }
  return;
}
