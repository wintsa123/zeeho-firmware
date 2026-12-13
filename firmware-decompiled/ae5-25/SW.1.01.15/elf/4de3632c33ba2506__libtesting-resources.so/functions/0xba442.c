// 功能：将调用转交给 PrintWideStringTo。
// 名称：PrintTo
// 地址：0xba442
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintTo(std::__cxx11::wstring const&, std::ostream*) */

void testing::internal::PrintTo(wstring *param_1,ostream *param_2)

{
  PrintWideStringTo(param_1,param_2);
  return;
}
