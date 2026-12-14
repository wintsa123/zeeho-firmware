// 功能：实现 BTSrv_getDiscoverableTimeout：执行同步、等待或加解锁操作；调用 spbt::SPBlueToothImpl::BTSrv_getDiscoverableTimeout、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_getDiscoverableTimeout"，根据条件分支处理，返回处理结果。
// 名称：BTSrv_getDiscoverableTimeout
// 地址：0x328a8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_getDiscoverableTimeout(unsigned int*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_getDiscoverableTimeout(SPBlueToothImpl *this,uint *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTSrv_getDiscoverableTimeout",0x4de,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrv_getDiscoverableTimeout",0x4e1);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x9c))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
