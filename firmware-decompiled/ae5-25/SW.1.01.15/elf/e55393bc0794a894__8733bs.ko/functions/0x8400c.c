// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_tpt_mode
// 地址：0x8400c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_tpt_mode(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x14);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: current tpt_mode = %d\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0xd8c));
    }
  }
  else {
    seq_printf(param_1,"current tpt_mode = %d\n",*(undefined1 *)(iVar1 + 0xd8c));
  }
  return 0;
}
