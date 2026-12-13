// 功能：功能未能确认；可见对 TestInfo::test_suite_name、TestInfo::name 的调用。
// 名称：OnTestStart
// 地址：0xacb1c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::OnTestStart(testing::TestInfo const&) */

void testing::internal::PrettyUnitTestResultPrinter::OnTestStart(TestInfo *param_1)

{
  char *pcVar1;
  char *pcVar2;

  FUN_000ac6c8(2,"[ RUN      ] ");
  pcVar1 = (char *)TestInfo::test_suite_name();
  pcVar2 = (char *)TestInfo::name();
  PrintTestName(pcVar1,pcVar2);
  putchar(10);
  fflush(stdout);
  return;
}
