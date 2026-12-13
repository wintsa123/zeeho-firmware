// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue
// 地址：0x2d8b8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue(spbt::_BTAddr*,
   spbt::BTSettingID, spbt::BTSettingValue) */

undefined4
spbt::BpBlueTooth::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n",
                      "btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue",0x315,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
