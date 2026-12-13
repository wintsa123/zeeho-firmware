// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_tx_power_offset
// 地址：0x1c490
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_tx_power_offset(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Tx power offset - %u\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x47fe));
    }
  }
  else {
    seq_printf(param_1,"Tx power offset - %u\n",*(undefined1 *)(iVar1 + 0x47fe));
  }
  return 0;
}
