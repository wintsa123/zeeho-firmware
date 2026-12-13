// 功能：功能未能确认；可见对 config_phydm_switch_channel_bw_8733b 的调用。
// 名称：phydm_api_switch_bw_channel
// 地址：0xee44c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_api_switch_bw_channel(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    config_phydm_switch_channel_bw_8733b(param_1);
  }
  return;
}
