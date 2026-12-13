// 功能：功能未能确认；可见对 __android_log_print、BTSrv_startDiscovery 的调用。
// 名称：btSrv_startDiscovery
// 地址：0x39d50
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_startDiscovery() */

void spbt::BlueTooth::btSrv_startDiscovery(void)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_startDiscovery",0x23e);
  BTSrv_startDiscovery();
  return;
}
