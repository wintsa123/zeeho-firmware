// 功能：蓝牙模块接口 devicelistview_getPairedDevice 调用 DeviceListBluetooth::getPairedDevice。
// 名称：devicelistview_getPairedDevice
// 地址：0x2e21c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::devicelistview_getPairedDevice() */

void BlueToothModule::devicelistview_getPairedDevice(void)

{
  int in_r0;
  AutoPrint aAStack_18 [12];

  AutoPrint::AutoPrint(aAStack_18,"bluetoothmodule.cpp","devicelistview_getPairedDevice");
  DeviceListBluetooth::getPairedDevice(*(DeviceListBluetooth **)(in_r0 + 100));
  AutoPrint::~AutoPrint(aAStack_18);
  return;
}
