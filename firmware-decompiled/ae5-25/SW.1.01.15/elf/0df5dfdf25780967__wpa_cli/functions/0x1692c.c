// 功能：调用 strlen 计算字符串长度；调用 strncmp 在给定长度内比较字符串。
// 名称：FUN_0001692c
// 地址：0x1692c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

bool FUN_0001692c(char *param_1,char *param_2)

{
  size_t __n;
  int iVar1;

  __n = strlen(param_2);
  iVar1 = strncmp(param_1,param_2,__n);
  return iVar1 == 0;
}
