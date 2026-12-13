// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_SetAdvertiseStop
// 地址：0x39a7c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGattMgr_SetAdvertiseStop(unsigned int) */

undefined4 spbt::BlueTooth::bleGattMgr_SetAdvertiseStop(uint param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGattMgr_SetAdvertiseStop",0x750,
                      "bt lib interface is underfined.");
  return 1;
}
