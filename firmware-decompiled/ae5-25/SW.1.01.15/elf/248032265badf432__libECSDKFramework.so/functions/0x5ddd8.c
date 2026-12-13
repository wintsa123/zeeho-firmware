// 功能：ECSDKFrameworkImpl：读取 ECVersionCode。
// 名称：getECVersionCode
// 地址：0x5ddd8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::getECVersionCode() */

int ECSDKFrameWork::ECSDKFrameworkImpl::getECVersionCode(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  iVar2 = (**(code **)(*piVar1 + 4))();
  return iVar2 + 0x980000;
}
