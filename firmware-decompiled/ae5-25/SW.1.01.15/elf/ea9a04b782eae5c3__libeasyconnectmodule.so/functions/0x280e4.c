// 功能：ToolKitListener：处理 BulkDataReceived 事件。
// 名称：onBulkDataReceived
// 地址：0x280e4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ToolKitListener::onBulkDataReceived(void const*, unsigned int) */

void ToolKitListener::onBulkDataReceived(void *param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000280ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)((int)param_1 + 8) + 0x6c))();
  return;
}
