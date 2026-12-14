// 功能：实现 BTAudioMgr_SendCmd_getNowPlayingInfo：设置、写入或发送数据；调用 spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_getNowPlayingInfo、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTAudioMgr_SendCmd_getNowPlayingInfo"，根据条件分支处…
// 名称：BTAudioMgr_SendCmd_getNowPlayingInfo
// 地址：0x35384
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_getNowPlayingInfo(spbt::_BTAddr*, unsigned int,
   unsigned int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_getNowPlayingInfo
          (SPBlueToothImpl *this,_BTAddr *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_54,"BTAudioMgr_SendCmd_getNowPlayingInfo",0xa2b,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_SendCmd_getNowPlayingInfo",0xa2e);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x270))(piVar1,param_1,param_2,param_3);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
