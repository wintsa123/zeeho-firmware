// 功能：功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance、ecLog 的调用。
// 名称：ECSDKRelease
// 地址：0x5e8e4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKRelease() */

void ECSDKFrameWork::ECSDKFrameworkImpl::ECSDKRelease(void)

{
  int *piVar1;

  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 0xc))();
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:release sdk successfully");
  return;
}
