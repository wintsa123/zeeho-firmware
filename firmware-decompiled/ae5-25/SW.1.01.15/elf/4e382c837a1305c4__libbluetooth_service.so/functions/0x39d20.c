// 功能：功能未能确认；可见对 __android_log_print、BTSrv_cancelDiscovery 的调用。
// 名称：btSrv_cancelDiscovery
// 地址：0x39d20
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_cancelDiscovery() */

void spbt::BlueTooth::btSrv_cancelDiscovery(void)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_cancelDiscovery",0x238);
  BTSrv_cancelDiscovery();
  return;
}
