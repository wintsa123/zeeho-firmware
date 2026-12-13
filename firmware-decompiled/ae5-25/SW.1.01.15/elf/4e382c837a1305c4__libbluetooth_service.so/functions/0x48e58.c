// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhone_rejectCall
// 地址：0x48e58
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhone_rejectCall(spbt::_BTAddr*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_BTPhone_rejectCall(_BTAddr *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhone_rejectCall",0x29d,
                      "bt lib interface is underfined.");
  return 1;
}
