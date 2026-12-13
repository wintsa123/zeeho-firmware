// 功能：功能未能确认；可见复制字符串、计算字符串长度的操作。
// 名称：FUN_0003ce20
// 地址：0x3ce20
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ce20(char *param_1,int *param_2)

{
  size_t sVar1;
  char *__src;

  __src = "";
  if (param_1 != (char *)0x0) {
    __src = param_1;
  }
  strcpy((char *)*param_2,__src);
  sVar1 = strlen(__src);
  *param_2 = *param_2 + sVar1 + 1;
  return 0;
}
