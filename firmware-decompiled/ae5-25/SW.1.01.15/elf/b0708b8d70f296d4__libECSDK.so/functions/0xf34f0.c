// 功能：实现 bindTransportWifiDevice：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::ECSDKImp::bindTransportWifiDevice、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、StatisticsTool::getInfo_abi_cxx11_，使用字符串 "bindTransportWifiDevice"，根据条件分支处理，读写参数对象字段。
// 名称：bindTransportWifiDevice
// 地址：0xf34f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::bindTransportWifiDevice(CarbitECSDK::ECTransportType, char const*) */

int __thiscall
CarbitECSDK::ECSDKImp::bindTransportWifiDevice(ECSDKImp *this,uint param_2,char *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *pcVar4;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"bindTransportWifiDevice","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  puVar2 = local_54[0];
  ecLog(1,2,"INFO","[ECSDKImp]bindTransportWifiDevice begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    ecLog(1,4,"ERROR","[ECSDKImp]bindTransportWifiDevice: invalid phone ip address",puVar2);
  }
  else {
    if ((param_2 & 0xfffffffb) == 2) {
      uVar3 = param_2;
      pcVar4 = param_3;
      ecLog(1,2,"INFO","[ECSDKImp]bindTransportWifiDevice: type=%d, phoneIp=%s",param_2,param_3);
      iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar1);
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      local_58 = DeviceManager::addWifiDevice
                           (Singleton<CarbitECSDK::DeviceManager>::sInstance,param_2,param_3);
      if (local_58 == 0) {
        ecLog(1,2,"INFO","[ECSDKImp]bindTransportWifiDevice end",uVar3,pcVar4);
      }
      else {
        ecLog(1,2,"INFO",
              "[ECSDKImp]bindTransportWifiDevice: DeviceManager::addWifiDevice failed, ret=%d",
              local_58,pcVar4);
      }
      iVar1 = local_58;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
      StatisticsTool::~StatisticsTool(aSStack_3c);
      return iVar1;
    }
    ecLog(1,4,"ERROR","[ECSDKImp]bindTransportWifiDevice: the function only support wifi transport",
          puVar2);
  }
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return -2;
}
