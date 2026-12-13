// 功能：调用 setenv 并返回其结果。
// 名称：SetEnv
// 地址：0xd5f20
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Environment::SetEnv(char const*, char const*, int) */

int Aws::Environment::SetEnv(char *param_1,char *param_2,int param_3)

{
  int iVar1;

  iVar1 = setenv(param_1,param_2,param_3);
  return iVar1;
}
