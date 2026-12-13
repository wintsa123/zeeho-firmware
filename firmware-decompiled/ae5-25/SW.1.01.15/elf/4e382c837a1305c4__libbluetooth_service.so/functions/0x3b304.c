// 功能：功能未能确认；可见对 __android_log_print、AutoConnectDevice::getInstance 的调用。
// 名称：btSrv_stopAutoConnection
// 地址：0x3b304
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_stopAutoConnection() */

void spbt::BlueTooth::btSrv_stopAutoConnection(void)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_stopAutoConnection",0x1b8);
  AutoConnectDevice::getInstance();
  AutoConnectDevice::btSrv_stopAutoConnection();
  return;
}
