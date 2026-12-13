// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_ht_option
// 地址：0x1a964
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_ht_option(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ht_option=%d\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x574));
    }
  }
  else {
    seq_printf(param_1,"ht_option=%d\n",*(undefined1 *)(iVar1 + 0x574));
  }
  return 0;
}
