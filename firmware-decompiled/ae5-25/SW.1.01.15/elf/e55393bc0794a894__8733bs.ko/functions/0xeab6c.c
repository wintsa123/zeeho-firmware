// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1193 处的操作。
// 名称：phydm_rssi_monitor_init
// 地址：0xeab6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rssi_monitor_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x1193) = 0;
  *(undefined1 *)(param_1 + 0x1194) = 0;
  *(undefined1 *)(param_1 + 0x1191) = 0;
  return;
}
