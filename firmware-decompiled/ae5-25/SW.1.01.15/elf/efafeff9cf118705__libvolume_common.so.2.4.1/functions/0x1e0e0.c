// 功能：BnVolumeManagerNotifier：处理 Event 事件。
// 名称：onEvent
// 地址：0x1e0e0
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManagerNotifier::onEvent(unsigned int, int) */

void volume::BnVolumeManagerNotifier::onEvent(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001e0e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x10) + 8))();
  return;
}
