// 功能：通过过程链接表转发对 Aws::Environment::SetEnv 的调用。
// 名称：SetEnv
// 地址：0x942e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void Aws::Environment::SetEnv(char *param_1,char *param_2,int param_3)

{
  SetEnv(param_1,param_2,param_3);
  return;
}
