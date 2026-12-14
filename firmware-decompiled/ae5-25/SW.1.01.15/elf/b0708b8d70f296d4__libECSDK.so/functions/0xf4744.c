// 功能：实现 forwardToPhone：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::forwardToPhone、ecLog、pthread_mutex_lock、std::__throw_system_error、FUN_000ec05c，使用字符串 "ERROR"，并访问全局量 DAT_002a2388，根据条件分支处理。
// 名称：forwardToPhone
// 地址：0xf4744
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::forwardToPhone(CarbitECSDK::ECForwardInfo const&,
   CarbitECSDK::ECForwardInfo&) */

int __thiscall
CarbitECSDK::ECSDKImp::forwardToPhone(ECSDKImp *this,ECForwardInfo *param_1,ECForwardInfo *param_2)

{
  int iVar1;
  string *psVar2;
  uint uVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int local_44;
  char *local_40 [2];
  char acStack_38 [20];

  if (*(int *)(param_1 + 0x44) == 0) {
    ecLog(1,4,"ERROR","[ECSDKImp]forwardToPhone: remotePort of in is invalid");
    return -2;
  }
  __mutex = (pthread_mutex_t *)(this + 0x1c);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(int *)(this + 0x58) == 0) {
    ecLog(1,4,"ERROR","[ECSDKImp]forwardToPhone: failed to forwardToPhone, because of pxc is null");
    iVar1 = -3;
  }
  else {
    uVar3 = *(uint *)(this + 0x4c);
    local_40[0] = acStack_38;
    FUN_000ec05c((string *)local_40,&DAT_002a2388,&DAT_002a2391);
    if (uVar3 == 0xe) {
      ecLog(1,4,"ERROR",
            "[ECSDKImp]forwardToPhone: failed to forwardToPhone, because of type is EC_TRANSPORT_MAX"
           );
      uVar3 = 1;
      iVar1 = -3;
    }
    else {
      bVar7 = 1 < uVar3;
      bVar5 = uVar3 == 2;
      if (!bVar5) {
        bVar7 = uVar3 != 6;
      }
      bVar6 = uVar3 != 7;
      if (!bVar7 || (bVar5 || !bVar6)) {
        uVar3 = 1;
      }
      if (bVar7 && (!bVar5 && bVar6)) {
        uVar3 = 0;
      }
      if (bVar7 && (!bVar5 && bVar6)) {
        pthread_mutex_unlock(__mutex);
        iVar4 = *(int *)(param_1 + 0x44);
        local_44 = *(int *)(param_1 + 0x40);
        if (*(int *)(param_1 + 0x40) < 1) {
          local_44 = iVar4;
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   Singleton<CarbitECSDK::DeviceManager>::createInstance);
        iVar1 = DeviceManager::forwardToPhone
                          (Singleton<CarbitECSDK::DeviceManager>::sInstance,(int)&local_44);
        if (iVar1 == 0) {
          snprintf((char *)param_2,0x40,"%s",local_40[0]);
          *(int *)(param_2 + 0x40) = local_44;
          *(int *)(param_2 + 0x44) = iVar4;
        }
      }
      else {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar2 = (string *)
                 ECContext::getWifiPhoneIp_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        std::__cxx11::string::_M_assign((string *)local_40,psVar2);
        iVar1 = 0;
        snprintf((char *)param_2,0x40,"%s",local_40[0]);
        *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x44);
        *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
      }
    }
    if (local_40[0] != acStack_38) {
      operator_delete(local_40[0]);
    }
    if (uVar3 == 0) {
      return iVar1;
    }
  }
  pthread_mutex_unlock(__mutex);
  return iVar1;
}
