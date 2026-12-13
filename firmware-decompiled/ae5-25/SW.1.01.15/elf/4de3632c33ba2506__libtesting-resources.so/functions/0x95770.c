// 功能：通过过程链接表转发对 testing::internal::StringFromGTestEnv 的调用。
// 名称：StringFromGTestEnv
// 地址：0x95770
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::StringFromGTestEnv(char *param_1,char *param_2)

{
  StringFromGTestEnv(param_1,param_2);
  return;
}
