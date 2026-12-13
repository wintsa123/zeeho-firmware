// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTRfcommMgr_disconnect
// 地址：0x35a74
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTRfcommMgr_disconnect(spbt::_BTAddr*, unsigned int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTRfcommMgr_disconnect(SPBlueToothImpl *this,_BTAddr *param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTRfcommMgr_disconnect",0xb53,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTRfcommMgr_disconnect",0xb56);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x2ac))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
