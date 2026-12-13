// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_SetAdvertiseParam
// 地址：0x39a0c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGattMgr_SetAdvertiseParam(unsigned int, unsigned short, unsigned short) */

undefined4 spbt::BlueTooth::bleGattMgr_SetAdvertiseParam(uint param_1,ushort param_2,ushort param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGattMgr_SetAdvertiseParam",0x74a,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
