// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_allowHfpAudio
// 地址：0x49130
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_allowHfpAudio() */

undefined4 spbt::BpBlueTooth::btPhoneMgr_allowHfpAudio(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_allowHfpAudio",0x274,
                      "bt lib interface is underfined.");
  return 1;
}
