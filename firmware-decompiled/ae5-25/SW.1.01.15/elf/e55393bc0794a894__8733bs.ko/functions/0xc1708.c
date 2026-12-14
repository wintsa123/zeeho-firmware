// 功能：实现 mount_api_87xx：初始化、分配或创建对象并建立所需关联；调用 mount_api_8733b，使用字符串 "[ERR]Set halmac io function Error!! "，根据条件分支处理，读写参数对象字段。
// 名称：mount_api_87xx
// 地址：0xc1708
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 mount_api_87xx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)(param_1 + 0x108) + 0x4c);
  puVar1 = (undefined4 *)(*pcVar3)(*(undefined4 *)(param_1 + 0xfc),0x268,param_3,pcVar3,param_4);
  *(undefined4 **)(param_1 + 0x104) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 4;
  }
  else {
    puVar1[0x93] = 0;
    puVar1[0x94] = 0;
    *puVar1 = register_api_87xx;
    puVar1[2] = download_firmware_87xx;
    puVar1[3] = free_download_firmware_87xx;
    puVar1[4] = reset_wifi_fw_87xx;
    puVar1[5] = get_fw_version_87xx;
    puVar1[6] = cfg_mac_addr_87xx;
    puVar1[7] = cfg_bssid_87xx;
    puVar1[0x76] = cfg_transmitter_addr_87xx;
    puVar1[0x77] = cfg_net_type_87xx;
    puVar1[0x78] = cfg_tsf_rst_87xx;
    puVar1[0x79] = cfg_bcn_space_87xx;
    puVar1[0x7a] = rw_bcn_ctrl_87xx;
    puVar1[8] = cfg_multicast_addr_87xx;
    puVar1[0x10] = cfg_operation_mode_87xx;
    puVar1[0x11] = cfg_ch_bw_87xx;
    puVar1[0x12] = cfg_bw_87xx;
    puVar1[0x14] = init_mac_cfg_87xx;
    puVar1[0x1f] = dump_efuse_map_87xx;
    puVar1[0x20] = dump_efuse_map_bt_87xx;
    puVar1[0x21] = write_efuse_bt_87xx;
    puVar1[0x22] = read_efuse_bt_87xx;
    puVar1[0x23] = cfg_efuse_auto_check_87xx;
    puVar1[0x25] = dump_log_efuse_map_87xx;
    puVar1[0x26] = dump_log_efuse_mask_87xx;
    puVar1[0x2a] = pg_efuse_by_map_87xx;
    puVar1[0x2b] = mask_log_efuse_87xx;
    puVar1[0x1d] = get_efuse_size_87xx;
    puVar1[0x1e] = get_efuse_available_size_87xx;
    puVar1[0x2c] = get_c2h_info_87xx;
    puVar1[0x24] = get_log_efuse_size_87xx;
    puVar1[0x27] = write_log_efuse_87xx;
    puVar1[0x28] = write_log_efuse_8733B;
    puVar1[0x29] = read_logical_efuse_87xx;
    puVar1[0x95] = write_wifi_phy_efuse_87xx;
    puVar1[0x96] = read_wifi_phy_efuse_87xx;
    puVar1[0x8b] = ofld_func_cfg_87xx;
    puVar1[0x2d] = h2c_lb_87xx;
    puVar1[0x2e] = mac_debug_87xx;
    puVar1[0x2f] = cfg_parameter_87xx;
    puVar1[0x3f] = update_datapack_87xx;
    puVar1[0x40] = run_datapack_87xx;
    puVar1[0x42] = send_bt_coex_87xx;
    puVar1[0x43] = verify_platform_api_87xx;
    puVar1[0x30] = update_packet_87xx;
    puVar1[0x31] = bcn_ie_filter_87xx;
    puVar1[0x46] = cfg_txbf_87xx;
    puVar1[0x47] = cfg_mumimo_87xx;
    puVar1[0x48] = cfg_sounding_87xx;
    puVar1[0x49] = del_sounding_87xx;
    puVar1[0x4a] = su_bfer_entry_init_87xx;
    puVar1[0x4b] = su_bfee_entry_init_87xx;
    puVar1[0x4c] = mu_bfer_entry_init_87xx;
    puVar1[0x4d] = mu_bfee_entry_init_87xx;
    puVar1[0x4e] = su_bfer_entry_del_87xx;
    puVar1[0x4f] = su_bfee_entry_del_87xx;
    puVar1[0x50] = mu_bfer_entry_del_87xx;
    puVar1[0x51] = mu_bfee_entry_del_87xx;
    puVar1[0x52] = add_ch_info_87xx;
    puVar1[0x53] = add_extra_ch_info_87xx;
    puVar1[0x54] = ctrl_ch_switch_87xx;
    puVar1[0x57] = p2pps_87xx;
    puVar1[0x58] = clear_ch_info_87xx;
    puVar1[0x59] = send_general_info_87xx;
    puVar1[0x55] = send_scan_packet_87xx;
    puVar1[0x56] = drop_scan_packet_87xx;
    puVar1[0x5a] = start_iqk_87xx;
    puVar1[0x5b] = start_dpk_87xx;
    puVar1[0x5c] = ctrl_pwr_tracking_87xx;
    puVar1[0x5d] = psd_87xx;
    puVar1[100] = cfg_la_mode_87xx;
    puVar1[0x65] = cfg_rxfifo_expand_mode_87xx;
    puVar1[0x66] = config_security_87xx;
    puVar1[0x67] = get_used_cam_entry_num_87xx;
    puVar1[0x69] = read_cam_entry_87xx;
    puVar1[0x68] = write_cam_87xx;
    puVar1[0x6a] = clear_cam_entry_87xx;
    puVar1[0x6d] = cfg_drv_rsvd_pg_num_87xx;
    puVar1[0x6e] = get_version_87xx;
    puVar1[0x5f] = query_status_87xx;
    puVar1[0x60] = reset_ofld_feature_87xx;
    puVar1[0x61] = check_fw_status_87xx;
    puVar1[0x62] = dump_fw_dmem_87xx;
    puVar1[99] = cfg_max_dl_size_87xx;
    puVar1[0x45] = dump_fifo_87xx;
    puVar1[0x44] = get_fifo_size_87xx;
    puVar1[0x6f] = chk_txdesc_87xx;
    puVar1[0x70] = dl_drv_rsvd_page_87xx;
    puVar1[0x73] = cfg_csi_rate_87xx;
    puVar1[0x7c] = txfifo_is_empty_87xx;
    puVar1[0x7d] = download_flash_87xx;
    puVar1[0x7e] = read_flash_87xx;
    puVar1[0x7f] = erase_flash_87xx;
    puVar1[0x80] = check_flash_87xx;
    puVar1[0x81] = cfg_edca_para_87xx;
    puVar1[0x85] = pinmux_wl_led_mode_87xx;
    puVar1[0x86] = pinmux_wl_led_sw_ctrl_87xx;
    puVar1[0x87] = pinmux_sdio_int_polarity_87xx;
    puVar1[0x88] = pinmux_gpio_mode_87xx;
    puVar1[0x89] = pinmux_gpio_output_87xx;
    puVar1[0x8a] = pinmux_pin_status_87xx;
    puVar1[0x8c] = rx_cut_amsdu_cfg_87xx;
    puVar1[0x8d] = fw_snding_87xx;
    puVar1[0x8e] = get_mac_addr_87xx;
    puVar1[0x90] = enter_cpu_sleep_mode_87xx;
    puVar1[0x91] = get_cpu_mode_87xx;
    puVar1[0x92] = drv_fwctrl_87xx;
    puVar1[0x98] = get_watcher_87xx;
    if (*(uint *)(param_1 + 0x1bc) == 2) {
      puVar1[0x1a] = deinit_sdio_cfg_87xx;
      puVar1[0xd] = cfg_sdio_rx_agg_87xx;
      puVar1[0x16] = deinit_sdio_cfg_87xx;
      puVar1[0x5e] = cfg_txagg_sdio_align_87xx;
      puVar1[0x3b] = set_sdio_bulkout_num_87xx;
      puVar1[0x3d] = get_sdio_bulkout_id_87xx;
      puVar1[0x38] = sdio_indirect_reg_r32_87xx;
      puVar1[0x39] = sdio_reg_rn_87xx;
      puVar1[0x74] = sdio_cmd53_4byte_87xx;
      puVar1[0x75] = sdio_hw_info_87xx;
      puVar1[0x97] = en_ref_autok_sdio_87xx;
    }
    else if (1 < *(uint *)(param_1 + 0x1bc)) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Set halmac io function Error!!\n");
    }
    if (*(int *)(param_1 + 0x114) == 6) {
      mount_api_8733b(param_1);
      uVar2 = 0;
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Chip ID undefine!!\n");
      uVar2 = 0x36;
    }
  }
  return uVar2;
}
