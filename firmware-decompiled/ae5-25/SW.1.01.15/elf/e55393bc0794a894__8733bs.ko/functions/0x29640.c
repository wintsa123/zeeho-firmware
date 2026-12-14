// 功能：实现 rtw_surveydone_event_callback：处理相关业务逻辑；调用 _rtw_mfree、printk、s、rtw_mi_update_iface_status、__local_bh_enable_ip，使用字符串 "%s%sRTW: %s(%s) fw_state:0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_surveydone_event_callback
// 地址：0x29640
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_surveydone_event_callback(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_310;
  uint local_30c;
  undefined4 local_308;
  undefined1 local_304;
  undefined1 auStack_300 [748];

  iVar6 = param_1 + 0x18;
  *(int *)(((uint)&local_310 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_310 & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x5e4) != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x5e8);
    *(undefined4 *)(param_1 + 0x5e8) = 0;
    _rtw_mfree(*(int *)(param_1 + 0x5e4),uVar3);
    *(undefined4 *)(param_1 + 0x5e4) = 0;
  }
  if (((*(uint *)(param_1 + 0x18) & 0x800) == 0) && (3 < rtw_drv_log_level)) {
    local_310 = *(undefined4 *)(param_1 + 0x463c);
    local_30c = *(uint *)(param_1 + 0x18);
    printk("%s%sRTW: %s(%s) fw_state:0x%x\n",&_LC0,&_LC0,"rtw_surveydone_event_callback");
  }
  if (*(char *)(param_1 + 0xf18) == '\x01') {
    *(undefined1 *)(param_1 + 0xf18) = 0;
  }
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffff7ff;
  rtw_mi_update_iface_status(iVar6,0x800);
  __local_bh_enable_ip(0x296b0,0x200);
  del_timer(param_1 + 0x518);
  *(int *)(((uint)&local_310 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_310 & 0xffffe000) + 4) + 0x200;
  mod_timer(param_1 + 0x131c,jiffies + (uint)(*(int *)(param_1 + 0x133c) * 100) / 1000,
            *(int *)(param_1 + 0x133c) * 0x6666666c);
  if (*(char *)(param_1 + 0x1c) == '\x01') {
    uVar5 = *(uint *)(param_1 + 0x18);
    if ((uVar5 & 0x20) == 0) {
      *(uint *)(param_1 + 0x18) = uVar5 | 0x80;
      rtw_mi_update_iface_status(iVar6,0x80);
      *(undefined1 *)(param_1 + 0x1c) = 0;
      iVar2 = rtw_select_and_join_from_scanned_queue(iVar6);
      if (iVar2 == 1) {
        mod_timer(param_1 + 0x4f0,jiffies + 0x28a);
      }
      else if (iVar2 == 2) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffff7f;
        rtw_mi_update_iface_status(iVar6,0x80);
        rtw_indicate_connect(param_1);
      }
      else {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: try_to_join, but select scanning queue fail, to_roam:%d\n",&_LC0,&_LC0,
                 *(undefined1 *)(param_1 + 0x20));
        }
        if (*(char *)(param_1 + 0x20) == '\0') {
          rtw_indicate_disconnect(param_1,0);
        }
        else {
          cVar1 = _rtw_sitesurvey_condition_check("rtw_surveydone_event_callback",param_1,0);
          rtw_init_sitesurvey_parm(param_1,&local_308);
          _rtw_memcpy(auStack_300,param_1 + 0x70,0x24);
          local_304 = 1;
          cVar4 = *(char *)(param_1 + 0x20) + -1;
          *(char *)(param_1 + 0x20) = cVar4;
          if (((cVar4 == '\0') || (1 < (byte)(cVar1 - 0xbU))) ||
             (iVar2 = rtw_sitesurvey_cmd(param_1,&local_308), iVar2 != 1)) {
            *(undefined1 *)(param_1 + 0x1c) = 0;
            *(undefined1 *)(param_1 + 0x20) = 0;
            rtw_free_assoc_resources(param_1,1);
            rtw_indicate_disconnect(param_1,0,0);
          }
          else {
            *(undefined1 *)(param_1 + 0x1c) = 1;
          }
        }
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffff7f;
        rtw_mi_update_iface_status(iVar6,0x80);
      }
    }
    else if ((uVar5 & 1) == 0) {
      *(uint *)(param_1 + 0x18) = uVar5 | 0x80;
      rtw_mi_update_iface_status(iVar6,0x80);
      iVar2 = rtw_select_and_join_from_scanned_queue(iVar6);
      if (iVar2 == 1) {
        mod_timer(param_1 + 0x4f0,jiffies + 0x28a);
      }
      else {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffff7ff;
        rtw_mi_update_iface_status(iVar6,0x800);
        _rtw_memset(param_1 + 0x2ab1,0,0x24);
        _rtw_memcpy(param_1 + 0x2ab1,param_1 + 0x70,0x24);
        rtw_update_registrypriv_dev_network(param_1);
        rtw_generate_random_ibss(param_1 + 0x2aa9);
        *(undefined4 *)(param_1 + 0x18) = 0x40;
        rtw_mi_update_iface_status(iVar6);
        iVar6 = rtw_create_ibss_cmd(param_1,0);
        if ((iVar6 != 1) && (1 < rtw_drv_log_level)) {
          printk("%s%sRTW: ERROR rtw_create_ibss_cmd FAIL\n",&_LC0,&_LC0);
        }
        *(undefined1 *)(param_1 + 0x1c) = 0;
      }
    }
  }
  else if ((((*(byte *)(param_1 + 0x28) & 4) != 0) && ((*(uint *)(param_1 + 0x18) & 9) == 9)) &&
          (iVar6 = rtw_select_roaming_candidate(iVar6), iVar6 == 1)) {
    receive_disconnect(param_1,param_1 + 0x109,0xfffd,0);
  }
  __local_bh_enable_ip(0x29720,0x200);
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    p2p_ps_wk_cmd(param_1,3,0);
  }
  rtw_mi_os_xmit_schedule(param_1);
  rtw_cfg80211_surveydone_event_callback(param_1);
  if (3 < rtw_drv_log_level) {
    local_310 = *(undefined4 *)(param_1 + 0x463c);
    printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"rtw_indicate_scan_done");
  }
  rtw_os_indicate_scan_done(param_1,0);
  if ((*(char *)(*(int *)(param_1 + 0x14) + 0xc2d) == '\0') &&
     ((*(uint *)(param_1 + 0x18) & 0x81) == 0)) {
    rtw_set_ips_deny(param_1,0);
    mod_timer(*(int *)(param_1 + 0x14) + 0xd18,jiffies);
  }
  if (*(char *)(param_2 + 4) != '\0') {
    iVar6 = rtw_get_chplan_cmd(param_1,1,&local_308);
    if ((iVar6 != 1) ||
       (iVar6 = rtw_regd_change_complete_async
                          (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xd14),local_308), iVar6 != 1)
       ) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme.c",0x7da);
    }
    op_class_pref_apply_regulatory(param_1,0);
  }
  return;
}
