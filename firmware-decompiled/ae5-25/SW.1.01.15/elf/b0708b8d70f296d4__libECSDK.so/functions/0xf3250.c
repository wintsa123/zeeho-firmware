// 功能：ECSDKImp：关闭 NetLinkService。
// 名称：closeNetLinkService
// 地址：0xf3250
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::closeNetLinkService() */

void __thiscall CarbitECSDK::ECSDKImp::closeNetLinkService(ECSDKImp *this)

{
  int iVar1;
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  StatisticsTool aSStack_34 [28];

  local_4c[0] = auStack_44;
  FUN_000ec05c((string *)local_4c,"closeNetLinkService","");
  StatisticsTool::StatisticsTool(aSStack_34,(string *)local_4c);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_4c);
  ecLog(1,2,"INFO","[ECSDKImp]closeNetLinkService begin|%s",local_4c[0]);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::NetLinkManager>::sOnceFlag,
             Singleton<CarbitECSDK::NetLinkManager>::createInstance);
  NetLinkManager::closeNetLinkService();
  ecLog(1,2,"INFO","[ECSDKImp]closeNetLinkService end");
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_34);
  return;
}
