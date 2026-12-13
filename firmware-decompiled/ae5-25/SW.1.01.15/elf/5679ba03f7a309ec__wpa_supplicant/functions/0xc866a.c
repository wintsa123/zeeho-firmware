// 功能：功能未能确认；检查条件 param_1 < 0x3e。
// 名称：FUN_000c866a
// 地址：0xc866a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000c866a(uint param_1)

{
  char *pcVar1;

  if (param_1 < 0x3e) {
    pcVar1 = *(char **)(&DAT_0014cad4 + param_1 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
