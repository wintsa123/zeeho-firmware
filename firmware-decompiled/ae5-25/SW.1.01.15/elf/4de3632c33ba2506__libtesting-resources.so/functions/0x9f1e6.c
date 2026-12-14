// 功能：UniversalTersePrinter<unsigned int>::Print：把无符号整型值交给 UniversalPrint 输出到流。
// 名称：Print
// 地址：0x9f1e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UniversalTersePrinter<unsigned int>::Print(unsigned int const&, std::ostream*)
    */

void testing::internal::UniversalTersePrinter<unsigned_int>::Print(uint *param_1,ostream *param_2)

{
  UniversalPrint<unsigned_int>(param_1,param_2);
  return;
}
