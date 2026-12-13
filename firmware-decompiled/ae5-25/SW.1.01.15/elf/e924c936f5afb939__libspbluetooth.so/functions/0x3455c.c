// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTPhoneMgr_BTPhone_getOutgoingCall
// 地址：0x3455c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_getOutgoingCall(spbt::_BTAddr*, spbt::BTCall_*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_BTPhone_getOutgoingCall
          (SPBlueToothImpl *this,_BTAddr *param_1,BTCall_ *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTPhoneMgr_BTPhone_getOutgoingCall",0x82b,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_BTPhone_getOutgoingCall",0x82e);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x1e4))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
