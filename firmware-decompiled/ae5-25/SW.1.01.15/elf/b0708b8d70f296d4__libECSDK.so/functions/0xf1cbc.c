// 功能：ECSDKImp：发送 CustomDataToPhone。
// 名称：sendCustomDataToPhone
// 地址：0xf1cbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendCustomDataToPhone(void*, unsigned int, bool&) */

undefined4 __thiscall
CarbitECSDK::ECSDKImp::sendCustomDataToPhone
          (ECSDKImp *this,void *param_1,uint param_2,bool *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendCustomData: pxc not initialized yet\n");
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = PXC::sendCustomData(*(PXC **)(this + 0x58),param_1,param_2,param_3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar2;
}
