// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、DeviceListBluetooth::aaDisconnectAllProfileExceptRfcomm 的调用。
// 名称：devicelistview_AADisconnectAllProfileExceptRfcomm
// 地址：0x2e2d8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::devicelistview_AADisconnectAllProfileExceptRfcomm() */

void BlueToothModule::devicelistview_AADisconnectAllProfileExceptRfcomm(void)

{
  AutoPrint aAStack_18 [12];

  AutoPrint::AutoPrint
            (aAStack_18,"bluetoothmodule.cpp","devicelistview_AADisconnectAllProfileExceptRfcomm");
  DeviceListBluetooth::aaDisconnectAllProfileExceptRfcomm();
  AutoPrint::~AutoPrint(aAStack_18);
  return;
}
