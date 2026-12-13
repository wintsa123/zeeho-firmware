// 功能：将调用转交给 config_phydm_set_ant_path。
// 名称：phy_set_rf_path_switch_8821c
// 地址：0xfb500
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_set_rf_path_switch_8821c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  config_phydm_set_ant_path(param_1,*(undefined1 *)(param_1 + 0x210),param_2 ^ 1,param_4,param_4);
  return;
}
