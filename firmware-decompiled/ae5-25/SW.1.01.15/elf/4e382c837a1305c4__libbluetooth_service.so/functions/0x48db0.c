// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhone_activateVoiceRecognition
// 地址：0x48db0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhone_activateVoiceRecognition(spbt::_BTAddr*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_BTPhone_activateVoiceRecognition(_BTAddr *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhone_activateVoiceRecognition",
                      0x2a6,"bt lib interface is underfined.");
  return 1;
}
