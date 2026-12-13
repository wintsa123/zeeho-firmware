// 功能：功能未能确认；可见对 __android_log_print、BleGattMgr_SetAdvertiseStop 的调用。
// 名称：bleGattMgr_SetAdvertiseStop
// 地址：0x215bc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseStop(unsigned int) */

void __thiscall
spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseStop(RG440_BlueTooth *this,uint param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_SetAdvertiseStop",0x48c,param_1);
  BleGattMgr_SetAdvertiseStop(param_1);
  return;
}
