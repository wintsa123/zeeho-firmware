// 功能：功能未能确认；可见对 rtw_halmac_get_rx_drv_info_sz、printk 的调用。
// 名称：rtl8733b_get_rx_drv_info_size
// 地址：0xad304
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtl8733b_get_rx_drv_info_size(int param_1)

{
  int iVar1;
  undefined1 local_11 [5];

  local_11[0] = 0x50;
  iVar1 = rtw_halmac_get_rx_drv_info_sz(*(undefined4 *)(param_1 + 0x14),local_11);
  if (iVar1 != 0) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s(%s): Fail to get DRV INFO size!!(err=%d)\n",&_LC2,&_LC2,
             "rtl8733b_get_rx_drv_info_size",*(undefined4 *)(param_1 + 0x463c),iVar1);
    }
    local_11[0] = 0x50;
  }
  return local_11[0];
}
