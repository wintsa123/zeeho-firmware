// 功能：功能未能确认；检查条件 param_1 < 7。
// 名称：FUN_00088110
// 地址：0x88110
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00088110(uint param_1)

{
  char *pcVar1;

  if (param_1 < 7) {
    pcVar1 = *(char **)(&DAT_0012cbc4 + param_1 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
