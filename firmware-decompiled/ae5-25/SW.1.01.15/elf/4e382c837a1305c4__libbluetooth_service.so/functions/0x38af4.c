// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_clearRingtone
// 地址：0x38af4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_clearRingtone() */

undefined4 spbt::BlueTooth::btPhoneMgr_clearRingtone(void)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btPhoneMgr_clearRingtone",0x4e5,
                      "bt lib interface is underfined.");
  return 1;
}
