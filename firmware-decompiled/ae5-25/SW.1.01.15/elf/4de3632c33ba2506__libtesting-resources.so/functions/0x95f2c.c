// 功能：通过过程链接表转发对 testing::internal::SkipPrefix 的调用。
// 名称：SkipPrefix
// 地址：0x95f2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::SkipPrefix(char *param_1,char **param_2)

{
  SkipPrefix(param_1,param_2);
  return;
}
