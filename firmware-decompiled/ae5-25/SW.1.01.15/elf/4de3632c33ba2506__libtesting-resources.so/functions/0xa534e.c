// 功能：将调用转交给 FUN_000b728c。
// 名称：UniversalPrintArray
// 地址：0xa534e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UniversalPrintArray(char16_t const*, unsigned int, std::ostream*) */

void testing::internal::UniversalPrintArray(wchar16 *param_1,uint param_2,ostream *param_3)

{
  FUN_000b728c(param_1,param_2,param_3);
  return;
}
