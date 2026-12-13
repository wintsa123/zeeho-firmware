// 功能：功能未能确认；可见对 rtw_get_rx_chk_limit、printk 的调用。
// 名称：proc_get_rx_chk_limit
// 地址：0x8847a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_rx_chk_limit(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      uVar1 = rtw_get_rx_chk_limit(uVar1);
      printk("%s%sRTW: Rx chk limit : %d\n",&_LC1,&_LC1,uVar1);
    }
  }
  else {
    uVar1 = rtw_get_rx_chk_limit(uVar1);
    seq_printf(param_1,"Rx chk limit : %d\n",uVar1);
  }
  return 0;
}
