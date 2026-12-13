// 功能：SDKListener：处理 SdkConnectStatus 事件。
// 名称：onSdkConnectStatus
// 地址：0x26998
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* SDKListener::onSdkConnectStatus(ECSDKFrameWork::ECSDKConnectedStatus,
   ECSDKFrameWork::ECSDKConnectedType) */

void SDKListener::onSdkConnectStatus(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002699e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 8))();
  return;
}
