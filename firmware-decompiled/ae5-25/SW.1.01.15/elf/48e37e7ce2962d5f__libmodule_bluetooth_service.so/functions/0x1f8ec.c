// 功能：功能未能确认；可见对 __android_log_print、BTSrv_isScoAudioOn 的调用。
// 名称：btSrv_isScoAudioOn
// 地址：0x1f8ec
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_isScoAudioOn(bool*) */

void __thiscall spbt::RG440_BlueTooth::btSrv_isScoAudioOn(RG440_BlueTooth *this,bool *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_isScoAudioOn",0x6f,param_1);
  BTSrv_isScoAudioOn(param_1);
  return;
}
