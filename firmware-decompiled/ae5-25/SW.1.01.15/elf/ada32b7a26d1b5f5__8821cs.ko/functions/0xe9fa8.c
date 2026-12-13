// 功能：功能未能确认；可见对 config_phydm_switch_channel_bw_8821c 的调用。
// 名称：phydm_api_switch_bw_channel
// 地址：0xe9fa8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_api_switch_bw_channel(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    config_phydm_switch_channel_bw_8821c(param_1);
  }
  return;
}
