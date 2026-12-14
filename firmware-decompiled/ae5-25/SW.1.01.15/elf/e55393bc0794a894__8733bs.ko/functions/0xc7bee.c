// 功能：实现 phydm_init_debug_setting：输出日志或调试信息；调用 phydm_reset_rx_rate_distribution，读写参数对象字段。
// 名称：phydm_init_debug_setting
// 地址：0xc7bee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_init_debug_setting(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x12aa) = 1;
  *(undefined1 *)(param_1 + 0x12a9) = 0;
  *(undefined1 *)(param_1 + 0x126c) = 0;
  *(undefined1 *)(param_1 + 0x31) = 2;
  *(undefined1 *)(param_1 + 0x30) = 2;
  phydm_reset_rx_rate_distribution();
  return;
}
