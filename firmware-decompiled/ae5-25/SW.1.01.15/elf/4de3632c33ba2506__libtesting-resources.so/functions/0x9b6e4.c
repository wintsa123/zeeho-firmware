// 功能：通过过程链接表转发对 testing::internal::JsonUnitTestResultPrinter::OutputJsonTestResult 的调用。
// 名称：OutputJsonTestResult
// 地址：0x9b6e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::JsonUnitTestResultPrinter::OutputJsonTestResult
               (ostream *param_1,TestResult *param_2)

{
  OutputJsonTestResult(param_1,param_2);
  return;
}
