// 功能：实现 rtw_hal_get_tsftr_by_port：查询、读取或获取所需数据；调用 printk、port，使用字符串 "%s%sRTW: ERROR %s unknow chip type "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_get_tsftr_by_port
// 地址：0x95d42
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined8 rtw_hal_get_tsftr_by_port(int param_1,uint param_2)

{
  if (param_2 < (byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 5]) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s unknow chip type\n",&_LC2,&_LC2,"rtw_hal_get_tsftr_by_port");
    }
  }
  else if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR %s invalid port(%d) \n",&_LC2,&_LC2,"rtw_hal_get_tsftr_by_port",param_2);
  }
  return 0;
}
