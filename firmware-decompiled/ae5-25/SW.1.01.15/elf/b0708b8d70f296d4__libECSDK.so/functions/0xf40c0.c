// 功能：ECSDKImp：打开 FtpServer。
// 名称：openFtpServer
// 地址：0xf40c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::openFtpServer(char const*, char const*) */

int __thiscall CarbitECSDK::ECSDKImp::openFtpServer(ECSDKImp *this,char *param_1,char *param_2)

{
  int iVar1;
  int local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_60 = 0;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"openFtpServer","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c,&local_60);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_5c);
  ecLog(1,2,"INFO","[ECSDKImp]openFtpServer begin|%s",local_5c[0]);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_5c[0] = (undefined1 *)0x0;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar1 = ECContext::getFtpPort(Singleton<CarbitECSDK::ECContext>::sInstance,(uint *)local_5c);
  if (iVar1 == 0) {
    if (*(int *)(this + 0x58) != 0) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar1 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar1 != 0) {
        iVar1 = PXC::sendFtpServiceRequest(*(PXC **)(this + 0x58),param_1,param_2,(uint)local_5c[0])
        ;
        if (iVar1 == 0) {
          ecLog(1,2,"INFO","[ECSDKImp]openFtpServer end");
        }
        else {
          ecLog(1,4,"ERROR","[ECSDKImp]openFtpServer: failed to sendFtpServiceRequest");
          local_60 = -3;
        }
        goto LAB_000f41a2;
      }
    }
    ecLog(1,4,"ERROR","[ECSDKImp]openFtpServer: no transport with a phone");
  }
  else {
    ecLog(1,4,"ERROR","[ECSDKImp]openFtpServer: no permission to openFtpService");
  }
  local_60 = -1;
LAB_000f41a2:
  iVar1 = local_60;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return iVar1;
}
