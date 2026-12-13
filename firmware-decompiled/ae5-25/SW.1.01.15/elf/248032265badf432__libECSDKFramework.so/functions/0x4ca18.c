// 功能：ECSDKAPPManagerImpl：处理 QueryPageList。
// 名称：handleQueryPageList
// 地址：0x4ca18
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryPageList(std::shared_ptr<AEvent> const&) */

void ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryPageList(shared_ptr *param_1)

{
  int *piVar1;

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleQueryPageList");
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x0004ca38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x148))();
  return;
}
