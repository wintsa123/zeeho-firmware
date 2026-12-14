// 功能：Pretty 打印器处理单条测试开始：输出 "[ RUN      ] 套件.测试名"。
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
