// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：rtw_st_ctl_register
// 地址：0x4da04
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_st_ctl_register(undefined1 *param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    *param_1 = *param_3;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_sta_mgt.c",0x40,param_3,param_4,
                       param_4);
  }
  return;
}
