// 功能：功能未能确认；可见对 __android_log_print、AutoConnectDevice::getInstance 的调用。
// 名称：btSrv_startAutoConnection
// 地址：0x3b2d0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_startAutoConnection() */

void spbt::BlueTooth::btSrv_startAutoConnection(void)

{
  AutoConnectDevice *this;

  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_startAutoConnection",0x1ac);
  this = (AutoConnectDevice *)AutoConnectDevice::getInstance();
  AutoConnectDevice::btSrv_startAutoConnection(this);
  return;
}
