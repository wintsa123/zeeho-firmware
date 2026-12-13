// 功能：功能未能确认；可见对 rtw_hal_write_bbreg 的调用。
// 名称：rtw_reset_mac_rx_counters
// 地址：0x972f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_reset_mac_rx_counters(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  if (((byte)(cVar1 - 0x18U) < 0xb) || ((byte)(cVar1 - 0x27U) < 6)) {
    rtw_hal_write_bbreg(param_1,0x608,0x80000,1);
  }
  rtw_hal_write_bbreg(param_1,0x664,0x8000000,1);
  rtw_hal_write_bbreg(param_1,0x664,0x8000000,0);
  return;
}
