// 功能：功能未能确认；可见对 halbtc8733b_cfg_init、halbtc8733b_cfg_gnt_debug 的调用。
// 名称：halbtc8733b_chip_setup
// 地址：0x116fa4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtc8733b_chip_setup(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    halbtc8733b_cfg_init();
    break;
  case 3:
    halbtc8733b_cfg_gnt_debug();
    break;
  case 4:
    halbtc8733b_cfg_rfe_type();
    break;
  case 5:
    halbtc8733b_cfg_coexinfo_hw();
    break;
  case 6:
    halbtc8733b_cfg_wl_tx_power();
    break;
  case 7:
    halbtc8733b_cfg_wl_rx_gain();
    break;
  case 9:
    halbtc8733b_cfg_bt_ctrl_act();
  }
  return;
}
