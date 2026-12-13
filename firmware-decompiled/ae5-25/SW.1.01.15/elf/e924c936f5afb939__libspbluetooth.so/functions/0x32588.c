// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTSrv_setLocalBtAddr
// 地址：0x32588
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_setLocalBtAddr(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_setLocalBtAddr(SPBlueToothImpl *this,_BTAddr *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_50;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_setLocalBtAddr",0x499,0,20000000);
  if (*(int *)(this + 8) == 0) {
    pcVar2 = "[%s:%d] BlueTooth service is not initialized!\n";
    uVar3 = 0x49c;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x50))(this,&local_50);
    if (iVar1 == 0) {
      if (local_50 == 0) {
        uVar3 = (**(code **)(**(int **)(this + 8) + 0x88))(*(int **)(this + 8),param_1);
        goto LAB_0003260a;
      }
      uVar3 = 0x4a0;
      pcVar2 = "[%s][line is %d] CHECK_API is not bt on.So return.\n\n";
    }
    else {
      uVar3 = 0x4a0;
      pcVar2 = "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n";
    }
  }
  __android_log_print(6,"SPBlueTooth",pcVar2,"BTSrv_setLocalBtAddr",uVar3);
  uVar3 = 1;
LAB_0003260a:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar3;
}
