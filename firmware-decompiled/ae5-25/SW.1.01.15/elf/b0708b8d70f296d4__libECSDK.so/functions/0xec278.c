// 功能：ECSDKImp：打开 AppVirtualMachine。
// 名称：openAppVirtualMachine
// 地址：0xec278
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::openAppVirtualMachine(int, int) */

undefined4 __thiscall
CarbitECSDK::ECSDKImp::openAppVirtualMachine(ECSDKImp *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1;
  iVar4 = param_2;
  ecLog(1,2,"INFO","[ECSDKImp]openAppVirtualMachine: width=%d, height=%d",param_1,param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]openAppVirtualMachine: pxc not initialized yet",iVar3,iVar4);
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = PXC::sendAppVirtualMachine(*(PXC **)(this + 0x58),param_1,param_2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar2;
}
