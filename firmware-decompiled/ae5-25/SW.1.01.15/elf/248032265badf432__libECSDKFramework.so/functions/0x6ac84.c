// 功能：ICustomDataReceiverImpl::initialize，保存自定义数据接收器实例。
// 名称：initialize
// 地址：0x6ac84
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataReceiverImpl::initialize(ECSDKFrameWork::ECCustomProtocol::ICustomDataReceiver*)
    */

undefined4 ECSDKFrameWork::ICustomDataReceiverImpl::initialize(ICustomDataReceiver *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 uVar2;

  ecLog(0x10,1,"DEBUG","[ICustomDataReceiverImpl]:initialize");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (in_r1 == 0) {
    ecLog(0x10,4,"ERROR","[ICustomDataReceiverImpl]:initialize customReceice is null");
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      *(int *)(param_1 + 4) = in_r1;
      ecLog(0x10,1,"DEBUG","[ICustomDataReceiverImpl]:initialize end");
      uVar2 = 0;
      goto LAB_0006acca;
    }
    ecLog(0x10,4,"ERROR","[ICustomDataReceiverImpl]:initialize mCustomReceive is exsit");
  }
  uVar2 = 0xfffffffe;
LAB_0006acca:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  return uVar2;
}
