// 功能：ECSDKImp：查询 Devices。
// 名称：queryDevices
// 地址：0xf1e70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::queryDevices(CarbitECSDK::ECDevice**, int*) */

undefined4 CarbitECSDK::ECSDKImp::queryDevices(ECDevice **param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_r2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (in_r2 == (undefined4 *)0x0 || param_2 == (int *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]queryDevices: parameters is invalid");
    uVar2 = 0xfffffffe;
  }
  else if (*(char *)(param_1 + 0x17) == '\0') {
    ecLog(1,4,"ERROR","[ECSDKImp]queryDevices: SDK is not initialized");
    uVar2 = 0xffffffff;
    *param_2 = 0;
    *in_r2 = 0;
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    uVar2 = DeviceManager::queryDevices(Singleton<CarbitECSDK::DeviceManager>::sInstance,param_2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  return uVar2;
}
