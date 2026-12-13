// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_getOutgoingCallNum
// 地址：0x38a14
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_getOutgoingCallNum(spbt::_BTAddr*, char*, int) */

undefined4
spbt::BlueTooth::btPhoneMgr_getOutgoingCallNum(_BTAddr *param_1,char *param_2,int param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btPhoneMgr_getOutgoingCallNum",0x4d9,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
