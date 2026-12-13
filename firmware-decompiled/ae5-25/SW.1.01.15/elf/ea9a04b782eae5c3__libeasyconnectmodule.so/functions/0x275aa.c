// 功能：APPListener：处理 ECStatusMessage 事件。
// 名称：onECStatusMessage
// 地址：0x275aa
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onECStatusMessage(ECSDKFrameWork::ECStatusMessage) */

void APPListener::onECStatusMessage(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000275b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1c))();
  return;
}
