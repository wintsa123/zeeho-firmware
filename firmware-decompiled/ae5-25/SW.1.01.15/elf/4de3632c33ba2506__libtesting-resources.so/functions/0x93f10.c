// 功能：通过过程链接表转发对 testing::internal::PrintWithFallback 的调用。
// 名称：PrintWithFallback<unsigned_int>
// 地址：0x93f10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::PrintWithFallback<unsigned_int>(uint *param_1,ostream *param_2)

{
  PrintWithFallback<unsigned_int>(param_1,param_2);
  return;
}
