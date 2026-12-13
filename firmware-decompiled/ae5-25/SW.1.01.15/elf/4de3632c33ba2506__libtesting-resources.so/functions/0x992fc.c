// 功能：通过过程链接表转发对 testing::internal::SplitString 的调用。
// 名称：SplitString
// 地址：0x992fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::SplitString(string *param_1,char param_2,vector *param_3)

{
  SplitString(param_1,param_2,param_3);
  return;
}
