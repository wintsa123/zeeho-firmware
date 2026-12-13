// 功能：功能未能确认；可见对 rtw_scan_abort_timeout、printk 的调用。
// 名称：proc_get_scan_abort
// 地址：0x1ad6a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_scan_abort(int param_1)

{
  undefined4 uVar1;

  uVar1 = rtw_scan_abort_timeout(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),10000);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %u\n",&_LC1,&_LC1,uVar1);
    }
  }
  else {
    seq_printf(param_1,&_LC355,uVar1);
  }
  return 0;
}
