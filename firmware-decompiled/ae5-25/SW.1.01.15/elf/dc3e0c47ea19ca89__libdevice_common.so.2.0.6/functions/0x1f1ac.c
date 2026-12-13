// 功能：BnDeviceManagerNotifier：处理 Event 事件。
// 名称：onEvent
// 地址：0x1f1ac
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManagerNotifier::onEvent(unsigned int, int) */

void device::BnDeviceManagerNotifier::onEvent(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001f1b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x10) + 8))();
  return;
}
