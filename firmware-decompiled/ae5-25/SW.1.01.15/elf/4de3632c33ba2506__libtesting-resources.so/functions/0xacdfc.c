// 功能：调用 fflush 刷新流缓冲区。
// 名称：OnEnvironmentsTearDownStart
// 地址：0xacdfc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::OnEnvironmentsTearDownStart(testing::UnitTest
   const&) */

void testing::internal::PrettyUnitTestResultPrinter::OnEnvironmentsTearDownStart(UnitTest *param_1)

{
  FUN_000ac6c8(2,"[----------] ");
  puts("Global test environment tear-down");
  fflush(stdout);
  return;
}
