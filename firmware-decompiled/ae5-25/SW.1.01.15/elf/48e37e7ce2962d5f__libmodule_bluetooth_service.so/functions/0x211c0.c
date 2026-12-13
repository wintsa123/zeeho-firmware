// 功能：功能未能确认；可见对 __android_log_print、BleGattMgr_regGattUuid 的调用。
// 名称：bleGattMgr_regGattUuid
// 地址：0x211c0
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_regGattUuid(unsigned char, unsigned char*, int) */

void __thiscall
spbt::RG440_BlueTooth::bleGattMgr_regGattUuid
          (RG440_BlueTooth *this,uchar param_1,uchar *param_2,int param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_regGattUuid",0x40c,param_1);
  BleGattMgr_regGattUuid(param_1,param_2,param_3);
  return;
}
