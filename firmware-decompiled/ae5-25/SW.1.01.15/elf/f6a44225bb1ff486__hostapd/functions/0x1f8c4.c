// 功能：功能未能确认；检查条件 param_1 < 7。
// 名称：FUN_0001f8c4
// 地址：0x1f8c4
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_0001f8c4(uint param_1)

{
  char *pcVar1;

  if (param_1 < 7) {
    pcVar1 = *(char **)(&DAT_00089670 + param_1 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
