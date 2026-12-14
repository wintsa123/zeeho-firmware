// 功能：实现 hal_mpt_tssi_set_power_offset：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s()===> path%d = %d "，根据条件分支处理。
// 名称：hal_mpt_tssi_set_power_offset
// 地址：0xad8a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_tssi_set_power_offset(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (rtw_drv_log_level < 4) {
    return;
  }
  printk("%s%sRTW: %s()===>  path%d = %d\n",&_LC0,&_LC0,"hal_mpt_tssi_set_power_offset",param_3,
         param_2);
  return;
}
