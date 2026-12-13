// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime 的调用。
// 名称：BTSrv_clearDenyConnection
// 地址：0x330a4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_clearDenyConnection(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_clearDenyConnection(SPBlueToothImpl *this,_BTAddr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_clearDenyConnection",0x5a0,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x5a1;
  }
  else {
    if (param_1 != (_BTAddr *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0xd8))(piVar1,param_1);
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
      return uVar2;
    }
    uVar2 = 0x5a2;
  }
  __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "SPBlueTooth.cpp","BTSrv_clearDenyConnection",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
