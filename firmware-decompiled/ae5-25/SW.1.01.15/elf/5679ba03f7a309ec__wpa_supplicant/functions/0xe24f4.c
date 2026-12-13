// 功能：功能未能确认。
// 名称：FUN_000e24f4
// 地址：0xe24f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000e24f4(int param_1)

{
  char *pcVar1;

  if (param_1 - 1U < 0xc) {
    pcVar1 = *(char **)(&DAT_0015ba1c + (param_1 - 1U) * 4);
  }
  else {
    pcVar1 = "unknown";
  }
  return pcVar1;
}
