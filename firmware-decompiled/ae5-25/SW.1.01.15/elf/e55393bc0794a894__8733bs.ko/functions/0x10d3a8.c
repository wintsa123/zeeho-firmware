// 功能：实现 ex_hal8733b_wifi_only_hw_config：处理相关业务逻辑；调用 halwifionly_phy_set_bb_reg。
// 名称：ex_hal8733b_wifi_only_hw_config
// 地址：0x10d3a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void ex_hal8733b_wifi_only_hw_config(undefined4 param_1)

{
  halwifionly_phy_set_bb_reg(param_1,0x70,0xff000000,0x9e);
  halwifionly_phy_set_bb_reg(param_1,0x6c0,0xffffffff,0xaaaaaaaa);
  halwifionly_phy_set_bb_reg(param_1,0x6c4,0xffffffff,0xaaaaaaaa);
  return;
}
