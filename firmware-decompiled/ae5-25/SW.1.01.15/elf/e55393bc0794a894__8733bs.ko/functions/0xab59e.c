// 功能：功能未能确认；可见对 rtw_hal_write_rfreg 的调用。
// 名称：hal_mpt_TriggerRFThermalMeter
// 地址：0xab59e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_TriggerRFThermalMeter(int param_1)

{
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU) < 8) {
    rtw_hal_write_rfreg(param_1,0,0x42,0x80000,1);
    rtw_hal_write_rfreg(param_1,0,0x42,0x80000,0);
    rtw_hal_write_rfreg(param_1,0,0x42,0x80000,1);
  }
  else {
    rtw_hal_write_rfreg(param_1,0,0x42,0x30000,3);
  }
  return;
}
