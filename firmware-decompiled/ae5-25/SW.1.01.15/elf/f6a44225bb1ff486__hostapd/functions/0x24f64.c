// 功能：功能未能确认。
// 名称：FUN_00024f64
// 地址：0x24f64
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_00024f64(int *param_1)

{
  char *pcVar1;
  uint uVar2;

  uVar2 = *(int *)(*(int *)(*param_1 + 0xc) + 0x40) - 1;
  if (uVar2 < 3) {
    pcVar1 = *(char **)(&DAT_0008c094 + uVar2 * 4);
  }
  else {
    pcVar1 = "802.11b";
  }
  return pcVar1;
}
