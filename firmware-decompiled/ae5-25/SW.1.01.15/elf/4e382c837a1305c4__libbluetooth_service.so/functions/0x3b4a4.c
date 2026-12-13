// 功能：功能未能确认；可见对 __android_log_print、AutoConnectDroppedDevice::getInstance 的调用。
// 名称：btSrv_stopDroppedAutoConnection
// 地址：0x3b4a4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_stopDroppedAutoConnection() */

undefined4 spbt::BlueTooth::btSrv_stopDroppedAutoConnection(void)

{
  AutoConnectDroppedDevice *this;

  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_stopDroppedAutoConnection",0x1ed);
  this = (AutoConnectDroppedDevice *)AutoConnectDroppedDevice::getInstance();
  __android_log_print(3,"AutoConnectDroppedDevice","%s [%s:%d] in \n",
                      "BluetoothCallBackEventHandler/AutoConnectDroppedDevice.cpp",
                      "btSrv_stopDroppedAutoConnection",0xb0);
  AutoConnectDroppedDevice::stopAutoConnectDroppedDevice(this);
  return 0;
}
