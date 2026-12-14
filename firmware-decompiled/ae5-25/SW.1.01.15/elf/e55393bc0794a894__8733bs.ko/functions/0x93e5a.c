// 功能：实现 rtw_hal_update_sta_ra_info：设置、写入或发送数据；调用 rtw_hal_update_sta_mimo_type、rtw_hal_update_sta_smps_cap、rtw_hal_update_sta_rate_mask。
// 名称：rtw_hal_update_sta_ra_info
// 地址：0x93e5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_update_sta_ra_info(undefined4 param_1,undefined4 param_2)

{
  rtw_hal_update_sta_mimo_type();
  rtw_hal_update_sta_smps_cap(param_1,param_2);
  rtw_hal_update_sta_rate_mask(param_1,param_2);
  return;
}
