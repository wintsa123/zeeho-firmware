// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTRfcommMgr_unregService
// 地址：0x35778
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTRfcommMgr_unregService(spbt::BtRegService*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTRfcommMgr_unregService(SPBlueToothImpl *this,BtRegService *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTRfcommMgr_unregService",0xa8d,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTRfcommMgr_unregService",0xa90);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x298))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
