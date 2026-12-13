// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x143 处的操作。
// 名称：phydm_rssi_monitor_init
// 地址：0xe77a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rssi_monitor_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x143) = 0;
  *(undefined1 *)(param_1 + 0x144) = 0;
  *(undefined1 *)(param_1 + 0x141) = 0;
  return;
}
