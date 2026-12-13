// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_SendATCmd_ClCC
// 地址：0x38b9c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_SendATCmd_ClCC(spbt::_BTAddr*) */

undefined4 spbt::BlueTooth::btPhoneMgr_SendATCmd_ClCC(_BTAddr *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btPhoneMgr_SendATCmd_ClCC",0x4f6,
                      "bt lib interface is underfined.");
  return 1;
}
