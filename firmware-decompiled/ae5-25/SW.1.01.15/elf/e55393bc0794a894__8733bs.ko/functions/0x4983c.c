// 功能：实现 dump_chplan_ver：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: %s%s-%s "，根据条件分支处理。
// 名称：dump_chplan_ver
// 地址：0x4983c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_chplan_ver(int param_1)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s%s-%s\n",&_LC1,&_LC1,&_LC59,&_LC62,&_LC61);
    }
  }
  else {
    seq_printf(param_1,"%s%s-%s\n",&_LC59,&_LC62,&_LC61);
  }
  return;
}
