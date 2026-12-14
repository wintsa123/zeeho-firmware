// 功能：实现 rtw_macid_ctl_set_rate_bmp0：设置、写入或发送数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_macid_ctl_set_rate_bmp0
// 地址：0x41b48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_macid_ctl_set_rate_bmp0(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if (param_2 < uVar1) {
    param_1 = param_1 + param_2 * 4;
  }
  if (param_2 < uVar1) {
    *(undefined4 *)(param_1 + 0x7c) = param_3;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x10cf,param_3,uVar1,
                       param_4);
  }
  return;
}
