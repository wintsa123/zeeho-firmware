// 功能：功能未能确认；可见对 __android_log_print、BTSrv_GattDisconnect 的调用。
// 名称：btSrv_GattDisconnect
// 地址：0x1fedc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_GattDisconnect(unsigned int, spbt::_BTAddr*, unsigned int) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_GattDisconnect
          (RG440_BlueTooth *this,uint param_1,_BTAddr *param_2,uint param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_GattDisconnect",0x14c,param_1);
  BTSrv_GattDisconnect(param_1,param_2,param_3);
  return;
}
