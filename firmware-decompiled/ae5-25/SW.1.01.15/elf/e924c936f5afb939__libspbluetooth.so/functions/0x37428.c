// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTPhoneMgr_pbap_test_disconnect
// 地址：0x37428
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_pbap_test_disconnect() */

undefined4 __thiscall spbt::SPBlueToothImpl::BTPhoneMgr_pbap_test_disconnect(SPBlueToothImpl *this)

{
  undefined4 uVar1;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BTPhoneMgr_pbap_test_disconnect",0x88e,0,20000000);
  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_pbap_test_disconnect",0x891);
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x204))();
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar1;
}
