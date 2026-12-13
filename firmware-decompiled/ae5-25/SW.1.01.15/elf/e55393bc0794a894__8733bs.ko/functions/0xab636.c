// 功能：功能未能确认；可见对 hal_mpt_TriggerRFThermalMeter、rtw_msleep_os 的调用。
// 名称：hal_mpt_GetThermalMeter
// 地址：0xab636
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_GetThermalMeter(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;

  hal_mpt_TriggerRFThermalMeter();
  rtw_msleep_os(1000);
  uVar1 = hal_mpt_ReadRFThermalMeter(param_1,param_2);
  *param_3 = uVar1;
  return;
}
