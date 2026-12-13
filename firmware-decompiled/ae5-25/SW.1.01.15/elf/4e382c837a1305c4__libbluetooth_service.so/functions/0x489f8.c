// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_allowAudioIn
// 地址：0x489f8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_allowAudioIn() */

undefined4 spbt::BpBlueTooth::btAudioMgr_allowAudioIn(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btAudioMgr_allowAudioIn",0x2f2,
                      "bt lib interface is underfined.");
  return 1;
}
