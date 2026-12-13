// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_isCallProgressing
// 地址：0x3888c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_isCallProgressing(bool*) */

undefined4 spbt::BlueTooth::btPhoneMgr_isCallProgressing(bool *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btPhoneMgr_isCallProgressing",0x4c4,
                      "bt lib interface is underfined.");
  return 1;
}
