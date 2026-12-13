// 功能：功能未能确认；可见对 __android_log_print、BleGattMgr_addAllService 的调用。
// 名称：bleGattMgr_addAllService
// 地址：0x21474
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_addAllService(unsigned int) */

void __thiscall spbt::RG440_BlueTooth::bleGattMgr_addAllService(RG440_BlueTooth *this,uint param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_addAllService",0x464,param_1);
  BleGattMgr_addAllService(param_1);
  return;
}
