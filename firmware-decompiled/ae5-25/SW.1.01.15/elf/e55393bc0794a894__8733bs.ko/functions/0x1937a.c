// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_defs_param
// 地址：0x1937a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_defs_param(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s %15s\n",&_LC1,&_LC1,"lmt_sta","lmt_time");
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %-15u %-15u\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x44),
               *(undefined4 *)(iVar1 + 0x48));
      }
    }
  }
  else {
    seq_printf(param_1,"%s %15s\n","lmt_sta","lmt_time");
    seq_printf(param_1,"%-15u %-15u\n",*(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x48));
  }
  return 0;
}
