// 功能：功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance、ecLog 的调用。
// 名称：pauseMirror
// 地址：0x5e7bc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::pauseMirror() */

void ECSDKFrameWork::ECSDKFrameworkImpl::pauseMirror(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  iVar2 = (**(code **)(*piVar1 + 0x44))();
  if (iVar2 == 0) {
    ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:pauseMirror_pause mirror successfully");
    return;
  }
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:pauseMirror_failed to pause mirror, return value: %d",
        iVar2);
  return;
}
