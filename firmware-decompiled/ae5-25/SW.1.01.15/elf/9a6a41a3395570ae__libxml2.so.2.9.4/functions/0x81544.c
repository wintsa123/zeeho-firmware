// 功能：功能未能确认；可见调用方 xmlStrstr。
// 名称：FUN_00081544
// 地址：0x81544
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_00081544(char *param_1)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (*param_1 != '\0') {
    iVar2 = 1 - (int)param_1;
    do {
      pcVar1 = param_1 + iVar2;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
  }
  return pcVar1;
}
