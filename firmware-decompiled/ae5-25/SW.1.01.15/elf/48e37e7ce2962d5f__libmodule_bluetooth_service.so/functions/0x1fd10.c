// 功能：功能未能确认；可见对 __android_log_print、BTSrv_GattregGattUuid 的调用。
// 名称：btSrv_GattregGattUuid
// 地址：0x1fd10
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_GattregGattUuid(unsigned char, unsigned char*, int) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_GattregGattUuid
          (RG440_BlueTooth *this,uchar param_1,uchar *param_2,int param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_GattregGattUuid",0x114,param_1);
  BTSrv_GattregGattUuid(param_1,param_2,param_3);
  return;
}
