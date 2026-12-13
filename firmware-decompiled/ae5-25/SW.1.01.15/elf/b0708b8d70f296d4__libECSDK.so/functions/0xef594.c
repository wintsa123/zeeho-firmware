// 功能：ECSDKImp：注册 CarCmds。
// 名称：registerCarCmds
// 地址：0xef594
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::registerCarCmds(CarbitECSDK::ECCarCmd const*, unsigned int,
   CarbitECSDK::ECCarCmdEFFECTType) */

int __thiscall
CarbitECSDK::ECSDKImp::registerCarCmds
          (ECSDKImp *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_60 = 0;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"registerCarCmds","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c,&local_60);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_5c);
  puVar2 = local_5c[0];
  ecLog(1,2,"INFO","[ECSDKImp]registerCarCmds begin|%s",local_5c[0]);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]registerCarCmds: pxc not initialized yet",puVar2);
    local_60 = -3;
  }
  else {
    local_60 = PXC::sendCarCmds(*(PXC **)(this + 0x58),param_1,param_2,param_4);
    if (local_60 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]registerCarCmds end",puVar2);
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]registerCarCmds: sendCarCmds failed, ret=%d",local_60);
    }
  }
  iVar1 = local_60;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return iVar1;
}
