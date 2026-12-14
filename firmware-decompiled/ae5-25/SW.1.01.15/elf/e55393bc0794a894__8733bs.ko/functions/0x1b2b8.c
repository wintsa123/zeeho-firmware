// 功能：实现 proc_get_ap_info：查询、读取或获取所需数据；调用 get_assoc_AP_Vendor、printk、rtw_get_stainfo、seq_printf、strlen，使用字符串 "%s%sRTW: AP Vendor %s "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_ap_info
// 地址：0x1b2b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_ap_info(int param_1)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char local_28 [16];

  iVar8 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  get_assoc_AP_Vendor(&local_3c,*(undefined1 *)(iVar8 + 0xac6));
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: AP Vendor %s\n",&_LC1,&_LC1,&local_3c);
    }
    iVar2 = rtw_get_stainfo(iVar8 + 0x1360,iVar8 + 0x109);
    if (iVar2 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: can\'t get sta\'s macaddr, cur_network\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n"
             ,&_LC1,&_LC1,*(undefined1 *)(iVar8 + 0x109),*(undefined1 *)(iVar8 + 0x10a),
             *(undefined1 *)(iVar8 + 0x10b),*(undefined1 *)(iVar8 + 0x10c),
             *(undefined1 *)(iVar8 + 0x10d),*(undefined1 *)(iVar8 + 0x10e));
      return 0;
    }
  }
  else {
    seq_printf(param_1,"AP Vendor %s\n",&local_3c);
    iVar2 = rtw_get_stainfo(iVar8 + 0x1360,iVar8 + 0x109);
    if (iVar2 == 0) {
      seq_printf(param_1,
                 "can\'t get sta\'s macaddr, cur_network\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n"
                 ,*(undefined1 *)(iVar8 + 0x109),*(undefined1 *)(iVar8 + 0x10a),
                 *(undefined1 *)(iVar8 + 0x10b),*(undefined1 *)(iVar8 + 0x10c),
                 *(undefined1 *)(iVar8 + 0x10d),*(undefined1 *)(iVar8 + 0x10e));
      return 0;
    }
  }
  bVar1 = *(byte *)(iVar2 + 0x2e3);
  local_28[0] = '\0';
  if ((bVar1 & 4) != 0) {
    sVar3 = strlen(local_28);
    pcVar6 = local_28 + sVar3;
    pcVar6[0] = 'A';
    pcVar6[1] = '/';
    local_28[sVar3 + 2] = '\0';
  }
  if ((bVar1 & 1) != 0) {
    sVar3 = strlen(local_28);
    pcVar6 = local_28 + sVar3;
    pcVar6[0] = 'B';
    pcVar6[1] = '/';
    local_28[sVar3 + 2] = '\0';
  }
  if ((bVar1 & 2) != 0) {
    sVar3 = strlen(local_28);
    pcVar6 = local_28 + sVar3;
    pcVar6[0] = 'G';
    pcVar6[1] = '/';
    local_28[sVar3 + 2] = '\0';
  }
  if ((bVar1 & 0x18) != 0) {
    sVar3 = strlen(local_28);
    pcVar6 = local_28 + sVar3;
    pcVar6[0] = 'N';
    pcVar6[1] = '/';
    local_28[sVar3 + 2] = '\0';
  }
  if ((bVar1 & 0x40) != 0) {
    sVar3 = strlen(local_28);
    builtin_strncpy(local_28 + sVar3,"AC/",4);
  }
  sVar3 = strlen(local_28);
  if (1 < sVar3) {
    local_28[sVar3 - 1] = '\0';
  }
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: SSID=%s\n",&_LC1,&_LC1,iVar8 + 0x115), rtw_drv_log_level != 0)) {
      uVar4 = (uint)*(byte *)(iVar2 + 0x26);
      uVar5 = (uint)*(byte *)(iVar2 + 0x25);
      printk("%s%sRTW: sta\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
             *(undefined1 *)(iVar2 + 0x21),*(undefined1 *)(iVar2 + 0x22),
             *(undefined1 *)(iVar2 + 0x23),*(undefined1 *)(iVar2 + 0x24),uVar5,uVar4);
      if (rtw_drv_log_level != 0) {
        uVar7 = (uint)*(byte *)(iVar8 + 0x6c9);
        if (uVar7 < 7) {
          pcVar6 = (&_ch_width_str)[uVar7];
        }
        else {
          pcVar6 = "CHANNEL_WIDTH_MAX";
        }
        printk("%s%sRTW: cur_channel=%d, cur_bwmode=%d(%s), cur_ch_offset=%d\n",&_LC1,&_LC1,
               *(undefined1 *)(iVar8 + 0x6c8),uVar7,pcVar6,*(undefined1 *)(iVar8 + 0x6ca),uVar5,
               uVar4);
        if ((rtw_drv_log_level != 0) &&
           (printk("%s%sRTW: wireless_mode=0x%x(%s), rtsen=%d, cts2slef=%d\n",&_LC1,&_LC1,
                   *(undefined1 *)(iVar2 + 0x2e3),local_28,*(undefined1 *)(iVar2 + 0x2e1),
                   *(undefined1 *)(iVar2 + 0x2e0),uVar5,uVar4), rtw_drv_log_level != 0)) {
          uVar7 = (uint)*(byte *)(iVar2 + 0x40);
          printk("%s%sRTW: state=0x%x, aid=%d, macid=%d, raid=%d\n",&_LC1,&_LC1,
                 *(undefined4 *)(iVar2 + 0x220),*(undefined2 *)(iVar2 + 0x28),
                 *(undefined1 *)(iVar2 + 0x20),uVar7,uVar5,uVar4);
          if ((rtw_drv_log_level != 0) &&
             (printk("%s%sRTW: qos_en=%d, ht_en=%d, init_rate=%d\n",&_LC1,&_LC1,
                     *(undefined4 *)(iVar2 + 0x224),*(undefined1 *)(iVar2 + 0xb60),
                     *(undefined1 *)(iVar2 + 0x2e2),uVar7,uVar5,uVar4), rtw_drv_log_level != 0)) {
            uVar4 = (uint)*(byte *)(iVar2 + 0xb6f);
            uVar5 = (uint)*(byte *)(iVar2 + 0xb6e);
            uVar7 = (uint)*(byte *)(iVar2 + 0xb6d);
            printk("%s%sRTW: bwmode=%d, ch_offset=%d, sgi_20m=%d,sgi_40m=%d\n",&_LC1,&_LC1,
                   *(undefined4 *)(iVar2 + 0x1c),uVar7,uVar5,uVar4);
            if (((rtw_drv_log_level != 0) &&
                (printk("%s%sRTW: ampdu_enable = %d\n",&_LC1,&_LC1,*(undefined1 *)(iVar2 + 0xb61),
                        uVar7,uVar5,uVar4), rtw_drv_log_level != 0)) &&
               (printk("%s%sRTW: agg_enable_bitmap=%x, candidate_tid_bitmap=%x\n",&_LC1,&_LC1,
                       *(undefined1 *)(iVar2 + 0xb70),*(undefined1 *)(iVar2 + 0xb71),uVar5,uVar4),
               rtw_drv_log_level != 0)) {
              printk("%s%sRTW: ldpc_cap=0x%x, stbc_cap=0x%x, beamform_cap=0x%x\n",&_LC1,&_LC1,
                     *(undefined1 *)(iVar2 + 0xb72),*(undefined1 *)(iVar2 + 0xb73),
                     *(undefined1 *)(iVar2 + 0xb74),uVar4);
            }
          }
        }
      }
    }
  }
  else {
    seq_printf(param_1,"SSID=%s\n",iVar8 + 0x115);
    uVar4 = (uint)*(byte *)(iVar2 + 0x26);
    uVar5 = (uint)*(byte *)(iVar2 + 0x25);
    seq_printf(param_1,"sta\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n",
               *(undefined1 *)(iVar2 + 0x21),*(undefined1 *)(iVar2 + 0x22),
               *(undefined1 *)(iVar2 + 0x23),*(undefined1 *)(iVar2 + 0x24),uVar5,uVar4);
    uVar7 = (uint)*(byte *)(iVar8 + 0x6c9);
    if (uVar7 < 7) {
      pcVar6 = (&_ch_width_str)[uVar7];
    }
    else {
      pcVar6 = "CHANNEL_WIDTH_MAX";
    }
    seq_printf(param_1,"cur_channel=%d, cur_bwmode=%d(%s), cur_ch_offset=%d\n",
               *(undefined1 *)(iVar8 + 0x6c8),uVar7,pcVar6,*(undefined1 *)(iVar8 + 0x6ca),uVar5,
               uVar4);
    seq_printf(param_1,"wireless_mode=0x%x(%s), rtsen=%d, cts2slef=%d\n",
               *(undefined1 *)(iVar2 + 0x2e3),local_28,*(undefined1 *)(iVar2 + 0x2e1),
               *(undefined1 *)(iVar2 + 0x2e0));
    seq_printf(param_1,"state=0x%x, aid=%d, macid=%d, raid=%d\n",*(undefined4 *)(iVar2 + 0x220),
               *(undefined2 *)(iVar2 + 0x28),*(undefined1 *)(iVar2 + 0x20),
               *(undefined1 *)(iVar2 + 0x40));
    seq_printf(param_1,"qos_en=%d, ht_en=%d, init_rate=%d\n",*(undefined4 *)(iVar2 + 0x224),
               *(undefined1 *)(iVar2 + 0xb60),*(undefined1 *)(iVar2 + 0x2e2));
    seq_printf(param_1,"bwmode=%d, ch_offset=%d, sgi_20m=%d,sgi_40m=%d\n",
               *(undefined4 *)(iVar2 + 0x1c),*(undefined1 *)(iVar2 + 0xb6d),
               *(undefined1 *)(iVar2 + 0xb6e),*(undefined1 *)(iVar2 + 0xb6f));
    seq_printf(param_1,"ampdu_enable = %d\n",*(undefined1 *)(iVar2 + 0xb61));
    seq_printf(param_1,"agg_enable_bitmap=%x, candidate_tid_bitmap=%x\n",
               *(undefined1 *)(iVar2 + 0xb70),*(undefined1 *)(iVar2 + 0xb71));
    seq_printf(param_1,"ldpc_cap=0x%x, stbc_cap=0x%x, beamform_cap=0x%x\n",
               *(undefined1 *)(iVar2 + 0xb72),*(undefined1 *)(iVar2 + 0xb73),
               *(undefined1 *)(iVar2 + 0xb74));
  }
  sta_rx_reorder_ctl_dump(param_1,iVar2);
  return 0;
}
