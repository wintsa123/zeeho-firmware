// 功能：实现 rtl8733b_set_hal_ops：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0x4b4、0x4b5。
// 名称：rtl8733b_set_hal_ops
// 地址：0xb2154
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_set_hal_ops(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  *(undefined1 *)(iVar1 + 0x4b4) = 0xff;
  *(undefined1 *)(iVar1 + 0x4b5) = 0xff;
  *(code **)(param_1 + 0x44f8) = read_chip_version;
  *(code **)(param_1 + 0x4504) = rtl8733b_read_efuse;
  *(code **)(param_1 + 0x4508) = rtl8733b_power_on;
  *(code **)(param_1 + 0x450c) = rtl8733b_power_off;
  *(code **)(param_1 + 0x4510) = rtl8733b_init;
  *(code **)(param_1 + 0x4514) = rtl8733b_deinit;
  *(code **)(param_1 + 0x4518) = rtl8733b_phy_init_dm_priv;
  *(code **)(param_1 + 0x451c) = rtl8733b_phy_deinit_dm_priv;
  *(code **)(param_1 + 0x453c) = rtl8733b_run_thread;
  *(code **)(param_1 + 0x4540) = rtl8733b_cancel_thread;
  *(code **)(param_1 + 0x4558) = check_ips_status;
  *(code **)(param_1 + 0x455c) = rtl8733b_set_channel_bw;
  *(code **)(param_1 + 0x4560) = rtl8733b_set_tx_power_level;
  *(code **)(param_1 + 0x4564) = rtl8733b_set_txpwr_done;
  *(code **)(param_1 + 0x4568) = rtl8733b_set_tx_power_index;
  *(code **)(param_1 + 0x456c) = hal_com_get_txpwr_idx;
  *(code **)(param_1 + 0x4574) = rtl8733b_phy_haldm_watchdog;
  *(code **)(param_1 + 0x4578) = rtl8733b_sethwreg;
  *(code **)(param_1 + 0x457c) = rtl8733b_gethwreg;
  *(code **)(param_1 + 0x4580) = rtl8733b_gethaldefvar;
  *(code **)(param_1 + 0x4584) = rtl8733b_sethaldefvar;
  *(code **)(param_1 + 0x4588) = GetHalODMVar;
  *(code **)(param_1 + 0x458c) = SetHalODMVar;
  *(code **)(param_1 + 0x4590) = set_beacon_related_registers;
  *(code **)(param_1 + 0x4598) = rtl8733b_read_bb_reg;
  *(code **)(param_1 + 0x459c) = rtl8733b_write_bb_reg;
  *(code **)(param_1 + 0x45a0) = rtl8733b_read_rf_reg;
  *(code **)(param_1 + 0x45a4) = rtl8733b_write_rf_reg;
  *(code **)(param_1 + 0x45a8) = rtl8733b_read_wmmedca_reg;
  *(code **)(param_1 + 0x45d0) = sreset_init_value;
  *(code **)(param_1 + 0x45d4) = sreset_reset_value;
  *(code **)(param_1 + 0x45d8) = sreset_reset;
  *(code **)(param_1 + 0x45dc) = xmit_status_check;
  *(code **)(param_1 + 0x45e0) = linked_status_check;
  *(code **)(param_1 + 0x45e4) = sreset_get_wifi_status;
  *(code **)(param_1 + 0x45e8) = sreset_inprogress;
  *(code **)(param_1 + 0x45ec) = rtl8733b_notch_filter_switch;
  *(code **)(param_1 + 0x45f0) = rtl8733b_c2h_handler;
  *(code **)(param_1 + 0x45f8) = rtl8733b_fillh2ccmd;
  *(code **)(param_1 + 0x45fc) = fill_fake_txdesc;
  *(code **)(param_1 + 0x4600) = rtl8733b_fw_dl;
  *(code **)(param_1 + 0x460c) = rtl8733b_phy_init_mac_register;
  *(code **)(param_1 + 0x4610) = rtl8733b_phy_init;
  *(code **)(param_1 + 0x45f4) = rtl8733b_req_txrpt_cmd;
  return;
}
