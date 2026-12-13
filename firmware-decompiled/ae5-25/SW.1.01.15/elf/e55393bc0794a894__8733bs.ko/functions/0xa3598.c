// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_txpwr_tpc_settings
// 地址：0xa3598
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_txpwr_tpc_settings(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x14);
  if (*(char *)(iVar1 + 0xabb) == '\0') {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: mode:DISABLE(%d)\n",&_LC0,&_LC0,0,param_4);
      }
    }
    else {
      seq_printf(param_1,"mode:DISABLE(%d)\n",0);
    }
  }
  else if (*(char *)(iVar1 + 0xabb) == '\x01') {
    if (param_1 == 0) {
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: mode:MANUAL(%d)\n",&_LC0,&_LC0,1,param_4), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: constraint:%d (mB)\n",&_LC0,&_LC0,*(undefined2 *)(iVar1 + 0xabc));
      }
    }
    else {
      seq_printf(param_1,"mode:MANUAL(%d)\n",1);
      seq_printf(param_1,"constraint:%d (mB)\n",*(undefined2 *)(iVar1 + 0xabc));
    }
  }
  return;
}
