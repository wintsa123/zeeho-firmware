// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0007007c
// 地址：0x7007c
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0007007c(undefined4 param_1,char *param_2)

{
  size_t sVar1;

  if (param_2 == (char *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = strlen(param_2);
  }
  return sVar1;
}
