// 功能：蓝牙模块接口 devcelistview_deleteBtDevice 调用 DeviceListBluetooth::deleteBtDevice。
// 名称：devcelistview_deleteBtDevice
// 地址：0x2e254
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::devcelistview_deleteBtDevice(unsigned long long) */

void BlueToothModule::devcelistview_deleteBtDevice(ulonglong param_1)

{
  undefined4 extraout_r1;
  ulonglong uStack_20;

  uStack_20 = param_1;
  AutoPrint::AutoPrint((AutoPrint *)&uStack_20,"bluetoothmodule.cpp","devcelistview_deleteBtDevice")
  ;
  DeviceListBluetooth::deleteBtDevice(CONCAT44(extraout_r1,*(undefined4 *)((int)param_1 + 100)));
  AutoPrint::~AutoPrint((AutoPrint *)&uStack_20);
  return;
}
