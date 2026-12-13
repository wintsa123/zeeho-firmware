// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_isCallProgressing 的调用。
// 名称：btPhoneMgr_isCallProgressing
// 地址：0x1ff50
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_isCallProgressing(bool*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_isCallProgressing(RG440_BlueTooth *this,bool *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btPhoneMgr_isCallProgressing",0x15d,param_1);
  BTPhoneMgr_isCallProgressing(param_1);
  return;
}
