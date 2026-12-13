// 功能：通过过程链接表转发对 testing::internal::PrintWideStringTo 的调用。
// 名称：PrintWideStringTo
// 地址：0x94810
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::PrintWideStringTo(wstring *param_1,ostream *param_2)

{
  PrintWideStringTo(param_1,param_2);
  return;
}
