// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00033614
// 地址：0x33614
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033614(char *param_1)

{
  size_t sVar1;

  if (param_1 == (char *)0x0) {
    return;
  }
  sVar1 = strlen(param_1);
  FUN_00033606(param_1,sVar1);
  free(param_1);
  return;
}
