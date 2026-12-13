// 功能：功能未能确认；可见对 _rtw_read8、printk 的调用。
// 名称：proc_get_ack_timeout
// 地址：0x21924
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_ack_timeout(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480);
  uVar1 = _rtw_read8(uVar2,0x640);
  uVar2 = _rtw_read8(uVar2,0x639);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Current CCK packet ACK Timeout = %d us (0x%x).\n",&_LC1,&_LC1,uVar2,uVar2);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Current non-CCK packet ACK Timeout = %d us (0x%x).\n",&_LC1,&_LC1,uVar1,
               uVar1);
      }
    }
  }
  else {
    seq_printf(param_1,"Current CCK packet ACK Timeout = %d us (0x%x).\n",uVar2,uVar2);
    seq_printf(param_1,"Current non-CCK packet ACK Timeout = %d us (0x%x).\n",uVar1,uVar1);
  }
  return 0;
}
