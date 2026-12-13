// 功能：蓝牙模块接口 btGetBondedDevicelist 调用 BlueToothModuleImpl::BTIMPL_GetBondedDeviceList。
// 名称：btGetBondedDevicelist
// 地址：0x2b75e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetBondedDevicelist() */

void BlueToothModule::btGetBondedDevicelist(void)

{
  int in_r0;

  BlueToothModuleImpl::BTIMPL_GetBondedDeviceList(*(BlueToothModuleImpl **)(in_r0 + 0x5c));
  return;
}
