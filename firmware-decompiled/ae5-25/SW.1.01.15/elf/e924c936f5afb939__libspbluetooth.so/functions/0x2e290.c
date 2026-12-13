// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_allowHfpAudio
// 地址：0x2e290
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_allowHfpAudio() */

undefined4 spbt::BpBlueTooth::btPhoneMgr_allowHfpAudio(void)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_allowHfpAudio",0x274,
                      "bt lib interface is underfined.");
  return 1;
}
