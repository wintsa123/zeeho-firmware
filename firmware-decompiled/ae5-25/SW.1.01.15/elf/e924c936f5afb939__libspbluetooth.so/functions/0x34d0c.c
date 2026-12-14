// 功能：实现 BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTAudioMgr_SendCmd_ge…
// 名称：BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue
// 地址：0x34d0c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue
          (SPBlueToothImpl *this,_BTAddr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue",0x990,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue",0x993);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x23c))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
