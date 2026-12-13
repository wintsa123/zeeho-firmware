// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTAudioMgr_isDeviceAudioOccupied
// 地址：0x3492c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_isDeviceAudioOccupied(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_isDeviceAudioOccupied
          (SPBlueToothImpl *this,_BTAddr *param_1,bool *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTAudioMgr_isDeviceAudioOccupied",0x930,0,20000000)
  ;
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_isDeviceAudioOccupied",0x933);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x21c))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
