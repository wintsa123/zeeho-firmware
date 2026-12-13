// 功能：功能未能确认；可见对 rtw_ps_deny、LeaveAllPowerSaveModeDirect 的调用。
// 名称：rtw_hal_set_hw_macaddr
// 地址：0x935b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_hw_macaddr
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_ps_deny(param_1,5,param_3,param_4,param_4);
  LeaveAllPowerSaveModeDirect(param_1);
  rtw_hal_set_hwreg(param_1,2,param_2);
  rtw_mi_hal_dump_macaddr(0,param_1);
  rtw_ps_deny_cancel(param_1,5);
  return;
}
