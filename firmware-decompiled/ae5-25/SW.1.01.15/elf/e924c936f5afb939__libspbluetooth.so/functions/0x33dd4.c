// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTPhoneMgr_setPlayRingtoneMode
// 地址：0x33dd4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_setPlayRingtoneMode(spbt::BTCall_PlayRingtoneMode) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_setPlayRingtoneMode(SPBlueToothImpl *this,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTPhoneMgr_setPlayRingtoneMode",0x795,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_setPlayRingtoneMode",0x798);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x1a4))(piVar1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
