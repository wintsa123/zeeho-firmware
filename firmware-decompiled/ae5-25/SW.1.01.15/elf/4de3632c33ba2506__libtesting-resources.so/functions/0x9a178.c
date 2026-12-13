// 功能：通过过程链接表转发对 testing::internal::Int32FromEnvOrDie 的调用。
// 名称：Int32FromEnvOrDie
// 地址：0x9a178
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::Int32FromEnvOrDie(char *param_1,int param_2)

{
  Int32FromEnvOrDie(param_1,param_2);
  return;
}
