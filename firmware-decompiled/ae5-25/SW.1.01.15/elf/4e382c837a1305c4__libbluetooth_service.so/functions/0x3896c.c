// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_getOutgoingCallPhone
// 地址：0x3896c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_getOutgoingCallPhone(spbt::_BTAddr*) */

undefined4 spbt::BlueTooth::btPhoneMgr_getOutgoingCallPhone(_BTAddr *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btPhoneMgr_getOutgoingCallPhone",0x4d0,
                      "bt lib interface is underfined.");
  return 1;
}
