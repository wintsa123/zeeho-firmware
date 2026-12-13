// 功能：将调用转交给 FUN_000b73f4。
// 名称：PrintTo
// 地址：0xa53c2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintTo(char16_t const*, std::ostream*) */

void testing::internal::PrintTo(wchar16 *param_1,ostream *param_2)

{
  FUN_000b73f4(param_1,param_2);
  return;
}
