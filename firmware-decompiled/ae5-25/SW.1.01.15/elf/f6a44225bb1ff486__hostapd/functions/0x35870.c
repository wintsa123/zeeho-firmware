// 功能：功能未能确认；检查条件 param_1 < 0x80。
// 名称：FUN_00035870
// 地址：0x35870
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_00035870(uint param_1)

{
  char *pcVar1;

  if (param_1 < 0x80) {
    pcVar1 = (&PTR_s_SUCCESS_000b21e3_0x26_00093e28)[param_1];
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
