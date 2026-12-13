// 功能：ToolKitListener：处理 QueryGPS 事件。
// 名称：onQueryGPS
// 地址：0x280dc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ToolKitListener::onQueryGPS(bool, ECSDKFrameWork::ECGPSInfo const&) */

void ToolKitListener::onQueryGPS(bool param_1,ECGPSInfo *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000280e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x68))();
  return;
}
