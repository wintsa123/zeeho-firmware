// 功能：实现 dump_txpwr_antenna_gain：输出日志或调试信息；调用 printk、d、seq_printf，使用字符串 "%s%sRTW: %d (mBi) "，根据条件分支处理，读写参数对象字段。
// 名称：dump_txpwr_antenna_gain
// 地址：0xa5732
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_txpwr_antenna_gain(int param_1,int param_2)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %d (mBi)\n",&_LC0,&_LC0,(int)*(short *)(*(int *)(param_2 + 0x14) + 0xa50));
    }
  }
  else {
    seq_printf(param_1,"%d (mBi)\n",(int)*(short *)(*(int *)(param_2 + 0x14) + 0xa50));
  }
  return;
}
