// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_rx_ampdu_density
// 地址：0x1e13c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_rx_ampdu_density(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (iVar1 != 0) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: rx ampdu densityg = %x\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x487c),
               param_4);
      }
    }
    else {
      seq_printf(param_1,"rx ampdu densityg = %x\n",*(undefined1 *)(iVar1 + 0x487c));
    }
  }
  return 0;
}
