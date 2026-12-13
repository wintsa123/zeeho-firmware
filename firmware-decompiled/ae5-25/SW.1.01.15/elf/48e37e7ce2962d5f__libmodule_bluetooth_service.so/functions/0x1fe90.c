// 功能：功能未能确认；可见对 __android_log_print、BTSrv_GattWriteData 的调用。
// 名称：btSrv_GattWriteData
// 地址：0x1fe90
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_GattWriteData(unsigned int, unsigned short, int, unsigned int,
   unsigned char*, unsigned short) */

void spbt::RG440_BlueTooth::btSrv_GattWriteData
               (uint param_1,ushort param_2,int param_3,uint param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_GattWriteData",0x144,param_2,param_3);
  BTSrv_GattWriteData(param_2,param_3,param_4,param_5);
  return;
}
