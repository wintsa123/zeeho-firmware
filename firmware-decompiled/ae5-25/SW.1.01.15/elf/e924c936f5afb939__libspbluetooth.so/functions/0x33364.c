// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTSrv_setLocalUuid
// 地址：0x33364
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_setLocalUuid(spbt::BTServiceUuidType, unsigned char, unsigned char*)
    */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_setLocalUuid
          (SPBlueToothImpl *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_58;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTSrv_setLocalUuid",0x5da,0,20000000);
  if (*(int *)(this + 8) == 0) {
    pcVar2 = "[%s:%d] BlueTooth service is not initialized!\n";
    uVar3 = 0x5dd;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x50))(this,&local_58);
    if (iVar1 == 0) {
      if (local_58 == 0) {
        uVar3 = (**(code **)(**(int **)(this + 8) + 0xec))
                          (*(int **)(this + 8),param_2,param_3,param_4);
        goto LAB_000333f2;
      }
      uVar3 = 0x5e1;
      pcVar2 = "[%s][line is %d] CHECK_API is not bt on.So return.\n\n";
    }
    else {
      uVar3 = 0x5e1;
      pcVar2 = "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n";
    }
  }
  __android_log_print(6,"SPBlueTooth",pcVar2,"BTSrv_setLocalUuid",uVar3);
  uVar3 = 1;
LAB_000333f2:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar3;
}
