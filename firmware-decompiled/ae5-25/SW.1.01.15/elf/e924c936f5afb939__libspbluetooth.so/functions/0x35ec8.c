// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime 的调用。
// 名称：BLEGattMgr_WriteData
// 地址：0x35ec8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BLEGattMgr_WriteData(int, unsigned short, int, int, unsigned char*,
   unsigned short) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BLEGattMgr_WriteData
          (SPBlueToothImpl *this,int param_1,ushort param_2,int param_3,int param_4,uchar *param_5,
          ushort param_6)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BLEGattMgr_WriteData",0xbb2,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xbb3;
  }
  else {
    if (param_5 != (uchar *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x2d0))(piVar1,param_1,param_2,param_3,param_4,param_5,param_6)
      ;
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
      return uVar2;
    }
    uVar2 = 0xbb4;
  }
  __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                      "SPBlueTooth.cpp","BLEGattMgr_WriteData",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
