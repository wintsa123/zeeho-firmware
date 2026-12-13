// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTSrv_setPinReply
// 地址：0x32b78
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_setPinReply(spbt::_BTAddr*, char const*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_setPinReply(SPBlueToothImpl *this,_BTAddr *param_1,char *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_setPinReply",0x533,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrv_setPinReply",0x536);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0xb4))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
