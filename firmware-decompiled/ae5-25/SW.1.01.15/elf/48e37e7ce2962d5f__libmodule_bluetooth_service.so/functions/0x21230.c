// 功能：功能未能确认；可见对 __android_log_print、BleGattMgr_StartDiscovery 的调用。
// 名称：bleGattMgr_StartDiscovery
// 地址：0x21230
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_StartDiscovery(unsigned int) */

void __thiscall spbt::RG440_BlueTooth::bleGattMgr_StartDiscovery(RG440_BlueTooth *this,uint param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_StartDiscovery",0x41c,param_1);
  BleGattMgr_StartDiscovery(param_1);
  return;
}
