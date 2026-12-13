// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_clearRingtone
// 地址：0x2e178
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_clearRingtone() */

undefined4 spbt::BpBlueTooth::btPhoneMgr_clearRingtone(void)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_clearRingtone",0x284,
                      "bt lib interface is underfined.");
  return 1;
}
