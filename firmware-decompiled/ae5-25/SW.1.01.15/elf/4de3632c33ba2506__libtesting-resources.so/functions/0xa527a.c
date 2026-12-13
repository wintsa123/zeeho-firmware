// 功能：功能未能确认。
// 名称：PrintTo
// 地址：0xa527a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintTo(signed char, std::ostream*) */

void testing::internal::PrintTo(char param_1,undefined4 param_2)

{
  PrintCharAndCodeTo<signed_char>((int)param_1,param_2);
  return;
}
