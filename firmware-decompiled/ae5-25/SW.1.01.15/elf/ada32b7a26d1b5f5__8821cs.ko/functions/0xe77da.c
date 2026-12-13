// 功能：功能未能确认；可见对 phydm_pause_dm_watchdog 的调用。
// 名称：phydm_check_hang_init
// 地址：0xe77da
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_check_hang_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x411c) = 0;
  *(undefined4 *)(param_1 + 0x4118) = 0;
  phydm_pause_dm_watchdog(param_1,3);
  return;
}
