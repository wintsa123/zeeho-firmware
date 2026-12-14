// 功能：实现 BTAudioMgr_isAvrcp14BrowsingChanelSupported：检查条件或比较数据并返回判断结果；调用 spbt::SPBlueToothImpl::BTAudioMgr_isAvrcp14BrowsingChanelSupported、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTAudioMgr_isAvrcp14Brows…
// 名称：BTAudioMgr_isAvrcp14BrowsingChanelSupported
// 地址：0x34a24
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_isAvrcp14BrowsingChanelSupported(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_isAvrcp14BrowsingChanelSupported
          (SPBlueToothImpl *this,_BTAddr *param_1,bool *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTAudioMgr_isAvrcp14BrowsingChanelSupported",0x948,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_isAvrcp14BrowsingChanelSupported",0x94b);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x224))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
