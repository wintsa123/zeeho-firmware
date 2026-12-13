// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTSrv_isRemoteDeviceAclConnected
// 地址：0x31dd4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_isRemoteDeviceAclConnected(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_isRemoteDeviceAclConnected
          (SPBlueToothImpl *this,_BTAddr *param_1,bool *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_isRemoteDeviceAclConnected",0x3d8,0,20000000)
  ;
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrv_isRemoteDeviceAclConnected",0x3db);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
