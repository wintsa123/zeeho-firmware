// 功能：通过过程链接表转发对 testing::internal::ParseNaturalNumber 的调用。
// 名称：ParseNaturalNumber<int>
// 地址：0x96f74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool testing::internal::ParseNaturalNumber<int>(string *param_1,int *param_2)

{
  bool bVar1;

  bVar1 = ParseNaturalNumber<int>(param_1,param_2);
  return bVar1;
}
