// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// 名称：FUN_000832a4
// 地址：0x832a4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000832a4(char *param_1,char *param_2)

{
  size_t __n;
  int iVar1;

  __n = strlen(param_2);
  iVar1 = strncmp(param_1,param_2,__n);
  if (iVar1 == 0) {
    if ((param_1[__n] == '\0') || (param_1[__n] == '.')) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}
