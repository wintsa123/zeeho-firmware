// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTRfcommMgr_sendData
// 地址：0x35968
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTRfcommMgr_sendData(spbt::_BTAddr*, int, char*, unsigned short) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTRfcommMgr_sendData
          (SPBlueToothImpl *this,_BTAddr *param_1,int param_2,char *param_3,ushort param_4)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTRfcommMgr_sendData",0xb3b,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTRfcommMgr_sendData",0xb3e);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x2b0))(piVar1,param_1,param_2,param_3,param_4);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
