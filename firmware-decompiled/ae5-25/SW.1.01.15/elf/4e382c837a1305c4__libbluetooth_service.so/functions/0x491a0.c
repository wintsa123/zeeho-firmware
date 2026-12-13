// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_getIncomingCallNum
// 地址：0x491a0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_getIncomingCallNum(spbt::_BTAddr*, char*, int) */

undefined4
spbt::BpBlueTooth::btPhoneMgr_getIncomingCallNum(_BTAddr *param_1,char *param_2,int param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_getIncomingCallNum",0x26e,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
