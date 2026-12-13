// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_StartDiscovery
// 地址：0x48090
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_StartDiscovery(unsigned int) */

undefined4 spbt::BpBlueTooth::bleGattMgr_StartDiscovery(uint param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_StartDiscovery",0x385,
                      "bt lib interface is underfined.");
  return 1;
}
