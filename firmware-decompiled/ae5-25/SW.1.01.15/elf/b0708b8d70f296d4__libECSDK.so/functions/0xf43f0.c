// 功能：ECSDKImp：启动 OTAUpdate。
// 名称：startOTAUpdate
// 地址：0xf43f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::startOTAUpdate(char const**, int) */

int __thiscall CarbitECSDK::ECSDKImp::startOTAUpdate(ECSDKImp *this,char **param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"startOTAUpdate","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  puVar2 = local_54[0];
  ecLog(1,2,"INFO","[ECSDKImp]startOTAUpdate begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x5c] == (ECSDKImp)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]startOTAUpdate: please first initialize, then call this method",
          puVar2);
    iVar1 = -1;
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
               Singleton<CarbitECSDK::OTAManager>::createInstance);
    local_58 = OTAManager::startOTAUpdate
                         (Singleton<CarbitECSDK::OTAManager>::sInstance,param_1,param_2);
    if (local_58 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]startOTAUpdate end");
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]startOTAUpdate: OTAManager::startOTAUpdate failed, ret=%d",
            local_58);
    }
    iVar1 = local_58;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
