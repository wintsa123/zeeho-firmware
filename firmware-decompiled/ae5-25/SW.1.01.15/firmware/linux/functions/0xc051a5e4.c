// 功能：功能未能确认；块设备的初始化路径（blk_pm_runtime_init），调用 pm_runtime_set_autosuspend_delay、__pm_runtime_use_autosuspend。
// 名称：blk_pm_runtime_init
// 地址：0xc051a5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_pm_runtime_init(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x25c) = param_2;
  *(undefined4 *)(param_1 + 0x260) = 0;
  pm_runtime_set_autosuspend_delay(param_2,0xffffffff);
  __pm_runtime_use_autosuspend(*(undefined4 *)(param_1 + 0x25c),1);
  return;
}
