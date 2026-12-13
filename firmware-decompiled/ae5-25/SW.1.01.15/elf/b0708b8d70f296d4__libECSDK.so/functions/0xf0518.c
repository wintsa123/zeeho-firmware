// 功能：ECSDKImp：发送 CarStatus。
// 名称：sendCarStatus
// 地址：0xf0518
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendCarStatus(CarbitECSDK::ECCarStatusType, CarbitECSDK::ECCarStatusValue)
    */

int __thiscall
CarbitECSDK::ECSDKImp::sendCarStatus(ECSDKImp *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [32];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"sendCarStatus","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]sendCarStatus begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  uVar2 = param_2;
  uVar3 = param_3;
  ecLog(1,2,"INFO","[ECSDKImp]sendCarStatus type=%d, value=%d",param_2,param_3);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendCarStatus: pxc not initialized yet",uVar2,uVar3);
    local_58 = -3;
  }
  else {
    local_58 = PXC::sendCarStatus(*(PXC **)(this + 0x58),param_2,param_3);
    if (local_58 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]sendCarStatus end",uVar2,uVar3);
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]sendCarStatus: sendCarStatus failed, ret=%d",local_58,uVar3);
    }
  }
  iVar1 = local_58;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
