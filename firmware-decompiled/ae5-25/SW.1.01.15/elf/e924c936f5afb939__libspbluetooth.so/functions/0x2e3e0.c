// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_isHistoryDownloading
// 地址：0x2e3e0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_isHistoryDownloading(bool*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_isHistoryDownloading(bool *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_isHistoryDownloading",0x262,
                      "bt lib interface is underfined.");
  return 1;
}
