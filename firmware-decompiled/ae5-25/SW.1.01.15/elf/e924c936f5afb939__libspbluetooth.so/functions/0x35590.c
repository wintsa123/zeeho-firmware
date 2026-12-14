// 功能：实现 BTHidMgr_regDesc_ex：处理相关业务逻辑；调用 spbt::SPBlueToothImpl::BTHidMgr_regDesc_ex、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTHidMgr_regDesc_ex"，根据条件分支处理，返回处理结果。
// 名称：BTHidMgr_regDesc_ex
// 地址：0x35590
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTHidMgr_regDesc_ex(spbt::BTHidMgrOpcodeType, unsigned int*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTHidMgr_regDesc_ex
          (SPBlueToothImpl *this,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTHidMgr_regDesc_ex",0xa5c,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTHidMgr_regDesc_ex",0xa5f);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x280))(piVar1,param_2,param_3);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
