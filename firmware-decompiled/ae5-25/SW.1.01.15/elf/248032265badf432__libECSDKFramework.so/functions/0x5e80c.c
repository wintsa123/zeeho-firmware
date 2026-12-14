// 功能：ECSDKFrameworkImpl::resumeMirror，调用底层 SDK 恢复镜像并记录结果。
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
