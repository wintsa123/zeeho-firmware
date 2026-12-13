// 功能：ECSDKAPPManagerImpl：处理 StopPhoneNavigation。
// 名称：handleStopPhoneNavigation
// 地址：0x4c2f0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneNavigation(std::shared_ptr<AEvent> const&) */

int ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneNavigation(shared_ptr *param_1)

{
  int *piVar1;
  int iVar2;

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleStopPhoneNavigation");
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  iVar2 = (**(code **)(*piVar1 + 100))();
  if (iVar2 == 0) {
    ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleStopPhoneNavigation successfully");
    return 0;
  }
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleStopPhoneNavigation failed, return value: %d",
        iVar2);
  return iVar2;
}
