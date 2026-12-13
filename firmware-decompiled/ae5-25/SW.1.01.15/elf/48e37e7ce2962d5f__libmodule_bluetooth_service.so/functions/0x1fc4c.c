// 功能：功能未能确认；可见对 __android_log_print、BTSrv_getLocalOobData 的调用。
// 名称：btSrv_getLocalOobData
// 地址：0x1fc4c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_getLocalOobData(unsigned char*, unsigned char*, unsigned char*,
   unsigned char*) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_getLocalOobData
          (RG440_BlueTooth *this,uchar *param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_getLocalOobData",0xed,param_1,param_2);
  BTSrv_getLocalOobData(param_1,param_2,param_3,param_4);
  return;
}
