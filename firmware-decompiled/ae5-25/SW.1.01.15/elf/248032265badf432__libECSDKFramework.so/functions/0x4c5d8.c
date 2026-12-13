// 功能：ECSDKAPPManagerImpl：处理 DisablePhoneHUD。
// 名称：handleDisablePhoneHUD
// 地址：0x4c5d8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleDisablePhoneHUD(std::shared_ptr<AEvent> const&) */

undefined4 ECSDKFrameWork::ECSDKAPPManagerImpl::handleDisablePhoneHUD(shared_ptr *param_1)

{
  int *piVar1;

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleDisablePhoneHUD");
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 0xd8))();
  return 0;
}
