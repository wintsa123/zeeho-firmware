// 功能：UniversalPrinter<unsigned int>::Print：调用 PrintTo<unsigned int> 输出无符号整型。
// 名称：Print
// 地址：0x9f290
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UniversalPrinter<unsigned int>::Print(unsigned int const&, std::ostream*) */

void testing::internal::UniversalPrinter<unsigned_int>::Print(uint *param_1,ostream *param_2)

{
  PrintTo<unsigned_int>(param_1,param_2);
  return;
}
