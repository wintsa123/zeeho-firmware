// 功能：通过过程链接表转发对 testing::internal::String::WideCStringEquals 的调用。
// 名称：WideCStringEquals
// 地址：0x99980
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::String::WideCStringEquals(wchar_t *param_1,wchar_t *param_2)

{
  WideCStringEquals(param_1,param_2);
  return;
}
