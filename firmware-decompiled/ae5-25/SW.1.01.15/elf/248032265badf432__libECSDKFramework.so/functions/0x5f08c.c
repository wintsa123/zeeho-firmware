// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// 名称：start
// 地址：0x5f08c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::start() */

undefined4 ECSDKFrameWork::ECSDKFrameworkImpl::start(void)

{
  ECSDKFrameworkImpl *in_r0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(in_r0 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (in_r0[0x118] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:start_no initialize");
  }
  else {
    if (in_r0[0x119] == (ECSDKFrameworkImpl)0x0) {
      ECSDKInitialize(in_r0);
      (**(code **)(*(int *)(in_r0 + 8) + 8))(in_r0 + 8,100);
      uVar2 = 0;
      in_r0[0x119] = (ECSDKFrameworkImpl)0x1;
      goto LAB_0005f0cc;
    }
    ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:start already started");
  }
  uVar2 = 0xfffffffd;
LAB_0005f0cc:
  pthread_mutex_unlock((pthread_mutex_t *)(in_r0 + 0x100));
  return uVar2;
}
