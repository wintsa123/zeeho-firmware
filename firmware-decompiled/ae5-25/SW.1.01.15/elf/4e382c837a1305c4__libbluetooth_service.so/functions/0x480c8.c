// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_unregGattUuid
// 地址：0x480c8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_unregGattUuid(unsigned int) */

undefined4 spbt::BpBlueTooth::bleGattMgr_unregGattUuid(uint param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_unregGattUuid",0x370,
                      "bt lib interface is underfined.");
  return 1;
}
