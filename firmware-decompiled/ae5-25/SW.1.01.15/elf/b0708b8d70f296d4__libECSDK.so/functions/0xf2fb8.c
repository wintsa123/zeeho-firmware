// 功能：ECSDKImp：关闭 WiFiService。
// 名称：closeWiFiService
// 地址：0xf2fb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::closeWiFiService() */

void __thiscall CarbitECSDK::ECSDKImp::closeWiFiService(ECSDKImp *this)

{
  ECContext *this_00;
  int iVar1;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [32];

  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"closeWiFiService","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]closeWiFiService begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::WifiManager>::sOnceFlag,
             Singleton<CarbitECSDK::WifiManager>::createInstance);
  WifiManager::closeWifiService(Singleton<CarbitECSDK::WifiManager>::sInstance);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  this_00 = Singleton<CarbitECSDK::ECContext>::sInstance;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,&DAT_002a2388,&DAT_002a2391);
  ECContext::setPhoneIp(this_00,(string *)local_54,false);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  ecLog(1,2,"INFO","[ECSDKImp]closeWiFiService end");
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return;
}
