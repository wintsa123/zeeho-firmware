// 功能：实现 rtw_roch_wk_hdl：处理相关业务逻辑；调用 mutex_lock_interruptible、rtw_cfg80211_get_is_roch、ieee80211_frequency_to_channel、printk、s，使用字符串 "%s%sRTW: %s(%s) ch:%u duration:%d, cookie:0x%…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_roch_wk_hdl
// 地址：0x6462e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_roch_wk_hdl(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  char local_2b;
  undefined1 local_2a;
  undefined1 local_29 [5];

  if (param_2 == 0) {
    mutex_lock_interruptible(param_1 + 0x47b4);
    iVar4 = rtw_cfg80211_get_is_roch(param_1);
    if (iVar4 != 0) {
      bVar1 = ieee80211_frequency_to_channel((short)param_3[4]);
      iVar4 = param_3[0x11];
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) ch:%u duration:%d, cookie:0x%llx\n",&_LC0,&_LC0,"rtw_ro_ch_handler",
               *(undefined4 *)(param_1 + 0x46a4),bVar1,iVar4);
      }
      iVar2 = param_3[2];
      if ((iVar2 != 0) && (param_3[1] != 0 || *param_3 != 0)) {
        if (iVar2 != *(int *)(param_1 + 0x40e4)) {
          if (2 < rtw_drv_log_level) {
            printk("%s%sRTW: WARN %s(%s) ongoing wdev:%p, wdev:%p\n",&_LC0,&_LC0,"rtw_ro_ch_handler"
                   ,*(undefined4 *)(param_1 + 0x46a4),*(int *)(param_1 + 0x40e4),iVar2);
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_roch.c",0x50);
        }
        if (*(int *)(param_1 + 0x40dc) != param_3[1] || *(int *)(param_1 + 0x40d8) != *param_3) {
          if (2 < rtw_drv_log_level) {
            printk("%s%sRTW: WARN %s(%s) ongoing cookie:0x%llx, cookie:0x%llx\n",&_LC0,&_LC0,
                   "rtw_ro_ch_handler",*(undefined4 *)(param_1 + 0x46a4));
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_roch.c",0x56);
        }
      }
      iVar2 = rtw_roch_stay_in_cur_chan(param_1);
      if (iVar2 == 1) {
        uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + 0xfc);
        if (uVar5 == 0) {
          uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + 0xff);
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) stay in union ch:%d\n",&_LC0,&_LC0,"rtw_ro_ch_handler",
                 *(undefined4 *)(param_1 + 0x46a4),uVar5);
        }
      }
      else {
        uVar5 = (uint)bVar1;
      }
      uVar3 = rtw_get_oper_ch(param_1);
      if (uVar3 != uVar5) {
        set_channel_bwmode(param_1,uVar5,0);
      }
      rtw_btcoex_ScanNotify(param_1,1);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s, set ro ch timer, duration=%d\n",&_LC0,&_LC0,"rtw_ro_ch_handler",iVar4);
      }
      mod_timer(param_1 + 0x4078,jiffies + (uint)(iVar4 * 100) / 1000,iVar4 * 0x6666666c);
    }
    mutex_unlock(param_1 + 0x47b4);
  }
  else if (param_2 == 1) {
    mutex_lock_interruptible(param_1 + 0x47b4);
    iVar4 = rtw_cfg80211_get_is_roch(param_1);
    if (iVar4 != 0) {
      iVar4 = param_3[2];
      if ((iVar4 != 0) && (param_3[1] != 0 || *param_3 != 0)) {
        if (iVar4 != *(int *)(param_1 + 0x40e4)) {
          if (2 < rtw_drv_log_level) {
            printk("%s%sRTW: WARN %s(%s) ongoing wdev:%p, wdev:%p\n",&_LC0,&_LC0,
                   "rtw_cancel_ro_ch_handler",*(undefined4 *)(param_1 + 0x46a4),
                   *(int *)(param_1 + 0x40e4),iVar4);
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_roch.c",0xac);
        }
        if (*(int *)(param_1 + 0x40dc) != param_3[1] || *(int *)(param_1 + 0x40d8) != *param_3) {
          if (2 < rtw_drv_log_level) {
            printk("%s%sRTW: WARN %s(%s) ongoing cookie:0x%llx, cookie:0x%llx\n",&_LC0,&_LC0,
                   "rtw_cancel_ro_ch_handler",*(undefined4 *)(param_1 + 0x46a4));
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_roch.c",0xb2);
        }
      }
      iVar4 = rtw_mi_get_ch_setting_union(param_1,&local_2b,&local_2a,local_29);
      if (iVar4 == 0) {
        if ((*(char *)(param_1 + 0x4771) == '\0') ||
           (local_2b = *(char *)(param_1 + 0x43f8), local_2b == '\0')) {
          local_2b = *(char *)(param_1 + 0x4098);
          local_2a = 0;
          local_29[0] = 0;
        }
        else {
          local_2a = 0;
          local_29[0] = 0;
        }
      }
      set_channel_bwmode(param_1,local_2b,local_29[0],local_2a);
      rtw_back_opch(param_1);
      if (*(int *)(param_1 + 0x43e0) != *(int *)(param_1 + 0x43e4)) {
        *(int *)(param_1 + 0x43e4) = *(int *)(param_1 + 0x43e0);
      }
      uVar6 = *(undefined4 *)(param_1 + 0x40e4);
      rtw_cfg80211_set_is_roch(param_1,0);
      *(undefined4 *)(param_1 + 0x40e4) = 0;
      rtw_cfg80211_set_last_ro_ch_time(param_1);
      cfg80211_remain_on_channel_expired
                (uVar6,extraout_r1,*(undefined4 *)(param_1 + 0x40d8),
                 *(undefined4 *)(param_1 + 0x40dc),param_1 + 0x409c,0x24000c0);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: cfg80211_remain_on_channel_expired cookie:0x%llx\n",&_LC0,&_LC0,
               *(undefined4 *)(param_1 + 0x40dc),*(undefined4 *)(param_1 + 0x40d8),
               *(undefined4 *)(param_1 + 0x40dc));
      }
      rtw_btcoex_ScanNotify(param_1,0);
    }
    mutex_unlock(param_1 + 0x47b4);
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_roch.c",0x111);
  }
  return 0;
}
