// 功能：ECSDKImp：添加 WifiDevice。
// 名称：addWifiDevice
// 地址：0xf4c38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::addWifiDevice(CarbitECSDK::ECTransportType, char const*) */

int __thiscall
CarbitECSDK::ECSDKImp::addWifiDevice(ECSDKImp *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"addWifiDevice","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]addWifiDevice begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = param_2;
  uVar3 = param_3;
  ecLog(1,1,"DEBUG","[ECSDKImp]addWifiDevice: type=%d, ip=%s",param_2,param_3);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  local_58 = DeviceManager::addWifiDevice
                       (Singleton<CarbitECSDK::DeviceManager>::sInstance,param_2,param_3);
  if (local_58 == 0) {
    ecLog(1,2,"INFO","[ECSDKImp]addWifiDevice end",uVar2,uVar3);
  }
  else {
    ecLog(1,4,"ERROR","[ECSDKImp]addWifiDevice: DeviceManager::addWifiDevice failed, ret=%d",
          local_58,uVar3);
  }
  iVar1 = local_58;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
