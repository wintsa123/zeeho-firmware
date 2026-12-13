// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_txpwr_antenna_gain
// 地址：0xa3656
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_txpwr_antenna_gain(int param_1,int param_2)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %d (mBi)\n",&_LC0,&_LC0,(int)*(short *)(*(int *)(param_2 + 0x14) + 0xa48));
    }
  }
  else {
    seq_printf(param_1,"%d (mBi)\n",(int)*(short *)(*(int *)(param_2 + 0x14) + 0xa48));
  }
  return;
}
