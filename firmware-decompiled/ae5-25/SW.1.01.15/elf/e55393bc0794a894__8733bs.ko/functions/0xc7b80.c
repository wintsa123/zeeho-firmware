// 功能：功能未能确认；可见对 odm_memory_set 的调用。
// 名称：phydm_reset_rx_rate_distribution
// 地址：0xc7b80
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_reset_rx_rate_distribution(int param_1)

{
  odm_memory_set(param_1,param_1 + 0x25f6,0,0x18);
  odm_memory_set(param_1,param_1 + 0x260e,0,0x10);
  odm_memory_set(param_1,param_1 + 0x261e,0,0x14);
  *(undefined1 *)(param_1 + 0x2632) = 0;
  *(undefined1 *)(param_1 + 0x2633) = 0;
  odm_memory_set(param_1,param_1 + 0x2634,0,0x14);
  odm_memory_set(param_1,param_1 + 0x2648,0,0x14);
  odm_memory_set(param_1,param_1 + 0x25c0,0,0x14);
  *(undefined1 *)(param_1 + 0x265c) = 0;
  *(undefined1 *)(param_1 + 0x265d) = 0;
  return;
}
