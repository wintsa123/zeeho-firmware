// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_isPhonebookDownloading
// 地址：0x492b8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_isPhonebookDownloading(bool*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_isPhonebookDownloading(bool *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_isPhonebookDownloading",0x25f,
                      "bt lib interface is underfined.");
  return 1;
}
