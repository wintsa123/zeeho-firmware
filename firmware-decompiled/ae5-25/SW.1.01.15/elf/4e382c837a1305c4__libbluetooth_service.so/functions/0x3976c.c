// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_StartDiscovery
// 地址：0x3976c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGattMgr_StartDiscovery(unsigned int) */

undefined4 spbt::BlueTooth::bleGattMgr_StartDiscovery(uint param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGattMgr_StartDiscovery",0x726,
                      "bt lib interface is underfined.");
  return 1;
}
