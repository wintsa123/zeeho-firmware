// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_startDiscovery
// 地址：0x4a240
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_startDiscovery() */

undefined4 spbt::BpBlueTooth::btSrv_startDiscovery(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_startDiscovery",0x18c,
                      "bt lib interface is underfined.");
  return 1;
}
