// 功能：实现 BTPhoneMgr_muteMic：处理相关业务逻辑；调用 spbt::SPBlueToothImpl::BTPhoneMgr_muteMic、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_muteMic"，根据条件分支处理，返回处理结果。
// 名称：BTPhoneMgr_muteMic
// 地址：0x33c00
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_muteMic(bool) */

undefined4 __thiscall spbt::SPBlueToothImpl::BTPhoneMgr_muteMic(SPBlueToothImpl *this,bool param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTPhoneMgr_muteMic",0x765,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_muteMic",0x768);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x194))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
