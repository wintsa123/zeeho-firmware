// 功能：功能未能确认；可见对 __android_log_print、stopAutoConnectDroppedDevice 的调用。
// 名称：btSrv_stopDroppedAutoConnection
// 地址：0x460f0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDroppedDevice::btSrv_stopDroppedAutoConnection() */

undefined4 __thiscall
spbt::AutoConnectDroppedDevice::btSrv_stopDroppedAutoConnection(AutoConnectDroppedDevice *this)

{
  __android_log_print(3,"AutoConnectDroppedDevice","%s [%s:%d] in \n",
                      "BluetoothCallBackEventHandler/AutoConnectDroppedDevice.cpp",
                      "btSrv_stopDroppedAutoConnection",0xb0);
  stopAutoConnectDroppedDevice(this);
  return 0;
}
