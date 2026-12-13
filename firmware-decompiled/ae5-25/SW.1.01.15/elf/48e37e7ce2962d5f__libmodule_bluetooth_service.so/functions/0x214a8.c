// 功能：功能未能确认；可见对 __android_log_print、BleGattMgr_SetEventMask 的调用。
// 名称：bleGattMgr_SetEventMask
// 地址：0x214a8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_SetEventMask(unsigned int, unsigned int) */

void __thiscall
spbt::RG440_BlueTooth::bleGattMgr_SetEventMask(RG440_BlueTooth *this,uint param_1,uint param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_SetEventMask",0x46c,param_1,
                      param_2);
  BleGattMgr_SetEventMask(param_1,param_2);
  return;
}
