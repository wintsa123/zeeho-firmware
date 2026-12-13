// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue
// 地址：0x48790
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue(spbt::_BTAddr*) */

undefined4 spbt::BpBlueTooth::btAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue(_BTAddr *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n",
                      "btAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue",0x312,
                      "bt lib interface is underfined.");
  return 1;
}
