// 功能：ECSDKImp：发送 OTADownloadFromRemote。
// 名称：sendOTADownloadFromRemote
// 地址：0xf1a60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendOTADownloadFromRemote(std::__cxx11::string&) */

undefined4 CarbitECSDK::ECSDKImp::sendOTADownloadFromRemote(string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  string *in_r1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(param_1 + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendOTADownloadFromRemote: pxc not initialized yet\n");
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = PXC::sendOTADownloadFromRemote(*(PXC **)(param_1 + 0x58),in_r1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c));
  return uVar2;
}
