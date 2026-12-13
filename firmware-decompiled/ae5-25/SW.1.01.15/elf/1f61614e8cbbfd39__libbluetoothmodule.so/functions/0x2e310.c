// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、DeviceListBluetooth::connectdevice 的调用。
// 名称：devcelistview_connect
// 地址：0x2e310
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::devcelistview_connect(unsigned long long, int) */

void __thiscall
BlueToothModule::devcelistview_connect(BlueToothModule *this,ulonglong param_1,int param_2)

{
  undefined4 extraout_r1;
  AutoPrint aAStack_20 [12];

  AutoPrint::AutoPrint(aAStack_20,"bluetoothmodule.cpp","devcelistview_connect");
  DeviceListBluetooth::connectdevice(CONCAT44(extraout_r1,*(undefined4 *)(this + 100)),(int)param_1)
  ;
  AutoPrint::~AutoPrint(aAStack_20);
  return;
}
