// 功能：ECSDKImp：停止 OTAUpdate。
// 名称：stopOTAUpdate
// 地址：0xf454c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::stopOTAUpdate() */

void __thiscall CarbitECSDK::ECSDKImp::stopOTAUpdate(ECSDKImp *this)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  StatisticsTool aSStack_34 [28];

  local_4c[0] = auStack_44;
  FUN_000ec05c((string *)local_4c,"stopOTAUpdate","");
  StatisticsTool::StatisticsTool(aSStack_34,(string *)local_4c);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_4c);
  puVar2 = local_4c[0];
  ecLog(1,2,"INFO","[ECSDKImp]stopOTAUpdate begin|%s",local_4c[0]);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x5c] == (ECSDKImp)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]stopOTAUpdate: please first initialize, then call this method",
          puVar2);
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
               Singleton<CarbitECSDK::OTAManager>::createInstance);
    OTAManager::stopOTAUpdate(Singleton<CarbitECSDK::OTAManager>::sInstance);
    ecLog(1,2,"INFO","[ECSDKImp]stopOTAUpdate end");
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_34);
  return;
}
