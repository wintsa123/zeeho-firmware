// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、nlmsg_alloc、FUN_000dc970、nla_put_u32、nlmsg_free，使用字符串 "beacon_set=1 "，并访问全局量 PTR_s_NO_SCAN_0015b97c，根据条件分支处理。
// 名称：FUN_000dcc5c
// 地址：0xdcc5c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000dcc5c(int *param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *param45;
  char *param48;
  char *pcVar9;
  char *param46;
  char *param47;
  char *param54;
  char *param55;
  char *pcVar10;
  char *param12;
  char *param56;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  char *param53;
  char local_2c [8];

  bVar1 = *(byte *)((int)param_1 + 0x39);
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = 0;
  pcVar9 = "beacon_set=1\n";
  pcVar8 = "added_if_into_bridge=1\n";
  iVar11 = *param_1;
  pcVar10 = "";
  pcVar3 = "already_in_bridge=1\n";
  pcVar13 = "added_bridge=1\n";
  if ((bVar1 & 1) == 0) {
    pcVar9 = "";
  }
  if ((bVar1 & 2) == 0) {
    pcVar8 = "";
  }
  if ((bVar1 & 4) == 0) {
    pcVar3 = "";
  }
  if ((bVar1 & 8) == 0) {
    pcVar13 = "";
  }
  pcVar12 = "in_deinit=1\n";
  if ((bVar1 & 0x10) == 0) {
    pcVar12 = "";
  }
  if (param_1[0x13] != 0) {
    pcVar10 = "if_dynamic=1\n";
  }
  uVar4 = snprintf(param_2,param_3,
                   "ifindex=%d\nifname=%s\nbrname=%s\naddr=%02x:%02x:%02x:%02x:%02x:%02x\nfreq=%d\n%s%s%s%s%s%s"
                   ,param_1[2],(char *)(param_1 + 6),(char *)((int)param_1 + 0x29),
                   (uint)*(byte *)((int)param_1 + 0x3b),(uint)*(byte *)(param_1 + 0xf),
                   (uint)*(byte *)((int)param_1 + 0x3d),(uint)*(byte *)((int)param_1 + 0x3e),
                   (uint)*(byte *)((int)param_1 + 0x3f),(uint)*(byte *)(param_1 + 0x10),
                   param_1[0x11],pcVar9,pcVar8,pcVar3,pcVar13,pcVar12,pcVar10);
  if (((int)uVar4 < 0) || (param_3 <= uVar4)) {
    return 0;
  }
  pcVar3 = param_2 + uVar4;
  if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1a) < 0) {
    uVar5 = snprintf(pcVar3,param_3 - uVar4,"wdev_id=%llu\n",*(ulonglong *)(param_1 + 4));
    if ((int)uVar5 < 0) {
      return uVar4;
    }
    if (param_3 - uVar4 <= uVar5) {
      return uVar4;
    }
    pcVar3 = pcVar3 + uVar5;
  }
  pcVar9 = "ignore_if_down_event=1\n";
  pcVar8 = "device_ap_sme=1\n";
  pcVar10 = "poll_command_supported=1\n";
  pcVar13 = "data_tx_status=1\n";
  pcVar12 = "scan_for_auth=1\n";
  if (*(uint *)(iVar11 + 0x1e0) < 8) {
    param12 = (&PTR_s_NO_SCAN_0015b97c)[*(uint *)(iVar11 + 0x1e0)];
  }
  else {
    param12 = "??";
  }
  bVar1 = *(byte *)(iVar11 + 0x23c);
  bVar2 = *(byte *)(iVar11 + 0x23d);
  param56 = "";
  if (*(int *)(iVar11 + 0x50) == 0) {
    pcVar9 = "";
  }
  param45 = "scan_complete_events=1\n";
  if (*(int *)(iVar11 + 0x1dc) == 0) {
    param45 = "";
  }
  param46 = "disabled_11b_rates=1\n";
  if ((bVar1 & 1) == 0) {
    param46 = "";
  }
  param47 = "pending_remain_on_chan=1\n";
  if ((bVar1 & 2) == 0) {
    param47 = "";
  }
  param48 = "in_interface_list=1\n";
  if ((bVar1 & 4) == 0) {
    param48 = "";
  }
  if ((bVar1 & 8) == 0) {
    pcVar8 = "";
  }
  param54 = "use_monitor=1\n";
  if ((bVar1 & 0x10) == 0) {
    pcVar10 = "";
  }
  if ((bVar1 & 0x20) == 0) {
    pcVar13 = "";
  }
  if ((bVar1 & 0x40) == 0) {
    pcVar12 = "";
  }
  param53 = "retry_auth=1\n";
  if ((bVar1 & 0x80) == 0) {
    param53 = "";
  }
  if ((bVar2 & 1) == 0) {
    param54 = "";
  }
  param55 = "ignore_next_local_disconnect=1\n";
  if ((bVar2 & 2) == 0) {
    param55 = "";
  }
  if ((bVar2 & 4) != 0) {
    param56 = "ignore_next_local_deauth=1\n";
  }
  pcVar8 = (char *)snprintf(pcVar3,(size_t)(param_2 + (param_3 - (int)pcVar3)),
                            "phyname=%s\nperm_addr=%02x:%02x:%02x:%02x:%02x:%02x\ndrv_ifindex=%d\noperstate=%d\nscan_state=%s\nauth_bssid=%02x:%02x:%02x:%02x:%02x:%02x\nauth_attempt_bssid=%02x:%02x:%02x:%02x:%02x:%02x\nbssid=%02x:%02x:%02x:%02x:%02x:%02x\nprev_bssid=%02x:%02x:%02x:%02x:%02x:%02x\nassociated=%d\nassoc_freq=%u\nmonitor_sock=%d\nmonitor_ifidx=%d\nmonitor_refcount=%d\nlast_mgmt_freq=%u\neapol_tx_sock=%d\n%s%s%s%s%s%s%s%s%s%s%s%s%s"
                            ,(char *)(iVar11 + 0x14),(uint)*(byte *)(iVar11 + 0x38),
                            (uint)*(byte *)(iVar11 + 0x39),(uint)*(byte *)(iVar11 + 0x3a),
                            (uint)*(byte *)(iVar11 + 0x3b),(uint)*(byte *)(iVar11 + 0x3c),
                            (uint)*(byte *)(iVar11 + 0x3d),*(int *)(iVar11 + 0x44),
                            *(int *)(iVar11 + 0x1d8),param12,(uint)*(byte *)(iVar11 + 0x1e4),
                            (uint)*(byte *)(iVar11 + 0x1e5),(uint)*(byte *)(iVar11 + 0x1e6),
                            (uint)*(byte *)(iVar11 + 0x1e7),(uint)*(byte *)(iVar11 + 0x1e8),
                            (uint)*(byte *)(iVar11 + 0x1e9),(uint)*(byte *)(iVar11 + 0x1ea),
                            (uint)*(byte *)(iVar11 + 0x1eb),(uint)*(byte *)(iVar11 + 0x1ec),
                            (uint)*(byte *)(iVar11 + 0x1ed),(uint)*(byte *)(iVar11 + 0x1ee),
                            (uint)*(byte *)(iVar11 + 0x1ef),(uint)*(byte *)(iVar11 + 0x1f0),
                            (uint)*(byte *)(iVar11 + 0x1f1),(uint)*(byte *)(iVar11 + 0x1f2),
                            (uint)*(byte *)(iVar11 + 499),(uint)*(byte *)(iVar11 + 500),
                            (uint)*(byte *)(iVar11 + 0x1f5),(uint)*(byte *)(iVar11 + 0x1f6),
                            (uint)*(byte *)(iVar11 + 0x1f7),(uint)*(byte *)(iVar11 + 0x1f8),
                            (uint)*(byte *)(iVar11 + 0x1f9),(uint)*(byte *)(iVar11 + 0x1fa),
                            (uint)*(byte *)(iVar11 + 0x1fb),*(int *)(iVar11 + 0x1fc),
                            *(uint *)(iVar11 + 0x22c),*(int *)(iVar11 + 0x230),
                            *(int *)(iVar11 + 0x234),*(int *)(iVar11 + 0x238),
                            *(uint *)(iVar11 + 0x310),*(int *)(iVar11 + 800),pcVar9,param45,param46,
                            param47,param48,pcVar8,pcVar10,pcVar13,pcVar12,param53,param54,param55,
                            param56);
  if (((int)pcVar8 < 0) || (param_2 + (param_3 - (int)pcVar3) <= pcVar8)) {
    return (int)pcVar3 - (int)param_2;
  }
  pcVar3 = pcVar3 + (int)pcVar8;
  if (*(int *)(iVar11 + 0x1d0) != 0) {
    pcVar8 = (char *)snprintf(pcVar3,(size_t)(param_2 + (param_3 - (int)pcVar3)),
                              "capa.key_mgmt=0x%x\ncapa.enc=0x%x\ncapa.auth=0x%x\ncapa.flags=0x%llx\ncapa.rrm_flags=0x%x\ncapa.max_scan_ssids=%d\ncapa.max_sched_scan_ssids=%d\ncapa.sched_scan_supported=%d\ncapa.max_match_sets=%d\ncapa.max_remain_on_chan=%u\ncapa.max_stations=%u\ncapa.probe_resp_offloads=0x%x\ncapa.max_acl_mac_addrs=%u\ncapa.num_multichan_concurrent=%u\ncapa.mac_addr_rand_sched_scan_supported=%d\ncapa.mac_addr_rand_scan_supported=%d\ncapa.conc_capab=%u\ncapa.max_conc_chan_2_4=%u\ncapa.max_conc_chan_5_0=%u\ncapa.max_sched_scan_plans=%u\ncapa.max_sched_scan_plan_interval=%u\ncapa.max_sched_scan_plan_iterations=%u\n"
                              ,*(uint *)(iVar11 + 0x58),*(uint *)(iVar11 + 0x88),
                              *(uint *)(iVar11 + 0x8c),*(ulonglong *)(iVar11 + 0x90),
                              *(uint *)(iVar11 + 0xe8),*(int *)(iVar11 + 0xa4),
                              *(int *)(iVar11 + 0xa8),*(int *)(iVar11 + 0xb8),
                              *(int *)(iVar11 + 0xbc),*(uint *)(iVar11 + 0xc0),
                              *(uint *)(iVar11 + 0xc4),*(uint *)(iVar11 + 200),
                              *(uint *)(iVar11 + 0xcc),*(uint *)(iVar11 + 0xd0),
                              (*(byte *)(iVar11 + 0xa0) & 7) >> 2,
                              (*(byte *)(iVar11 + 0xa0) & 3) >> 1,*(uint *)(iVar11 + 0xec),
                              *(uint *)(iVar11 + 0xf0),*(uint *)(iVar11 + 0xf4),
                              *(uint *)(iVar11 + 0xac),*(uint *)(iVar11 + 0xb0),
                              *(uint *)(iVar11 + 0xb4));
    if (((int)pcVar8 < 0) || (param_2 + (param_3 - (int)pcVar3) <= pcVar8)) goto LAB_000dd0ae;
    pcVar3 = pcVar3 + (int)pcVar8;
  }
  iVar6 = nlmsg_alloc();
  if (((iVar6 == 0) || (iVar7 = FUN_000dc970(iVar11,iVar6,0,0x1f), iVar7 == 0)) ||
     (iVar7 = nla_put_u32(iVar6,1,*(undefined4 *)(iVar11 + 0x34)), iVar7 != 0)) {
    nlmsg_free(iVar6);
  }
  else {
    iVar11 = FUN_000dc892(iVar11,iVar6,&LAB_000db75c_1,local_2c,0,0);
    if ((iVar11 == 0) && (local_2c[0] != '\0')) {
      pcVar8 = (char *)snprintf(pcVar3,(size_t)(param_2 + (param_3 - (int)pcVar3)),"country=%s\n",
                                local_2c);
      if ((-1 < (int)pcVar8) && (pcVar8 < param_2 + (param_3 - (int)pcVar3))) {
        pcVar3 = pcVar3 + (int)pcVar8;
      }
    }
  }
LAB_000dd0ae:
  return (int)pcVar3 - (int)param_2;
}
