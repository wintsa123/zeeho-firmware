// 功能：实现 btRfcommMgr_unregService：清理、释放相关资源或注销对象；调用 spbt::RG440_BlueTooth::btRfcommMgr_unregService、__android_log_print、BTRfcommMgr_unregService，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btRfcommMgr_unregService
// 地址：0x2112c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btRfcommMgr_unregService(spbt::BtRegService*) */

void __thiscall
spbt::RG440_BlueTooth::btRfcommMgr_unregService(RG440_BlueTooth *this,BtRegService *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btRfcommMgr_unregService",0x3d2,param_1);
  BTRfcommMgr_unregService(param_1);
  return;
}
