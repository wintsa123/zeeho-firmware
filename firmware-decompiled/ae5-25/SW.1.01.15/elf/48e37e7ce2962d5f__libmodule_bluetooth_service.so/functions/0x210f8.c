// 功能：功能未能确认；可见对 __android_log_print、BTRfcommMgr_regService 的调用。
// 名称：btRfcommMgr_regService
// 地址：0x210f8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btRfcommMgr_regService(spbt::BtRegService*) */

void __thiscall
spbt::RG440_BlueTooth::btRfcommMgr_regService(RG440_BlueTooth *this,BtRegService *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btRfcommMgr_regService",0x3ca,param_1);
  BTRfcommMgr_regService(param_1);
  return;
}
