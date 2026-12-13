// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_SetEventMask
// 地址：0x47e60
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_SetEventMask(unsigned int, unsigned int) */

undefined4 __thiscall
spbt::BpBlueTooth::bleGattMgr_SetEventMask(BpBlueTooth *this,uint param_1,uint param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_SetEventMask",0x382,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
