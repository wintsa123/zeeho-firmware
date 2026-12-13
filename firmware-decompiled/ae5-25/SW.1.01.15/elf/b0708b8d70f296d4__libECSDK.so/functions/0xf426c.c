// 功能：ECSDKImp：检查 OTAUpdate。
// 名称：checkOTAUpdate
// 地址：0xf426c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::checkOTAUpdate(char const*, char const*, char const*,
   CarbitECSDK::ECOTAUpdateCheckMode) */

int __thiscall
CarbitECSDK::ECSDKImp::checkOTAUpdate
          (ECSDKImp *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_60 = 0;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"checkOTAUpdate","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c,&local_60);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_5c);
  ecLog(1,2,"INFO","[ECSDKImp]checkOTAUpdate begin|%s",local_5c[0]);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  uVar2 = param_1;
  uVar3 = param_2;
  ecLog(1,2,"INFO","[ECSDKImp]checkOTAUpdate: otaConfigPath=%s, otaPackagePath=%s",param_1,param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x5c] == (ECSDKImp)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]checkOTAUpdate: please first initialize, then call this method",
          uVar2,uVar3);
    iVar1 = -1;
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
               Singleton<CarbitECSDK::OTAManager>::createInstance);
    local_60 = OTAManager::checkOTAUpdate
                         (Singleton<CarbitECSDK::OTAManager>::sInstance,param_1,param_2,param_3,
                          param_5);
    if (local_60 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]checkOTAUpdate end",param_5,uVar3);
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]checkOTAUpdate: OTAManager::checkOTAUpdate failed, ret=%d",
            local_60,uVar3);
    }
    iVar1 = local_60;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return iVar1;
}
