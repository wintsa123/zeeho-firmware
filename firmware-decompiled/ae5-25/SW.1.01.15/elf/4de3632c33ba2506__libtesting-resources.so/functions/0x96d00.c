// 功能：通过过程链接表转发对 testing::internal::JsonUnitTestResultPrinter::PrintJsonUnitTest 的调用。
// 名称：PrintJsonUnitTest
// 地址：0x96d00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::JsonUnitTestResultPrinter::PrintJsonUnitTest
               (ostream *param_1,UnitTest *param_2)

{
  PrintJsonUnitTest(param_1,param_2);
  return;
}
