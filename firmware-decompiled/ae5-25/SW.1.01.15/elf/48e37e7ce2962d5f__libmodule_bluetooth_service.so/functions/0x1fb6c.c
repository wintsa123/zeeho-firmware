// 功能：功能未能确认；可见对 __android_log_print、BTSrv_getDeviceUuid 的调用。
// 名称：btSrv_getDeviceUuid
// 地址：0x1fb6c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_getDeviceUuid(spbt::_BTAddr*, spbt::_BTSrvUuid*) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_getDeviceUuid
          (RG440_BlueTooth *this,_BTAddr *param_1,_BTSrvUuid *param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btSrv_getDeviceUuid",0xcd,param_1,param_2);
  BTSrv_getDeviceUuid(param_1,param_2);
  return;
}
