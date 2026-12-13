// 功能：ECSDKImp：发送 BtnEvent。
// 名称：sendBtnEvent
// 地址：0xf1500
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendBtnEvent(CarbitECSDK::ECBtnCode, CarbitECSDK::ECBtnEventType) */

int __thiscall CarbitECSDK::ECSDKImp::sendBtnEvent(ECSDKImp *this,int param_2,undefined4 param_3)

{
  int iVar1;
  PXC *this_00;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [32];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"sendBtnEvent","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]sendBtnEvent begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  iVar2 = param_2;
  uVar3 = param_3;
  ecLog(1,1,"DEBUG","[ECSDKImp]sendBtnEvent: key=%d, type=0x%x",param_2,param_3);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this_00 = *(PXC **)(this + 0x58);
  if (this_00 == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendBtnEvent: pxc not initialized yet",iVar2,uVar3);
    local_58 = -3;
  }
  else if (param_2 == 0x1080) {
    local_58 = PXC::sendSwitchFront(this_00);
    if (local_58 != 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]sendBtnEvent: sendSwitchFront failed, ret=%d",local_58,uVar3);
    }
  }
  else {
    if (param_2 == 0x1090) {
      iVar1 = 0x1080;
    }
    else {
      iVar1 = 0x1090;
      if (param_2 != 0x10a0) {
        if (param_2 == 0x10a1) {
          iVar1 = 0x1091;
        }
        else {
          iVar1 = 0x1092;
          if (param_2 != 0x10a2) {
            iVar1 = param_2;
          }
        }
      }
    }
    local_58 = PXC::sendBtnEvent(this_00,iVar1,param_3);
    if (local_58 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]sendBtnEvent end",iVar2,uVar3);
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]sendBtnEvent: sendBtnEvent failed, ret=%d",local_58,uVar3);
    }
  }
  iVar2 = local_58;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar2;
}
