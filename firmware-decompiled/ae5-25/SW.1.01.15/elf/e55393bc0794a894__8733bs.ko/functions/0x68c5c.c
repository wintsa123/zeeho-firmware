// 功能：实现 loadparam：处理相关业务逻辑；调用 _rtw_memcpy、strlen、strncmp、is_alpha、printk，使用字符串 "00"，并访问全局量 DAT_00178148，根据条件分支处理。
// 名称：loadparam
// 地址：0x68c5c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 loadparam(int param_1)

{
  char *__s1;
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  size_t sVar5;
  int iVar6;
  undefined1 *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined2 local_24;
  undefined2 local_22 [3];

  if (5 < rtw_drv_log_level) {
    rtw_drv_log_level = 5;
  }
  *(char *)(param_1 + 0x2a58) = (char)rtw_chip_version;
  *(char *)(param_1 + 0x2a59) = (char)rtw_rfintfs;
  *(char *)(param_1 + 0x2a5a) = (char)rtw_lbkmode;
  *(char *)(param_1 + 0x2a80) = (char)rtw_network_mode;
  _rtw_memcpy(param_1 + 0x2a60,&_LC24,3);
  *(undefined4 *)(param_1 + 0x2a5c) = 3;
  bVar1 = (byte)rtw_channel;
  *(byte *)(param_1 + 0x2a81) = (byte)rtw_channel;
  bVar2 = (byte)rtw_wireless_mode;
  *(byte *)(param_1 + 0x2a82) = (byte)rtw_wireless_mode;
  if ((bVar2 & 0xb) == 0) {
    if ((bVar2 & 0x54) != 0 && bVar1 < 0xf) {
      *(undefined1 *)(param_1 + 0x2a81) = 0x24;
    }
  }
  else if ((bVar2 & 0x54) == 0 && 0xe < bVar1) {
    *(undefined1 *)(param_1 + 0x2a81) = 1;
  }
  *(char *)(param_1 + 0x2a86) = (char)rtw_vrtl_carrier_sense;
  *(char *)(param_1 + 0x2a87) = (char)rtw_vcs_type;
  *(short *)(param_1 + 0x2a88) = (short)rtw_rts_thresh;
  *(short *)(param_1 + 0x2a8a) = (short)rtw_frag_thresh;
  *(char *)(param_1 + 0x2a85) = (char)rtw_preamble;
  *(char *)(param_1 + 0x2a83) = (char)rtw_scan_mode;
  *(char *)(param_1 + 0x2a92) = (char)rtw_smart_ps;
  *(char *)(param_1 + 0x2f44) = (char)rtw_check_fw_ps;
  *(char *)(param_1 + 0x2a8e) = (char)rtw_power_mgnt;
  *(char *)(param_1 + 0x2a8f) = (char)rtw_ips_mode;
  *(char *)(param_1 + 0x2a90) = (char)rtw_lps_level;
  *(char *)(param_1 + 0x2f7c) = (char)rtw_en_dyn_rrsr;
  *(undefined4 *)(param_1 + 0x2f80) = rtw_rrsr_value;
  *(char *)(param_1 + 0x2a91) = (char)rtw_lps_chk_by_tp;
  *(char *)(param_1 + 0x2a84) = (char)rtw_radio_enable;
  *(char *)(param_1 + 0x2a96) = (char)rtw_long_retry_lmt;
  *(char *)(param_1 + 0x2a97) = (char)rtw_short_retry_lmt;
  *(short *)(param_1 + 0x2a98) = (short)rtw_busy_thresh;
  *(short *)(param_1 + 0x2a9a) = (short)rtw_max_bss_cnt;
  *(char *)(param_1 + 0x2a9c) = (char)rtw_ack_policy;
  *(char *)(param_1 + 0x2a9d) = (char)rtw_mp_mode;
  *(char *)(param_1 + 0x2a9f) = (char)rtw_software_encrypt;
  *(char *)(param_1 + 0x2aa0) = (char)rtw_software_decrypt;
  *(char *)(param_1 + 0x2aa1) = (char)rtw_acm_method;
  *(char *)(param_1 + 0x2a94) = (char)rtw_usb_rxagg_mode;
  *(char *)(param_1 + 0x2a95) = (char)rtw_dynamic_agg_enable;
  *(char *)(param_1 + 0x2aa2) = (char)rtw_wmm_enable;
  *(char *)(param_1 + 0x2aa3) = (char)rtw_uapsd_max_sp;
  *(char *)(param_1 + 0x2aa4) = (char)rtw_uapsd_ac_enable;
  *(char *)(param_1 + 0x2a93) = (char)rtw_wmm_smart_ps;
  *(char *)(param_1 + 0x2f45) = (char)rtw_pwrtrim_enable;
  *(char *)(param_1 + 0x2e39) = (char)rtw_tx_aclt_flags;
  *(byte *)(param_1 + 0x2e3c) = (byte)DAT_00178148 & 0xf;
  *(undefined4 *)(param_1 + 0x2e40) = DAT_0017814c;
  *(undefined4 *)(param_1 + 0x2e44) = DAT_00178150;
  *(byte *)(param_1 + 0x2e48) = (byte)DAT_00178154 & 0xf;
  *(undefined4 *)(param_1 + 0x2e4c) = DAT_00178158;
  *(undefined4 *)(param_1 + 0x2e50) = DAT_0017815c;
  *(char *)(param_1 + 0x2e60) = (char)rtw_tx_bw_mode;
  cVar3 = (char)rtw_ht_enable;
  *(char *)(param_1 + 0x2e64) = (char)rtw_ht_enable;
  if ((cVar3 != '\0') && ((bVar2 & 0x18) != 0)) {
    *(char *)(param_1 + 0x2e65) = (char)rtw_bw_mode;
    *(char *)(param_1 + 0x2e66) = (char)rtw_ampdu_enable;
    *(char *)(param_1 + 0x2e67) = (char)rtw_rx_stbc;
    *(char *)(param_1 + 0x2e68) = (char)rtw_rx_ampdu_amsdu;
    *(char *)(param_1 + 0x2e69) = (char)rtw_tx_ampdu_amsdu;
    *(char *)(param_1 + 0x2e6a) = (char)rtw_quick_addba_req;
    *(char *)(param_1 + 0x2e7b) = (char)rtw_short_gi;
    *(char *)(param_1 + 0x2e7c) = (char)rtw_ldpc_cap;
    *(char *)(param_1 + 0x2e7d) = (char)rtw_stbc_cap;
    *(char *)(param_1 + 0x2e7e) = (char)rtw_beamform_cap;
    *(char *)(param_1 + 0x2e7f) = (char)rtw_bfer_rf_number;
    *(char *)(param_1 + 0x2e80) = (char)rtw_bfee_rf_number;
    puVar7 = (undefined1 *)(param_1 + 0x2e6b);
    iVar6 = 0;
    puVar9 = &DAT_001780b0;
    while( true ) {
      *puVar7 = (char)*puVar9;
      puVar7[1] = (char)puVar9[1];
      puVar7[2] = (char)puVar9[2];
      puVar7[3] = (char)puVar9[3];
      iVar6 = iVar6 + 1;
      if (iVar6 == 4) break;
      if (iVar6 == 0) {
        puVar9 = &DAT_001780b0;
      }
      else if (iVar6 == 1) {
        puVar9 = &DAT_001780c0;
      }
      else if (iVar6 == 2) {
        puVar9 = &DAT_001780a0;
      }
      else if (iVar6 == 3) {
        puVar9 = (undefined4 *)&DAT_001780d0;
      }
      puVar7 = puVar7 + 4;
    }
  }
  *(char *)(param_1 + 0x2e83) = (char)rtw_trx_path_bmp;
  *(char *)(param_1 + 0x2e84) = (char)rtw_tx_path_lmt;
  *(char *)(param_1 + 0x2e85) = (char)rtw_rx_path_lmt;
  *(char *)(param_1 + 0x2e86) = (char)rtw_tx_nss;
  *(char *)(param_1 + 0x2e87) = (char)rtw_rx_nss;
  *(char *)(param_1 + 0x2e81) = (char)rtw_low_power;
  *(char *)(param_1 + 0x2f6e) = (char)rtw_check_hw_status;
  *(char *)(param_1 + 0x2e82) = (char)rtw_wifi_spec;
  *(char *)(param_1 + 0x2e88) = (char)rtw_active_tpc_report;
  __s1 = rtw_country_code;
  sVar5 = strlen(rtw_country_code);
  if ((sVar5 == 2) &&
     ((iVar6 = strncmp(__s1,"00",2), iVar6 == 0 ||
      ((iVar6 = is_alpha(*__s1), iVar6 != 0 && (iVar6 = is_alpha(rtw_country_code[1]), iVar6 != 0)))
      ))) {
    _rtw_memcpy(param_1 + 0x2e89,rtw_country_code,2);
  }
  else {
    if ((rtw_country_code != (char *)&rtw_country_unspecified) && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s discard rtw_country_code not in alpha2 or \"%s\"\n",&_LC0,&_LC0,
             "rtw_regsty_load_alpha2",&_LC21);
    }
    _rtw_memcpy(param_1 + 0x2e89,&_LC23,2);
  }
  local_22[0] = 0xff;
  local_24 = (undefined2)rtw_channel_plan;
  rtw_chplan_ioctl_input_mapping(&local_24,local_22);
  *(char *)(param_1 + 0x2e8b) = (char)local_24;
  puVar8 = &fakeEfuseUsedBytes;
  iVar6 = 0;
  do {
    puVar8 = puVar8 + 1;
    if ((*puVar8 & 0xff) != 0) {
      *(char *)(param_1 + iVar6 + 0x2e8c) = (char)*puVar8;
      iVar6 = iVar6 + 1;
    }
  } while (puVar8 != (uint *)0x1c9814);
  if (iVar6 < 0x2a) {
    *(undefined1 *)(param_1 + iVar6 + 0x2e8c) = 0;
  }
  *(char *)(param_1 + 0x2eb6) = (char)rtw_full_ch_in_p2p_handshake;
  *(char *)(param_1 + 0x2eb7) = (char)rtw_btcoex_enable;
  *(char *)(param_1 + 0x2eb8) = (char)rtw_bt_iso;
  *(char *)(param_1 + 0x2eb9) = (char)rtw_bt_sco;
  *(char *)(param_1 + 0x2eba) = (char)rtw_bt_ampdu;
  *(char *)(param_1 + 0x2ebb) = (char)rtw_ant_num;
  *(char *)(param_1 + 0x2ebc) = (char)rtw_single_ant_path;
  *(char *)(param_1 + 0x2ebd) = (char)rtw_AcceptAddbaReq;
  *(char *)(param_1 + 0x2ebe) = (char)rtw_antdiv_cfg;
  *(char *)(param_1 + 0x2ebf) = (char)rtw_antdiv_type;
  *(char *)(param_1 + 0x2ec0) = (char)rtw_drv_ant_band_switch;
  *(char *)(param_1 + 0x2ec1) = (char)rtw_switch_usb_mode;
  *(char *)(param_1 + 0x2ec5) = (char)rtw_hw_wps_pbc;
  *(char *)(param_1 + 0x2ec6) = (char)rtw_max_roaming_times;
  snprintf((char *)(param_1 + 0x2ec7),0x10,"%s",ifname);
  snprintf((char *)(param_1 + 0x2ed7),0x10,"%s",if2name);
  *(char *)(param_1 + 0x2ee7) = (char)rtw_notch_filter;
  *(char *)(param_1 + 0x2ee8) = (char)rtw_pll_ref_clk_sel;
  *(char *)(param_1 + 0x2ee9) = (char)rtw_tx_pwr_lmt_enable;
  *(char *)(param_1 + 0x2eea) = (char)rtw_tx_pwr_by_rate;
  rtw_regsty_load_target_tx_power(param_1 + 0x2a58);
  *(short *)(param_1 + 0x2f38) = (short)rtw_antenna_gain;
  *(char *)(param_1 + 0x2f3a) = (char)rtw_tsf_update_pause_factor;
  *(char *)(param_1 + 0x2f3b) = (char)rtw_tsf_update_restore_factor;
  *(char *)(param_1 + 0x2f3c) = (char)rtw_TxBBSwing_2G;
  *(char *)(param_1 + 0x2f3d) = (char)rtw_TxBBSwing_5G;
  *(undefined1 *)(param_1 + 0x2f40) = 1;
  *(char *)(param_1 + 0x2f41) = (char)rtw_RFE_type;
  *(char *)(param_1 + 0x2f42) = (char)rtw_powertracking_type;
  *(char *)(param_1 + 0x2f3e) = (char)rtw_amplifier_type_2g;
  *(char *)(param_1 + 0x2f3f) = (char)rtw_amplifier_type_5g;
  *(char *)(param_1 + 0x2f43) = (char)rtw_GLNA_type;
  *(char *)(param_1 + 0x2f46) = (char)rtw_load_phy_file;
  *(char *)(param_1 + 0x2f47) = (char)rtw_decrypt_phy_file;
  *(char *)(param_1 + 0x2f48) = (char)rtw_qos_opt_enable;
  *(char *)(param_1 + 0x2f49) = (char)rtw_hiq_filter;
  *(char *)(param_1 + 0x2f4a) = (char)rtw_adaptivity_en;
  *(char *)(param_1 + 0x2f4b) = (char)rtw_adaptivity_mode;
  *(char *)(param_1 + 0x2f4c) = (char)rtw_adaptivity_th_l2h_ini;
  *(char *)(param_1 + 0x2f4d) = (char)rtw_adaptivity_th_edcca_hl_diff;
  *(char *)(param_1 + 0x2f4e) = (char)rtw_OffEfuseMask;
  uVar4 = (undefined1)rtw_FileMaskEfuse;
  *(undefined1 *)(param_1 + 0x2f4f) = (undefined1)rtw_FileMaskEfuse;
  *(undefined1 *)(param_1 + 0x2f50) = uVar4;
  *(undefined4 *)(param_1 + 0x2f54) = rtw_rxgain_offset_2g;
  *(undefined4 *)(param_1 + 0x2f58) = rtw_rxgain_offset_5gl;
  *(undefined4 *)(param_1 + 0x2f5c) = rtw_rxgain_offset_5gm;
  *(undefined4 *)(param_1 + 0x2f60) = rtw_rxgain_offset_5gh;
  *(char *)(param_1 + 0x2f64) = (char)rtw_dfs_region_domain;
  *(char *)(param_1 + 0x2f65) = (char)rtw_amsdu_mode;
  *(char *)(param_1 + 0x2f6d) = (char)rtw_recvbuf_nr;
  *(char *)(param_1 + 0x2f6f) = (char)rtw_wowlan_sta_mix_mode;
  cVar3 = (char)rtw_en_napi;
  *(char *)(param_1 + 0x2f66) = (char)rtw_en_napi;
  *(undefined4 *)(param_1 + 0x2f68) = rtw_napi_threshold;
  if ((char)rtw_en_gro == '\0' || cVar3 != '\0') {
    *(char *)(param_1 + 0x2f6c) = (char)rtw_en_gro;
  }
  else {
    *(undefined1 *)(param_1 + 0x2f6c) = 0;
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN Disable GRO because NAPI is not enabled\n",&_LC0,&_LC0);
    }
  }
  *(char *)(param_1 + 0x2f70) = (char)rtw_iqk_fw_offload;
  *(char *)(param_1 + 0x2f71) = (char)rtw_ch_switch_offload;
  *(char *)(param_1 + 0x2f72) = (char)rtw_advnace_ota;
  *(undefined1 *)(param_1 + 0x2e61) = rtw_bmc_tx_rate;
  *(char *)(param_1 + 0x2e62) = (char)rtw_ap_src_b2u_flags;
  *(char *)(param_1 + 0x2e63) = (char)rtw_ap_fwd_b2u_flags;
  *(undefined4 *)(param_1 + 0x2f74) = rtw_phydm_ability;
  *(undefined4 *)(param_1 + 0x2f78) = rtw_halrf_ability;
  *(undefined4 *)(param_1 + 0x2f84) = rtw_scan_interval_thr;
  return 1;
}
