// 功能：通过过程链接表转发对 testing::internal::PrintStringTo 的调用。
// 名称：PrintStringTo
// 地址：0x98dbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::PrintStringTo(string *param_1,ostream *param_2)

{
  PrintStringTo(param_1,param_2);
  return;
}
