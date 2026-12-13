// 功能：功能未能确认；可见对 _rtw_read8、printk 的调用。
// 名称：proc_get_ack_timeout
// 地址：0x21f20
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_ack_timeout(int param_1)

{
  undefined4 uVar1;

  uVar1 = _rtw_read8(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),0x640);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Current ACK Timeout = %d us (0x%x).\n",&_LC1,&_LC1,uVar1,uVar1);
    }
  }
  else {
    seq_printf(param_1,"Current ACK Timeout = %d us (0x%x).\n",uVar1,uVar1);
  }
  return 0;
}
