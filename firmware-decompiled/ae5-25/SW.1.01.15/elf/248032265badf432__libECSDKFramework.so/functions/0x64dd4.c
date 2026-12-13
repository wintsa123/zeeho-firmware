// 功能：ECSDKOTAManagerImpl：处理 StopOTAUpdate。
// 名称：handleStopOTAUpdate
// 地址：0x64dd4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKOTAManagerImpl::handleStopOTAUpdate(std::shared_ptr<AEvent> const&) */

void ECSDKFrameWork::ECSDKOTAManagerImpl::handleStopOTAUpdate(shared_ptr *param_1)

{
  int *piVar1;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:handleStopOTAUpdate");
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x00064df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x124))();
  return;
}
