// 功能：通过过程链接表转发对 testing::internal::ParseFlag 的调用。
// 名称：ParseFlag
// 地址：0x9b408
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::ParseFlag(char *param_1,char *param_2,int *param_3)

{
  ParseFlag(param_1,param_2,param_3);
  return;
}
