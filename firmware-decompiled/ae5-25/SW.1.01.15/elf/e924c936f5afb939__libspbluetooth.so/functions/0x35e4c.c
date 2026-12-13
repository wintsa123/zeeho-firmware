// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BLEGattMgr_addAllService
// 地址：0x35e4c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BLEGattMgr_addAllService(int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BLEGattMgr_addAllService(SPBlueToothImpl *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BLEGattMgr_addAllService",0xbaa,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BLEGattMgr_addAllService",0xbab);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 0x2e0))(piVar1,param_1);
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
