// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue 的调用。
// 名称：btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue
// 地址：0x20a64
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue(spbt::_BTAddr*,
   spbt::BTSettingID, spbt::BTSettingValue) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue
          (undefined4 param_1_00,undefined1 *param_1,undefined4 param_3,undefined4 param_4)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) eID=%d eValue=%d\n",
                      "btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue",0x2fc,*param_1,param_1[1],
                      param_1[2],param_1[3],param_1[4],param_1[5],param_3,param_4);
  BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue(param_1,param_3,param_4);
  return;
}
