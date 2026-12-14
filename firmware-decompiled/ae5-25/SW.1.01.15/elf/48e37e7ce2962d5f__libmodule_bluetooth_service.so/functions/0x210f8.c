// 功能：实现 btRfcommMgr_regService：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btRfcommMgr_regService、__android_log_print、BTRfcommMgr_regService，使用字符串 "RG440_BlueTooth"，返回处理结果。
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
