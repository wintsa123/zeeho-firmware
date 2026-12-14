// 功能：转发批量数据。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x6c 指向 easyconnect_service::SPECCallback::OnBulkDataReceived（0x2ab62）。沿用基类实现，未见业务处理。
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
