// 功能：ECSDKImp：设置 WirelessDirectConnectPhoneIp。
// 名称：setWirelessDirectConnectPhoneIp
// 地址：0xf37c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::setWirelessDirectConnectPhoneIp(char const*) */

int __thiscall CarbitECSDK::ECSDKImp::setWirelessDirectConnectPhoneIp(ECSDKImp *this,char *param_1)

{
  ECContext *pEVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"setWirelessDirectConnectPhoneIp","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]setWirelessDirectConnectPhoneIp begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  pcVar4 = param_1;
  ecLog(1,2,"INFO","[ECSDKImp]setWirelessDirectConnectPhoneIp: ip=%s",param_1);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (param_1 == (char *)0x0) {
    local_58 = -2;
    ecLog(1,4,"ERROR","[ECSDKImp]setWirelessDirectConnectPhoneIp: ip is null",pcVar4);
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    pEVar1 = Singleton<CarbitECSDK::ECContext>::sInstance;
    local_54[0] = auStack_4c;
    sVar3 = strlen(param_1);
    FUN_000ec05c((string *)local_54,param_1,param_1 + sVar3);
    local_58 = ECContext::setPhoneIp(pEVar1,(string *)local_54,2);
    if (local_54[0] != auStack_4c) {
      operator_delete(local_54[0]);
    }
    if (local_58 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]setWirelessDirectConnectPhoneIp end");
    }
    else {
      ecLog(1,4,"ERROR",
            "[ECSDKImp]setWirelessDirectConnectPhoneIp: ECContext::setPhoneIp failed, ret=%d",
            local_58);
    }
  }
  iVar2 = local_58;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar2;
}
