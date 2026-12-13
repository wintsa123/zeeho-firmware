// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_isPhonebookDownloading
// 地址：0x388c4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_isPhonebookDownloading(bool*) */

undefined4 spbt::BlueTooth::btPhoneMgr_isPhonebookDownloading(bool *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btPhoneMgr_isPhonebookDownloading",0x4c7,
                      "bt lib interface is underfined.");
  return 1;
}
