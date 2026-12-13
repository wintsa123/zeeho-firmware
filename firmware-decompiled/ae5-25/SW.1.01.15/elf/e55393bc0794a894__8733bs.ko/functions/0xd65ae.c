// 功能：功能未能确认；可见将 0x23 写入 param_1 偏移 0x5feb 处的操作。
// 名称：phydm_rate_adaptive_mask_init
// 地址：0xd65ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rate_adaptive_mask_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x5feb) = 0x23;
  *(undefined1 *)(param_1 + 0x5fdb) = 0;
  *(undefined1 *)(param_1 + 0x5fdc) = 0;
  return;
}
