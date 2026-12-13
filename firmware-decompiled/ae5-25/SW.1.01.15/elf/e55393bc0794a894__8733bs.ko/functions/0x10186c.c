// 功能：功能未能确认；可见将 0x42 写入 param_1 偏移 8 处的操作。
// 名称：configure_txpower_track_8733b
// 地址：0x10186c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void configure_txpower_track_8733b(undefined1 *param_1)

{
  *param_1 = 0x25;
  param_1[1] = 0x25;
  param_1[2] = 8;
  param_1[3] = 4;
  param_1[4] = 4;
  param_1[5] = 2;
  *(undefined4 *)(param_1 + 8) = 0x42;
  *(code **)(param_1 + 0xc) = odm_tx_pwr_track_set_pwr8733b;
  *(code **)(param_1 + 0x10) = do_iqk_8733b;
  *(code **)(param_1 + 0x14) = halrf_lck_trigger;
  *(code **)(param_1 + 0x1c) = get_delta_swing_table_8733b;
  return;
}
