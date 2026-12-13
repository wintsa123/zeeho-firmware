// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_disallowHfpAudio
// 地址：0x2e258
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_disallowHfpAudio() */

undefined4 spbt::BpBlueTooth::btPhoneMgr_disallowHfpAudio(void)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_disallowHfpAudio",0x277,
                      "bt lib interface is underfined.");
  return 1;
}
