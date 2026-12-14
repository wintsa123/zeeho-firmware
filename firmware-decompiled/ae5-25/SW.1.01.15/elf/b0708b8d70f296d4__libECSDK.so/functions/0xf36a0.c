// 功能：实现 unbindTransportDevice：清理、释放相关资源或注销对象；调用 CarbitECSDK::ECSDKImp::unbindTransportDevice、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、StatisticsTool::getInfo_abi_cxx11_，使用字符串 "unbindTransportDevice"，根据条件分支处理，返回处理结果。
// 名称：unbindTransportDevice
// 地址：0xf36a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::unbindTransportDevice(CarbitECSDK::ECTransportType) */

void __thiscall CarbitECSDK::ECSDKImp::unbindTransportDevice(ECSDKImp *this,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [32];

  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"unbindTransportDevice","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]unbindTransportDevice begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  uVar2 = param_2;
  ecLog(1,2,"INFO","[ECSDKImp]unbindTransportDevice: type=%d",param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  DeviceManager::unbindDevice(Singleton<CarbitECSDK::DeviceManager>::sInstance,param_2);
  ecLog(1,2,"INFO","[ECSDKImp]unbindTransportDevice end",uVar2);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return;
}
