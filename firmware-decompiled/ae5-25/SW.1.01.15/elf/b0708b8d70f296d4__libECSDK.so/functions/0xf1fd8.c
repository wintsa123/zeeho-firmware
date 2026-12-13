// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// 名称：configTransportInfo
// 地址：0xf1fd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::configTransportInfo(int, int) */

undefined4 __thiscall
CarbitECSDK::ECSDKImp::configTransportInfo(ECSDKImp *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  ecLog(1,1,"DEBUG","[ECSDKImp]configTransportInfo: key=%d, vlaue=%d",param_1,param_2);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  uVar2 = ECContext::configTransportInfo
                    (Singleton<CarbitECSDK::ECContext>::sInstance,param_1,param_2);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return uVar2;
}
