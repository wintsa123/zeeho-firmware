// 功能：功能未能确认；可见对 CarbitECSDK::ECSDK::getInstance、ecLog 的调用。
// 名称：resumeMirror
// 地址：0x5e80c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::resumeMirror() */

void ECSDKFrameWork::ECSDKFrameworkImpl::resumeMirror(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  iVar2 = (**(code **)(*piVar1 + 0x48))();
  if (iVar2 == 0) {
    ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:resumeMirror_resume mirror successfully");
    return;
  }
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:resumeMirror_failed to resume mirror, return value: %d"
        ,iVar2);
  return;
}
