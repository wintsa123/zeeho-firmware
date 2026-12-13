// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTSrv_connect
// 地址：0x32e78
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_connect(spbt::_BTAddr*, spbt::BTProfileType) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_connect(SPBlueToothImpl *this,undefined4 param_1,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_connect",0x573,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrv_connect",0x576);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 200))(piVar1,param_1,param_3);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
