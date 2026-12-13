// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_isPhonebookDownloading 的调用。
// 名称：btPhoneMgr_isPhonebookDownloading
// 地址：0x1ff84
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_isPhonebookDownloading(bool*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_isPhonebookDownloading(RG440_BlueTooth *this,bool *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btPhoneMgr_isPhonebookDownloading",0x165,
                      param_1);
  BTPhoneMgr_isPhonebookDownloading(param_1);
  return;
}
