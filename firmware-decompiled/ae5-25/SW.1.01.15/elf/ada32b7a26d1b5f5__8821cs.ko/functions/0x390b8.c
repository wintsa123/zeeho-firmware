// 功能：功能未能确认；可见对 rtw_mi_status 的调用。
// 名称：rtw_scan_backop_decision
// 地址：0x390b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rtw_scan_backop_decision(int param_1)

{
  byte bVar1;
  char local_18;
  char local_17;
  char local_15;
  char local_13;

  rtw_mi_status(param_1,&local_18);
  if (((local_17 != '\0') && ((*(byte *)(param_1 + 0x764) & 1) != 0)) ||
     ((bVar1 = 0, local_18 != '\0' &&
      (bVar1 = *(byte *)(param_1 + 0x764) & 2, (*(byte *)(param_1 + 0x764) & 2) != 0)))) {
    bVar1 = *(byte *)(param_1 + 0x764);
  }
  if (((local_13 != '\0') && ((*(byte *)(param_1 + 0x765) & 1) != 0)) ||
     ((local_15 != '\0' && ((*(byte *)(param_1 + 0x765) & 2) != 0)))) {
    bVar1 = bVar1 | *(byte *)(param_1 + 0x765);
  }
  return bVar1;
}
