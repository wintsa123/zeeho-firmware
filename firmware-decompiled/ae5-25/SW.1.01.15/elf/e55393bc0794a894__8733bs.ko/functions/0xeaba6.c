// 功能：功能未能确认；可见对 phydm_pause_dm_watchdog 的调用。
// 名称：phydm_check_hang_init
// 地址：0xeaba6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_check_hang_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x63ac) = 0;
  *(undefined4 *)(param_1 + 0x63a8) = 0;
  phydm_pause_dm_watchdog(param_1,3);
  return;
}
