// 功能：UniversalTersePrinter<unsigned long long>::Print：把无符号长整型值交给 UniversalPrint 输出到流。
// 名称：Print
// 地址：0x9f1cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UniversalTersePrinter<unsigned long long>::Print(unsigned long long const&,
   std::ostream*) */

void testing::internal::UniversalTersePrinter<unsigned_long_long>::Print
               (ulonglong *param_1,ostream *param_2)

{
  UniversalPrint<unsigned_long_long>(param_1,param_2);
  return;
}
