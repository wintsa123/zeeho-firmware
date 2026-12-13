// 功能：功能未能确认；可见对 __android_log_print、BTSrv_isA2dpOutOn 的调用。
// 名称：btSrv_isA2dpOutOn
// 地址：0x1f954
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_isA2dpOutOn(bool*) */

void __thiscall spbt::RG440_BlueTooth::btSrv_isA2dpOutOn(RG440_BlueTooth *this,bool *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_isA2dpOutOn",0x7f,param_1);
  BTSrv_isA2dpOutOn(param_1);
  return;
}
