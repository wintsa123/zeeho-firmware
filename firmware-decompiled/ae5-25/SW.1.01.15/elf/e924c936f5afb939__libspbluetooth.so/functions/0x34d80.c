// 功能：实现 BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTAudioMgr_SendCmd_se…
// 名称：BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue
// 地址：0x34d80
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue(spbt::_BTAddr*,
   spbt::BTSettingID, spbt::BTSettingValue) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue
          (SPBlueToothImpl *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_54,"BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue",0x99c,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue",0x99f);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x240))(piVar1,param_1,param_3,param_4);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
