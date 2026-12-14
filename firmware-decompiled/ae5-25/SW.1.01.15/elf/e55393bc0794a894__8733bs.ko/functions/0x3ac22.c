// 功能：实现 rtw_join_done_chk_ch：处理相关业务逻辑；调用 rtw_mi_get_ch_setting_union、rtw_is_chbw_grouped、rtw_adjust_chbw、rtw_chset_sync_chbw、printk，使用字符串 "%s%sRTW: %s(%s) %u,%u,%u => %u,%u,%u "，并访问全局量 LAB_0003acd4，根据条件分支处理。
// 名称：rtw_join_done_chk_ch
// 地址：0x3ac22
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_join_done_chk_ch(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  byte local_2b;
  byte local_2a;
  byte local_29 [5];

  iVar6 = *(int *)(param_1 + 0x14);
  iVar4 = rtw_mi_get_ch_setting_union(param_1,local_29,&local_2b,&local_2a);
  uVar5 = ~param_2 >> 0x1f;
  if (0 < iVar4) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    if ((int)param_2 < 0) goto LAB_0003acd4;
    if (((*(char *)(iVar6 + 0xfc) != '\0') &&
        (iVar4 = *(int *)(iVar6 + 0xf8), param_1 != iVar4 && iVar4 != 0)) &&
       (((*(uint *)(iVar4 + 0x18) & 0x210) != 0 && ((*(uint *)(iVar4 + 0x18) & 1) != 0)))) {
      local_4c = (byte *)(uint)*(byte *)(iVar4 + 0x6ca);
      local_50 = (byte *)(uint)*(byte *)(iVar4 + 0x6c9);
      iVar6 = rtw_is_chbw_grouped(local_29[0],local_2b,local_2a,*(undefined1 *)(iVar4 + 0x6c8));
      if (iVar6 == 0) {
        bVar1 = *(byte *)(iVar4 + 0x6c8);
        bVar2 = *(byte *)(iVar4 + 0x6c9);
        bVar3 = *(byte *)(iVar4 + 0x6ca);
        *(undefined1 *)(iVar4 + 0x6c9) = *(undefined1 *)(iVar4 + 0x67e);
        *(byte *)(iVar4 + 0x6c8) = local_29[0];
        rtw_adjust_chbw(iVar4,local_29[0],iVar4 + 0x6c9,iVar4 + 0x6ca);
        local_40 = 0;
        local_44 = 1;
        local_48 = &local_2a;
        local_4c = &local_2b;
        local_50 = local_29;
        rtw_chset_sync_chbw(*(int *)(param_1 + 0x14) + 0x684,iVar4 + 0x6c8,iVar4 + 0x6c9,
                            iVar4 + 0x6ca);
        if (3 < rtw_drv_log_level) {
          local_38 = (uint)*(byte *)(iVar4 + 0x6ca);
          local_3c = (uint)*(byte *)(iVar4 + 0x6c9);
          local_40 = (uint)*(byte *)(iVar4 + 0x6c8);
          local_50 = *(byte **)(iVar4 + 0x463c);
          local_4c = (byte *)(uint)bVar1;
          local_48 = (byte *)(uint)bVar2;
          local_44 = (uint)bVar3;
          printk("%s%sRTW: %s(%s) %u,%u,%u => %u,%u,%u\n",&_LC1,&_LC1,"rtw_join_done_chk_ch");
        }
        local_50 = (byte *)(uint)*(byte *)(iVar4 + 0x6ca);
        rtw_ap_update_bss_chbw
                  (iVar4,iVar4 + 0xb3e,*(undefined1 *)(iVar4 + 0x6c8),*(undefined1 *)(iVar4 + 0x6c9)
                  );
        _rtw_memcpy(iVar4 + 0x105,iVar4 + 0xb3e,0x394);
        rtw_start_bss_hdl_after_chbw_decided(iVar4);
        local_4c = (byte *)0x0;
        local_50 = (byte *)(uint)*(byte *)(iVar4 + 0x57c);
        rtw_cfg80211_ch_switch_notify
                  (iVar4,*(undefined1 *)(iVar4 + 0x6c8),*(undefined1 *)(iVar4 + 0x6c9),
                   *(undefined1 *)(iVar4 + 0x6ca));
      }
      *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
      *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & 0xff7fffff;
      rtw_mi_update_iface_status((uint *)(iVar4 + 0x18),0x800000);
      __local_bh_enable_ip(0x3ad82,0x200);
      if (*(char *)(iVar4 + 0x570) != '\0') {
        local_4c = (byte *)0x11bbd4;
        local_50 = (byte *)0x0;
        _update_beacon(iVar4,0x23,0,0);
      }
      local_4c = (byte *)0x11bbd4;
      local_50 = (byte *)0x0;
      _update_beacon(iVar4,0xff,0,1);
    }
    rtw_dfs_rd_en_decision(param_1,7,0);
    iVar4 = rtw_mi_get_ch_setting_union(param_1,local_29,&local_2b,&local_2a);
    if (iVar4 == 0) {
      rtw_mi_update_union_chan_inf(param_1,local_29[0],local_2a,local_2b);
      goto LAB_0003ac9e;
    }
LAB_0003acfc:
    if (3 < rtw_drv_log_level) {
      local_44 = (uint)local_2a;
      local_48 = (byte *)(uint)local_2b;
      local_4c = (byte *)(uint)local_29[0];
      local_50 = *(byte **)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) union:%u,%u,%u\n",&_LC1,&_LC1,"rtw_join_done_chk_ch");
    }
    set_channel_bwmode(param_1,local_29[0],local_2a,local_2b);
  }
  else {
    dump_adapters_status(0,iVar6);
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x4045);
    param_2 = 0xffffffff;
LAB_0003acd4:
    if ((((*(char *)(iVar6 + 0xfc) != '\0') &&
         (iVar4 = *(int *)(iVar6 + 0xf8), param_1 != iVar4 && iVar4 != 0)) &&
        ((*(uint *)(iVar4 + 0x18) & 0x210) != 0)) && ((*(uint *)(iVar4 + 0x18) & 1) != 0)) {
      *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
      *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & 0xff7fffff;
      rtw_mi_update_iface_status((uint *)(iVar4 + 0x18),0x800000);
      __local_bh_enable_ip(0x3aef8,0x200);
      local_4c = (byte *)0x11bbd4;
      local_50 = (byte *)0x0;
      _update_beacon(iVar4,0xff,0,1);
    }
    rtw_dfs_rd_en_decision(param_1,8,0);
    iVar4 = rtw_mi_get_ch_setting_union(param_1,local_29,&local_2b,&local_2a);
    if (iVar4 != 0) goto LAB_0003acfc;
  }
  rtw_mi_update_union_chan_inf(param_1,local_29[0],local_2a,local_2b);
  if ((int)param_2 < 0) {
    return;
  }
LAB_0003ac9e:
  rtw_rfctl_update_op_mode
            (*(int *)(param_1 + 0x14) + 0x668,1 << *(sbyte *)(param_1 + 0x4774) & 0xff);
  return;
}
