// 功能：通过过程链接表转发对 testing::internal::posix::StrCaseCmp 的调用。
// 名称：StrCaseCmp
// 地址：0x99c20
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::StrCaseCmp(char *param_1,char *param_2)

{
  StrCaseCmp(param_1,param_2);
  return;
}
