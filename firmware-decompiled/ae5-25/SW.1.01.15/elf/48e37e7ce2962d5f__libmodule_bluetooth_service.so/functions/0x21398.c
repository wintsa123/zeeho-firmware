// 功能：功能未能确认；可见对 __android_log_print、BleGattMgr_addPrimaryService 的调用。
// 名称：bleGattMgr_addPrimaryService
// 地址：0x21398
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_addPrimaryService(unsigned int, unsigned char*, int) */

void __thiscall
spbt::RG440_BlueTooth::bleGattMgr_addPrimaryService
          (RG440_BlueTooth *this,uint param_1,uchar *param_2,int param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_addPrimaryService",0x44c,param_1)
  ;
  BleGattMgr_addPrimaryService(param_1,param_2,param_3);
  return;
}
