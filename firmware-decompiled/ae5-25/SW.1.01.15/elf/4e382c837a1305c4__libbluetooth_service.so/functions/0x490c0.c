// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_muteMic
// 地址：0x490c0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_muteMic(bool) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_muteMic(bool param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_muteMic",0x27b,
                      "bt lib interface is underfined.");
  return 1;
}
