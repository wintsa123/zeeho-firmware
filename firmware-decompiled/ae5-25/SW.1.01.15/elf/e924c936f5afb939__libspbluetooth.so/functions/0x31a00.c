// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BTSrv_startAutoConnectionAddr
// 地址：0x31a00
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_startAutoConnectionAddr(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_startAutoConnectionAddr(SPBlueToothImpl *this,_BTAddr *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_50;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_startAutoConnectionAddr",0x37c,0,20000000);
  if (*(int *)(this + 8) == 0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BTSrv_startAutoConnectionAddr",0x37d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = (**(code **)(*(int *)this + 0x50))(this,&local_50);
  if (iVar1 == 0) {
    if (local_50 == 0) {
      uVar3 = (**(code **)(**(int **)(this + 8) + 0x30))(*(int **)(this + 8),param_1);
      goto LAB_00031a8c;
    }
    pcVar2 = "[%s][line is %d] CHECK_API is not bt on.So return.\n\n";
  }
  else {
    pcVar2 = "[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n";
  }
  __android_log_print(6,"SPBlueTooth",pcVar2,"BTSrv_startAutoConnectionAddr",0x37f);
  uVar3 = 1;
LAB_00031a8c:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar3;
}
