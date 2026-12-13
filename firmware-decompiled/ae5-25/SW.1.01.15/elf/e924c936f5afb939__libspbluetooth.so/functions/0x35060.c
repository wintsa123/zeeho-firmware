// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTAudioMgr_SendCmd_doFolderUp
// 地址：0x35060
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_doFolderUp(spbt::_BTAddr*, unsigned short) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_doFolderUp
          (SPBlueToothImpl *this,_BTAddr *param_1,ushort param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTAudioMgr_SendCmd_doFolderUp",0x9e2,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_SendCmd_doFolderUp",0x9e5);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 600))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
