// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTHidMgr_sendHidData
// 地址：0x35680
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTHidMgr_sendHidData(spbt::_BTAddr*, unsigned char*, int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTHidMgr_sendHidData
          (SPBlueToothImpl *this,_BTAddr *param_1,uchar *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTHidMgr_sendHidData",0xa75,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTHidMgr_sendHidData",0xa78);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x288))(piVar1,param_1,param_2,param_3);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
