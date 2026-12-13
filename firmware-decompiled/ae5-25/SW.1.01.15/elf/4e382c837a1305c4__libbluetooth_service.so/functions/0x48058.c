// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_CancelDiscovery
// 地址：0x48058
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_CancelDiscovery() */

undefined4 spbt::BpBlueTooth::bleGattMgr_CancelDiscovery(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_CancelDiscovery",0x388,
                      "bt lib interface is underfined.");
  return 1;
}
