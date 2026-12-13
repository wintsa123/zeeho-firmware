// 功能：功能未能确认；可见对 CfcpControl::setIntVehiclePropValue 的调用。
// 名称：mcucom_ble_tire_temp
// 地址：0x41524
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ble_tire_temp(int, int) */

void MCUCOMModule::mcucom_ble_tire_temp(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x101538) == 0) {
    return;
  }
  CfcpControl::setIntVehiclePropValue(*(int *)(param_1 + 0x101538),0x27400027,param_2);
  return;
}
