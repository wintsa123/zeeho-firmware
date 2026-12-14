// 功能：实现 rtw_sec_camid_is_drv_forbid：检查条件或比较数据并返回判断结果；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_u…"，根据条件分支处理。
// 名称：rtw_sec_camid_is_drv_forbid
// 地址：0x3e270
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_sec_camid_is_drv_forbid(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 0x20) {
    if ((1 << (param_2 & 0xff) & 0xff0U) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x3a6,param_3,param_4,
                       param_4);
    uVar1 = 1;
  }
  return uVar1;
}
