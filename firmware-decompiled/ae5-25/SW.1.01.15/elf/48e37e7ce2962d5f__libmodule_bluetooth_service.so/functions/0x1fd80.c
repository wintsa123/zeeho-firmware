// 功能：功能未能确认；可见对 __android_log_print、BTSrv_GattaddPrimaryService 的调用。
// 名称：btSrv_GattaddPrimaryService
// 地址：0x1fd80
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_GattaddPrimaryService(unsigned int, unsigned char*, int) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_GattaddPrimaryService
          (RG440_BlueTooth *this,uint param_1,uchar *param_2,int param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_GattaddPrimaryService",0x124,param_1);
  BTSrv_GattaddPrimaryService(param_1,param_2,param_3);
  return;
}
