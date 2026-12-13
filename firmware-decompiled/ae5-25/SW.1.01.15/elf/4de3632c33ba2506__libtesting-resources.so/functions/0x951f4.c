// 功能：通过过程链接表转发对 testing::internal::String::CaseInsensitiveCStringEquals 的调用。
// 名称：CaseInsensitiveCStringEquals
// 地址：0x951f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::String::CaseInsensitiveCStringEquals(char *param_1,char *param_2)

{
  CaseInsensitiveCStringEquals(param_1,param_2);
  return;
}
