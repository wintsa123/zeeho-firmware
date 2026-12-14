// 功能：实现 bindTransportDevice：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::ECSDKImp::bindTransportDevice、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、StatisticsTool::getInfo_abi_cxx11_，使用字符串 "bindTransportDevice"，根据条件分支处理，返回处理结果。
// 名称：bindTransportDevice
// 地址：0xf3354
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::bindTransportDevice(CarbitECSDK::ECTransportType,
   CarbitECSDK::IECAccessDevice*) */

int __thiscall
CarbitECSDK::ECSDKImp::bindTransportDevice(ECSDKImp *this,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"bindTransportDevice","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]bindTransportDevice begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  iVar2 = param_2;
  uVar3 = param_3;
  ecLog(1,2,"INFO","[ECSDKImp]bindTransportDevice: type=%d, dev=%p",param_2,param_3);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((param_2 - 0xbU & 0xfffffffd) == 0) {
    ecLog(1,2,"INFO","[ECSDKImp]bindTransportDevice no support EC_TRANSPORT_BLE",iVar2,uVar3);
    local_58 = -1;
    ecLog(1,2,"INFO","[ECSDKImp]bindTransportDevice ret = %d end",0xffffffff);
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    local_58 = DeviceManager::bindDevice
                         (Singleton<CarbitECSDK::DeviceManager>::sInstance,param_2,param_3);
    if (local_58 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]bindTransportDevice end",iVar2,uVar3);
    }
    else {
      ecLog(1,2,"INFO","[ECSDKImp]bindTransportDevice: DeviceManager::bindDevice failed, ret=%d",
            local_58,uVar3);
    }
  }
  iVar2 = local_58;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar2;
}
