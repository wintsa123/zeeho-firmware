// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTSrv_deinitBTService
// 地址：0x318bc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_deinitBTService() */

undefined4 __thiscall spbt::SPBlueToothImpl::BTSrv_deinitBTService(SPBlueToothImpl *this)

{
  undefined4 uVar1;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BTSrv_deinitBTService",0x369,0,20000000);
  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BTSrv_deinitBTService",0x36a);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = (**(code **)(**(int **)(this + 8) + 0x24))();
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar1;
}
