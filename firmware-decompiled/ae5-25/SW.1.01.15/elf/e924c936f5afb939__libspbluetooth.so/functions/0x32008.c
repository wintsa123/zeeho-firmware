// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTSrv_getRemoteDevicesNum
// 地址：0x32008
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_getRemoteDevicesNum(unsigned int*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_getRemoteDevicesNum(SPBlueToothImpl *this,uint *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_getRemoteDevicesNum",0x414,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrv_getRemoteDevicesNum",0x417);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
