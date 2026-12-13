// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_0007faec
// 地址：0x7faec
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_0007faec(uint param_1)

{
  char *pcVar1;

  if (param_1 < 4) {
    pcVar1 = (&PTR_DAT_000bb668)[param_1];
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
