// 功能：通过过程链接表转发对 testing::internal::UniversalPrinter::Print 的调用。
// 名称：Print
// 地址：0x9b78c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::UniversalPrinter<unsigned_long_long>::Print
               (ulonglong *param_1,ostream *param_2)

{
  Print(param_1,param_2);
  return;
}
