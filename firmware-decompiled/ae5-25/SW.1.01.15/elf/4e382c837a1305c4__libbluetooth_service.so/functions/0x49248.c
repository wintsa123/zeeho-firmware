// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_getIncomingCallPhone
// 地址：0x49248
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_getIncomingCallPhone(spbt::_BTAddr*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_getIncomingCallPhone(_BTAddr *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_getIncomingCallPhone",0x265,
                      "bt lib interface is underfined.");
  return 1;
}
