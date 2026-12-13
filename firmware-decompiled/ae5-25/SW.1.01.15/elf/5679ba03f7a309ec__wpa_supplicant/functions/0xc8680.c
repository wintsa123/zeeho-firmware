// 功能：功能未能确认；检查条件 param_1 < 6。
// 名称：FUN_000c8680
// 地址：0xc8680
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000c8680(uint param_1)

{
  char *pcVar1;

  if (param_1 < 6) {
    pcVar1 = *(char **)(&DAT_0014cbcc + param_1 * 4);
  }
  else {
    pcVar1 = "unknown";
  }
  return pcVar1;
}
