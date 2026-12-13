// 功能：功能未能确认；可见对 UnitTest::skipped_test_count、UnitTest::total_test_suite_count 的调用。
// 名称：PrintSkippedTests
// 地址：0xad094
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::PrintSkippedTests(testing::UnitTest const&) */

void testing::internal::PrettyUnitTestResultPrinter::PrintSkippedTests(UnitTest *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  TestSuite *this;
  TestInfo *this_00;
  TestResult *this_01;
  char *param1;
  char *param2;
  int local_18;
  int local_14;

  iVar3 = UnitTest::skipped_test_count(param_1);
  if (iVar3 != 0) {
    for (local_14 = 0; iVar3 = UnitTest::total_test_suite_count(param_1), local_14 < iVar3;
        local_14 = local_14 + 1) {
      this = (TestSuite *)UnitTest::GetTestSuite(param_1,local_14);
      cVar2 = TestSuite::should_run(this);
      if ((cVar2 == '\x01') && (iVar3 = TestSuite::skipped_test_count(this), iVar3 != 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (!bVar1) {
        for (local_18 = 0; iVar3 = TestSuite::total_test_count(this), local_18 < iVar3;
            local_18 = local_18 + 1) {
          this_00 = (TestInfo *)TestSuite::GetTestInfo(this,local_18);
          cVar2 = TestInfo::should_run(this_00);
          if (cVar2 == '\x01') {
            this_01 = (TestResult *)TestInfo::result(this_00);
            cVar2 = TestResult::Skipped(this_01);
            if (cVar2 != '\x01') goto LAB_000ad14a;
            bVar1 = false;
          }
          else {
LAB_000ad14a:
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_000ac6c8(2,"[  SKIPPED ] ");
            param1 = (char *)TestSuite::name();
            param2 = (char *)TestInfo::name();
            printf("%s.%s",param1,param2);
            putchar(10);
          }
        }
      }
    }
  }
  return;
}
