// 功能：实现 loadparam：处理相关业务逻辑；调用 _rtw_memcpy、strlen、strncmp、is_alpha、printk，使用字符串 "00"，并访问全局量 DAT_0017fd74，根据条件分支处理。
// 名称：loadparam
// 地址：0x6a3a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 loadparam(int param_1)

{
  char *__s1;
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  size_t sVar6;
  int iVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined2 local_24;
  undefined2 local_22 [3];

  if (5 < rtw_drv_log_level) {
    rtw_drv_log_level = 5;
  }
  *(char *)(param_1 + 0x2ab0) = (char)rtw_chip_version;
  *(char *)(param_1 + 0x2ab1) = (char)rtw_rfintfs;
  *(char *)(param_1 + 0x2ab2) = (char)rtw_lbkmode;
  *(char *)(param_1 + 0x2ad8) = (char)rtw_network_mode;
  _rtw_memcpy(param_1 + 0x2ab8,&_LC24,3);
  *(undefined4 *)(param_1 + 0x2ab4) = 3;
  bVar1 = (byte)rtw_channel;
  *(byte *)(param_1 + 0x2ad9) = (byte)rtw_channel;
  bVar2 = (byte)rtw_wireless_mode;
  *(byte *)(param_1 + 0x2ada) = (byte)rtw_wireless_mode;
  if ((bVar2 & 0xb) == 0) {
    if ((bVar2 & 0x54) != 0 && bVar1 < 0xf) {
      *(undefined1 *)(param_1 + 0x2ad9) = 0x24;
    }
  }
  else if ((bVar2 & 0x54) == 0 && 0xe < bVar1) {
    *(undefined1 *)(param_1 + 0x2ad9) = 1;
  }
  *(char *)(param_1 + 0x2ade) = (char)rtw_vrtl_carrier_sense;
  *(char *)(param_1 + 0x2adf) = (char)rtw_vcs_type;
  *(short *)(param_1 + 0x2ae0) = (short)rtw_rts_thresh;
  *(short *)(param_1 + 0x2ae2) = (short)rtw_frag_thresh;
  *(char *)(param_1 + 0x2add) = (char)rtw_preamble;
  *(char *)(param_1 + 0x2adb) = (char)rtw_scan_mode;
  *(char *)(param_1 + 0x2aea) = (char)rtw_smart_ps;
  *(char *)(param_1 + 0x2f9e) = (char)rtw_check_fw_ps;
  *(char *)(param_1 + 0x2ae6) = (char)rtw_power_mgnt;
  *(char *)(param_1 + 0x2ae7) = (char)rtw_ips_mode;
  *(char *)(param_1 + 0x2ae8) = (char)rtw_lps_level;
  *(char *)(param_1 + 0x2fd8) = (char)rtw_en_dyn_rrsr;
  *(undefined4 *)(param_1 + 0x2fdc) = rtw_rrsr_value;
  *(char *)(param_1 + 0x2ae9) = (char)rtw_lps_chk_by_tp;
  *(char *)(param_1 + 0x2adc) = (char)rtw_radio_enable;
  *(char *)(param_1 + 0x2aed) = (char)rtw_long_retry_lmt;
  *(char *)(param_1 + 0x2aee) = (char)rtw_short_retry_lmt;
  *(short *)(param_1 + 0x2af0) = (short)rtw_busy_thresh;
  *(short *)(param_1 + 0x2af2) = (short)rtw_max_bss_cnt;
  *(char *)(param_1 + 0x2af4) = (char)rtw_ack_policy;
  *(char *)(param_1 + 0x2af5) = (char)rtw_mp_mode;
  *(char *)(param_1 + 10999) = (char)rtw_software_encrypt;
  *(char *)(param_1 + 11000) = (char)rtw_software_decrypt;
  *(char *)(param_1 + 0x2af9) = (char)rtw_acm_method;
  *(char *)(param_1 + 0x2aeb) = (char)rtw_usb_rxagg_mode;
  *(char *)(param_1 + 0x2aec) = (char)rtw_dynamic_agg_enable;
  *(char *)(param_1 + 0x2afa) = (char)rtw_wmm_enable;
  *(char *)(param_1 + 0x2f9f) = (char)rtw_pwrtrim_enable;
  *(char *)(param_1 + 0x2e8f) = (char)rtw_tx_aclt_flags;
  *(byte *)(param_1 + 0x2e90) = (byte)DAT_0017fd74 & 0xf;
  *(undefined4 *)(param_1 + 0x2e94) = DAT_0017fd78;
  *(undefined4 *)(param_1 + 0x2e98) = DAT_0017fd7c;
  *(byte *)(param_1 + 0x2e9c) = (byte)DAT_0017fd80 & 0xf;
  *(undefined4 *)(param_1 + 0x2ea0) = DAT_0017fd84;
  *(undefined4 *)(param_1 + 0x2ea4) = DAT_0017fd88;
  *(char *)(param_1 + 0x2eb4) = (char)rtw_tx_bw_mode;
  cVar3 = (char)rtw_ht_enable;
  *(char *)(param_1 + 0x2eb8) = (char)rtw_ht_enable;
  if ((cVar3 != '\0') && ((bVar2 & 0x18) != 0)) {
    *(char *)(param_1 + 0x2eb9) = (char)rtw_bw_mode;
    *(char *)(param_1 + 0x2eba) = (char)rtw_ampdu_enable;
    *(char *)(param_1 + 0x2ebb) = (char)rtw_rx_stbc;
    *(char *)(param_1 + 0x2ebc) = (char)rtw_rx_ampdu_amsdu;
    *(char *)(param_1 + 0x2ebd) = (char)rtw_tx_ampdu_amsdu;
    *(char *)(param_1 + 0x2ebe) = (char)rtw_quick_addba_req;
    *(char *)(param_1 + 0x2ecf) = (char)rtw_short_gi;
    *(char *)(param_1 + 0x2ed0) = (char)rtw_ldpc_cap;
    *(char *)(param_1 + 0x2ed1) = (char)rtw_stbc_cap;
    *(char *)(param_1 + 0x2ed2) = (char)rtw_beamform_cap;
    *(char *)(param_1 + 0x2ed3) = (char)rtw_bfer_rf_number;
    *(char *)(param_1 + 0x2ed4) = (char)rtw_bfee_rf_number;
    puVar8 = (undefined1 *)(param_1 + 0x2ebf);
    iVar7 = 0;
    puVar10 = &DAT_0017fcf0;
    while( true ) {
      *puVar8 = (char)*puVar10;
      puVar8[1] = (char)puVar10[1];
      puVar8[2] = (char)puVar10[2];
      puVar8[3] = (char)puVar10[3];
      iVar7 = iVar7 + 1;
      if (iVar7 == 4) break;
      if (iVar7 == 0) {
        puVar10 = &DAT_0017fcf0;
      }
      else if (iVar7 == 1) {
        puVar10 = &DAT_0017fd00;
      }
      else if (iVar7 == 2) {
        puVar10 = &DAT_0017fce0;
      }
      else if (iVar7 == 3) {
        puVar10 = (undefined4 *)&DAT_0017fd10;
      }
      puVar8 = puVar8 + 4;
    }
  }
  *(char *)(param_1 + 0x2ed5) = (char)rtw_vht_enable;
  *(char *)(param_1 + 0x2ed6) = (char)rtw_vht_24g_enable;
  *(char *)(param_1 + 0x2ed7) = (char)rtw_ampdu_factor;
  uVar4 = rtw_vht_rx_mcs_map;
  *(char *)(param_1 + 0x2ed8) = (char)rtw_vht_rx_mcs_map;
  *(char *)(param_1 + 0x2ed9) = (char)((uint)uVar4 >> 8);
  *(char *)(param_1 + 0x2edc) = (char)rtw_trx_path_bmp;
  *(char *)(param_1 + 0x2edd) = (char)rtw_tx_path_lmt;
  *(char *)(param_1 + 0x2ede) = (char)rtw_rx_path_lmt;
  *(char *)(param_1 + 11999) = (char)rtw_tx_nss;
  *(char *)(param_1 + 12000) = (char)rtw_rx_nss;
  *(char *)(param_1 + 0x2eda) = (char)rtw_low_power;
  *(char *)(param_1 + 0x2fca) = (char)rtw_check_hw_status;
  *(char *)(param_1 + 0x2edb) = (char)rtw_wifi_spec;
  *(char *)(param_1 + 0x2ee1) = (char)rtw_active_tpc_report;
  __s1 = rtw_country_code;
  sVar6 = strlen(rtw_country_code);
  if ((sVar6 == 2) &&
     ((iVar7 = strncmp(__s1,"00",2), iVar7 == 0 ||
      ((iVar7 = is_alpha(*__s1), iVar7 != 0 && (iVar7 = is_alpha(rtw_country_code[1]), iVar7 != 0)))
      ))) {
    _rtw_memcpy(param_1 + 0x2ee2,rtw_country_code,2);
  }
  else {
    if ((rtw_country_code != (char *)&rtw_country_unspecified) && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s discard rtw_country_code not in alpha2 or \"%s\"\n",&_LC0,&_LC0,
             "rtw_regsty_load_alpha2",&_LC21);
    }
    _rtw_memcpy(param_1 + 0x2ee2,&_LC23,2);
  }
  local_22[0] = 0xff;
  local_24 = (undefined2)rtw_channel_plan;
  rtw_chplan_ioctl_input_mapping(&local_24,local_22);
  *(char *)(param_1 + 0x2ee4) = (char)local_24;
  puVar9 = &DAT_001c6f40;
  iVar7 = 0;
  do {
    puVar9 = puVar9 + 1;
    if ((*puVar9 & 0xff) != 0) {
      *(char *)(param_1 + iVar7 + 0x2ee5) = (char)*puVar9;
      iVar7 = iVar7 + 1;
    }
  } while (puVar9 != (uint *)0x1c6fe8);
  if (iVar7 < 0x2a) {
    *(undefined1 *)(param_1 + iVar7 + 0x2ee5) = 0;
  }
  *(char *)(param_1 + 0x2f0f) = (char)rtw_full_ch_in_p2p_handshake;
  *(char *)(param_1 + 0x2f10) = (char)rtw_btcoex_enable;
  *(char *)(param_1 + 0x2f11) = (char)rtw_bt_iso;
  *(char *)(param_1 + 0x2f12) = (char)rtw_bt_sco;
  *(char *)(param_1 + 0x2f13) = (char)rtw_bt_ampdu;
  *(char *)(param_1 + 0x2f14) = (char)rtw_ant_num;
  *(char *)(param_1 + 0x2f15) = (char)rtw_single_ant_path;
  *(char *)(param_1 + 0x2f16) = (char)rtw_AcceptAddbaReq;
  *(char *)(param_1 + 0x2f17) = (char)rtw_antdiv_cfg;
  *(char *)(param_1 + 0x2f18) = (char)rtw_antdiv_type;
  *(char *)(param_1 + 0x2f19) = (char)rtw_drv_ant_band_switch;
  *(char *)(param_1 + 0x2f1a) = (char)rtw_switch_usb_mode;
  *(char *)(param_1 + 0x2f1e) = (char)rtw_hw_wps_pbc;
  *(char *)(param_1 + 0x2f1f) = (char)rtw_max_roaming_times;
  snprintf((char *)(param_1 + 0x2f20),0x10,"%s",ifname);
  snprintf((char *)(param_1 + 0x2f30),0x10,"%s",if2name);
  *(char *)(param_1 + 0x2f40) = (char)rtw_notch_filter;
  *(char *)(param_1 + 0x2f41) = (char)rtw_pll_ref_clk_sel;
  *(char *)(param_1 + 0x2f42) = (char)rtw_tx_pwr_lmt_enable;
  *(char *)(param_1 + 0x2f43) = (char)rtw_tx_pwr_by_rate;
  rtw_regsty_load_target_tx_power(param_1 + 0x2ab0);
  *(short *)(param_1 + 0x2f92) = (short)rtw_antenna_gain;
  *(char *)(param_1 + 0x2f94) = (char)rtw_tsf_update_pause_factor;
  *(char *)(param_1 + 0x2f95) = (char)rtw_tsf_update_restore_factor;
  *(char *)(param_1 + 0x2f96) = (char)rtw_TxBBSwing_2G;
  *(char *)(param_1 + 0x2f97) = (char)rtw_TxBBSwing_5G;
  *(undefined1 *)(param_1 + 0x2f9a) = 1;
  *(char *)(param_1 + 0x2f9b) = (char)rtw_RFE_type;
  *(char *)(param_1 + 0x2f9c) = (char)rtw_powertracking_type;
  *(char *)(param_1 + 0x2f98) = (char)rtw_amplifier_type_2g;
  *(char *)(param_1 + 0x2f99) = (char)rtw_amplifier_type_5g;
  *(char *)(param_1 + 0x2f9d) = (char)rtw_GLNA_type;
  *(char *)(param_1 + 0x2fa0) = (char)rtw_load_phy_file;
  *(char *)(param_1 + 0x2fa1) = (char)rtw_decrypt_phy_file;
  *(char *)(param_1 + 0x2fa2) = (char)rtw_qos_opt_enable;
  *(char *)(param_1 + 0x2fa3) = (char)rtw_hiq_filter;
  *(char *)(param_1 + 0x2fa4) = (char)rtw_adaptivity_en;
  *(char *)(param_1 + 0x2fa5) = (char)rtw_adaptivity_mode;
  *(char *)(param_1 + 0x2fa6) = (char)rtw_adaptivity_th_l2h_ini;
  *(char *)(param_1 + 0x2fa7) = (char)rtw_adaptivity_th_edcca_hl_diff;
  *(char *)(param_1 + 0x2fa8) = (char)rtw_OffEfuseMask;
  uVar5 = (undefined1)rtw_FileMaskEfuse;
  *(undefined1 *)(param_1 + 0x2fa9) = (undefined1)rtw_FileMaskEfuse;
  *(undefined1 *)(param_1 + 0x2faa) = uVar5;
  *(char *)(param_1 + 0x2fac) = (char)rtw_acs;
  *(char *)(param_1 + 0x2fab) = (char)rtw_acs_auto_scan;
  *(undefined4 *)(param_1 + 0x2fb0) = rtw_rxgain_offset_2g;
  *(undefined4 *)(param_1 + 0x2fb4) = rtw_rxgain_offset_5gl;
  *(undefined4 *)(param_1 + 0x2fb8) = rtw_rxgain_offset_5gm;
  *(undefined4 *)(param_1 + 0x2fbc) = rtw_rxgain_offset_5gh;
  *(char *)(param_1 + 0x2fc0) = (char)rtw_dfs_region_domain;
  *(char *)(param_1 + 0x2fc1) = (char)rtw_amsdu_mode;
  *(char *)(param_1 + 0x2fc9) = (char)rtw_recvbuf_nr;
  *(char *)(param_1 + 0x2fcb) = (char)rtw_wowlan_sta_mix_mode;
  cVar3 = (char)rtw_en_napi;
  *(char *)(param_1 + 0x2fc2) = (char)rtw_en_napi;
  *(undefined4 *)(param_1 + 0x2fc4) = rtw_napi_threshold;
  if ((char)rtw_en_gro == '\0' || cVar3 != '\0') {
    *(char *)(param_1 + 0x2fc8) = (char)rtw_en_gro;
  }
  else {
    *(undefined1 *)(param_1 + 0x2fc8) = 0;
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN Disable GRO because NAPI is not enabled\n",&_LC0,&_LC0);
    }
  }
  *(char *)(param_1 + 0x2fcc) = (char)rtw_iqk_fw_offload;
  *(char *)(param_1 + 0x2fcd) = (char)rtw_ch_switch_offload;
  *(undefined1 *)(param_1 + 0x2eb5) = rtw_bmc_tx_rate;
  *(char *)(param_1 + 0x2eb6) = (char)rtw_ap_src_b2u_flags;
  *(char *)(param_1 + 0x2eb7) = (char)rtw_ap_fwd_b2u_flags;
  *(undefined4 *)(param_1 + 0x2fd0) = rtw_phydm_ability;
  *(undefined4 *)(param_1 + 0x2fd4) = rtw_halrf_ability;
  *(undefined4 *)(param_1 + 0x2fe0) = rtw_scan_interval_thr;
  return 1;
}
