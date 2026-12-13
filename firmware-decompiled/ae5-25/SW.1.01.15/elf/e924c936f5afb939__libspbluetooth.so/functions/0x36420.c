// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BLEGattMgr_SetAdvertiseParam
// 地址：0x36420
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BLEGattMgr_SetAdvertiseParam(unsigned int, unsigned short, unsigned short)
    */

undefined4 __thiscall
spbt::SPBlueToothImpl::BLEGattMgr_SetAdvertiseParam
          (SPBlueToothImpl *this,uint param_1,ushort param_2,ushort param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BLEGattMgr_SetAdvertiseParam",0xbf9,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BLEGattMgr_SetAdvertiseParam",0xbfa);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 0x2ec))(piVar1,param_1,param_2,param_3);
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
