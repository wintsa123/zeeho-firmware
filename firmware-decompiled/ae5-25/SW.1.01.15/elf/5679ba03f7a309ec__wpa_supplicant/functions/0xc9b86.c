// 功能：功能未能确认；检查条件 param_1 < 10。
// 名称：FUN_000c9b86
// 地址：0xc9b86
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000c9b86(uint param_1)

{
  char *pcVar1;

  if (param_1 < 10) {
    pcVar1 = *(char **)(&DAT_0014fb54 + param_1 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
