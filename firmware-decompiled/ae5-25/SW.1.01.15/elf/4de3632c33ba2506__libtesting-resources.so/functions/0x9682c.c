// 功能：通过过程链接表转发对 testing::internal::JsonUnitTestResultPrinter::OutputJsonTestInfo 的调用。
// 名称：OutputJsonTestInfo
// 地址：0x9682c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::JsonUnitTestResultPrinter::OutputJsonTestInfo
               (ostream *param_1,char *param_2,TestInfo *param_3)

{
  OutputJsonTestInfo(param_1,param_2,param_3);
  return;
}
