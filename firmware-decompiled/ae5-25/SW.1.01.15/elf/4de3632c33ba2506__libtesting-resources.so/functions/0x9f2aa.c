// 功能：PrintTo<unsigned long long>：调用 PrintWithFallback<unsigned long long> 输出无符号长整型。
// 名称：PrintTo<unsigned_long_long>
// 地址：0x9f2aa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::PrintTo<unsigned long long>(unsigned long long const&, std::ostream*) */

void testing::internal::PrintTo<unsigned_long_long>(ulonglong *param_1,ostream *param_2)

{
  PrintWithFallback<unsigned_long_long>(param_1,param_2);
  return;
}
