// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：rtw_odm_get_perpkt_rssi
// 地址：0x60d40
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_get_perpkt_rssi(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  iVar1 = *(int *)(param_2 + 0x44f0);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (*(byte *)(iVar1 + 0x507f) < 0x54) {
        pcVar2 = (&_HDATA_RATE)[*(byte *)(iVar1 + 0x507f)];
      }
      else {
        pcVar2 = "UNKNOWN";
      }
      printk("%s%sRTW: rx_rate = %s, rssi_a = %d(%%), rssi_b = %d(%%)\n",&_LC1,&_LC1,pcVar2,
             *(undefined1 *)(iVar1 + 0x5045),*(undefined1 *)(iVar1 + 0x5046));
    }
  }
  else {
    if (*(byte *)(iVar1 + 0x507f) < 0x54) {
      pcVar2 = (&_HDATA_RATE)[*(byte *)(iVar1 + 0x507f)];
    }
    else {
      pcVar2 = "UNKNOWN";
    }
    seq_printf(param_1,"rx_rate = %s, rssi_a = %d(%%), rssi_b = %d(%%)\n",pcVar2,
               *(undefined1 *)(iVar1 + 0x5045),*(undefined1 *)(iVar1 + 0x5046));
  }
  return;
}
