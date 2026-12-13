// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime 的调用。
// 名称：BLEGattMgr_Connect
// 地址：0x36104
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BLEGattMgr_Connect(unsigned int, spbt::_BTAddr*, unsigned int, unsigned
   int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BLEGattMgr_Connect
          (SPBlueToothImpl *this,uint param_1,_BTAddr *param_2,uint param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BLEGattMgr_Connect",0xbd3,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xbd4;
  }
  else {
    if (param_2 != (_BTAddr *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x2c4))(piVar1,param_1,param_2,param_3,param_4);
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
      return uVar2;
    }
    uVar2 = 0xbd5;
  }
  __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "SPBlueTooth.cpp","BLEGattMgr_Connect",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
