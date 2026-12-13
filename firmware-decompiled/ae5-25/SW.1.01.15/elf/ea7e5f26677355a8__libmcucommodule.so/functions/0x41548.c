// 功能：功能未能确认；可见对 CfcpControl::setIntVehiclePropValue 的调用。
// 名称：mcucom_ble_tire_pressure
// 地址：0x41548
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ble_tire_pressure(int, int) */

void MCUCOMModule::mcucom_ble_tire_pressure(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x101538) == 0) {
    return;
  }
  CfcpControl::setIntVehiclePropValue(*(int *)(param_1 + 0x101538),0x27407404,param_2);
  return;
}
