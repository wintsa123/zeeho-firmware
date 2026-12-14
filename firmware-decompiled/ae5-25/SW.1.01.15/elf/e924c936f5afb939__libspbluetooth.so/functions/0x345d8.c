// 功能：实现 BTPhoneMgr_BTPhonebook_loadHistoryLogData：查询、读取或获取所需数据；调用 spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_loadHistoryLogData、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_BTPhonebook_loadHistor…
// 名称：BTPhoneMgr_BTPhonebook_loadHistoryLogData
// 地址：0x345d8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_loadHistoryLogData(spbt::_BTAddr*,
   spbt::BTPhoneHistoryState, int, int, spbt::BTPhoneHistoryRecord*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_loadHistoryLogData
          (SPBlueToothImpl *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_54,"BTPhoneMgr_BTPhonebook_loadHistoryLogData",0x838,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_BTPhonebook_loadHistoryLogData",0x83b);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x1e8))(piVar1,param_1,param_3,param_4,param_5,param_6);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
