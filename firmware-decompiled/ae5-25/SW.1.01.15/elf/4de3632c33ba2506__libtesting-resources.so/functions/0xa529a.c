// 功能：PrintTo(wchar_t,ostream*)：通过 PrintCharAndCodeTo<wchar_t> 输出宽字符及其码值。
// 名称：PrintTo
// 地址：0xa529a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintTo(wchar_t, std::ostream*) */

void testing::internal::PrintTo(wchar_t param_1,ostream *param_2)

{
  PrintCharAndCodeTo<wchar_t>(param_1,param_2);
  return;
}
