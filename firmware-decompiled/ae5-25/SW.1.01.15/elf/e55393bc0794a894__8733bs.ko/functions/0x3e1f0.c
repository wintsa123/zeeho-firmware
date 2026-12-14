// 功能：实现 rtw_sec_camid_is_set：设置、写入或发送数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_u…"，根据条件分支处理，返回处理结果。
// 名称：rtw_sec_camid_is_set
// 地址：0x3e1f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_sec_camid_is_set(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 0x20) {
    if ((1 << (param_2 & 0xff) & *param_1) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x34d,param_3,param_4,
                       param_4);
    uVar1 = 0;
  }
  return uVar1;
}
