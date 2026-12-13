// 功能：功能未能确认；可见对 __android_log_print、BleGattMgr_unregGattUuid 的调用。
// 名称：bleGattMgr_unregGattUuid
// 地址：0x211fc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_unregGattUuid(unsigned int) */

void __thiscall spbt::RG440_BlueTooth::bleGattMgr_unregGattUuid(RG440_BlueTooth *this,uint param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_unregGattUuid",0x414,param_1);
  BleGattMgr_unregGattUuid(param_1);
  return;
}
