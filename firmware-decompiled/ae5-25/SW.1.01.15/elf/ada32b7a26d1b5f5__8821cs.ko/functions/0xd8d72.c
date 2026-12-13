// 功能：功能未能确认；可见将 0x23 写入 param_1 偏移 0x3dcb 处的操作。
// 名称：phydm_rate_adaptive_mask_init
// 地址：0xd8d72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rate_adaptive_mask_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x3dcb) = 0x23;
  *(undefined1 *)(param_1 + 0x3dbb) = 0;
  *(undefined1 *)(param_1 + 0x3dbc) = 0;
  return;
}
