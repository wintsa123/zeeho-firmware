// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTSrv_getLocalOobData
// 地址：0x33628
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_getLocalOobData(unsigned char*, unsigned char*, unsigned char*,
   unsigned char*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_getLocalOobData
          (SPBlueToothImpl *this,uchar *param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTSrv_getLocalOobData",0x619,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrv_getLocalOobData",0x61c);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x100))(piVar1,param_1,param_2,param_3,param_4);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
