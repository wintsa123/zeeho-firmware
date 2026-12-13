// 功能：功能未能确认；检查条件 param_1 < 0x3e。
// 名称：FUN_0008400a
// 地址：0x8400a
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_0008400a(uint param_1)

{
  char *pcVar1;

  if (param_1 < 0x3e) {
    pcVar1 = *(char **)(&DAT_000bde2c + param_1 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
