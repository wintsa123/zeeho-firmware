// 功能：实现 configure_txpower_track_8821c：处理相关业务逻辑；读写参数对象字段。
// 名称：configure_txpower_track_8821c
// 地址：0xfb4be
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void configure_txpower_track_8821c(undefined1 *param_1)

{
  *param_1 = 0x25;
  param_1[1] = 0x25;
  param_1[2] = 8;
  param_1[3] = 4;
  param_1[4] = 4;
  param_1[5] = 1;
  *(undefined4 *)(param_1 + 8) = 0x42;
  *(code **)(param_1 + 0xc) = odm_tx_pwr_track_set_pwr8821c;
  *(code **)(param_1 + 0x10) = do_iqk_8821c;
  *(code **)(param_1 + 0x14) = halrf_lck_trigger;
  *(code **)(param_1 + 0x1c) = get_delta_swing_table_8821c;
  return;
}
