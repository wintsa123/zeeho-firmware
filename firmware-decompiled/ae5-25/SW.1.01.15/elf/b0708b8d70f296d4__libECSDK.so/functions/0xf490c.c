// 功能：ECSDKImp：重置 ECConfig。
// 名称：resetECConfig
// 地址：0xf490c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::resetECConfig(char const*) */

undefined4 __thiscall CarbitECSDK::ECSDKImp::resetECConfig(ECSDKImp *this,char *param_1)

{
  ECContext *this_00;
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar3 = 0xfffffffe;
    ecLog(1,4,"ERROR","[ECSDKImp]resetECConfig param error");
  }
  else {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (this[0x5c] == (ECSDKImp)0x0) {
      ecLog(1,3,&DAT_0029ecec,"[ECSDKImp]resetECConfig: please first initialize");
      uVar3 = 0xffffffff;
    }
    else {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      this_00 = Singleton<CarbitECSDK::ECContext>::sInstance;
      local_38[0] = auStack_30;
      sVar2 = strlen(param_1);
      FUN_000ec05c(local_38,param_1,param_1 + sVar2);
      uVar3 = ECContext::resetECConfig(this_00,(string *)local_38);
      if (local_38[0] != auStack_30) {
        operator_delete(local_38[0]);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  }
  return uVar3;
}
