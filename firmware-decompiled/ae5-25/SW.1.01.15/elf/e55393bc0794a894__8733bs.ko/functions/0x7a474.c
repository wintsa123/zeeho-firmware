// 功能：实现 cfg80211_rtw_remain_on_channel：处理相关业务逻辑；调用 ieee80211_frequency_to_channel、ATOMIC_INC_RETURN、printk、s、rtw_chset_search_ch，使用字符串 "%s%sRTW: %s(%s)%s ch:%u duration:%d, cookie:0…"，并访问全局量 LAB_0007a52c，根据条件分支处理。
// 名称：cfg80211_rtw_remain_on_channel
// 地址：0x7a474
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_rtw_remain_on_channel(undefined4 param_1,int param_2,int param_3,uint param_4,int *param_5)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined *puVar4;
  int iVar5;

  cVar1 = ieee80211_frequency_to_channel(*(undefined2 *)(param_3 + 4));
  if (*(int *)(param_2 + 0x10) == 0) {
    return 0xffffffea;
  }
  iVar5 = *(int *)(*(int *)(param_2 + 0x10) + 0x480);
  iVar3 = ATOMIC_INC_RETURN(iVar5 + 0x406c);
  *param_5 = iVar3;
  param_5[1] = iVar3 >> 0x1f;
  if (3 < rtw_drv_log_level) {
    puVar4 = &_LC51;
    if (param_2 != 0) {
      puVar4 = &_LC1;
    }
    printk("%s%sRTW: %s(%s)%s ch:%u duration:%d, cookie:0x%llx\n",&_LC1,&_LC1,
           "cfg80211_rtw_remain_on_channel",*(undefined4 *)(iVar5 + 0x463c),puVar4,cVar1,param_4,
           iVar3,iVar3 >> 0x1f);
  }
  iVar3 = rtw_chset_search_ch(*(int *)(iVar5 + 0x14) + 0x684,cVar1);
  if (iVar3 < 0) {
    if (rtw_drv_log_level < 3) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: WARN %s(%s) invalid ch:%u\n",&_LC1,&_LC1,"cfg80211_rtw_remain_on_channel",
           *(undefined4 *)(iVar5 + 0x463c),cVar1);
    return 0xfffffff2;
  }
  iVar3 = rtw_mp_mode_check(iVar5);
  if (iVar3 != 0) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: MP mode block remain_on_channel request\n",&_LC1,&_LC1);
    return 0xfffffff2;
  }
  iVar3 = _rtw_pwr_wakeup(iVar5,2000,"cfg80211_rtw_remain_on_channel");
  if (iVar3 == 0) {
    return 0xfffffff2;
  }
  rtw_scan_abort(iVar5);
  if (*(char *)(iVar5 + 0x4078) != '\0') {
    del_timer(iVar5 + 0x4010);
    rtw_cancel_roch_cmd(iVar5,extraout_r1_01,0,0,0,2);
  }
  iVar3 = *(int *)(iVar5 + 0x437c);
  if (iVar3 == 0) {
    rtw_p2p_enable(iVar5,1);
    *(char *)(iVar5 + 0x4390) = cVar1;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) init listen_channel %u\n",&_LC1,&_LC1,"cfg80211_rtw_remain_on_channel"
             ,*(undefined4 *)(iVar5 + 0x463c),cVar1);
    }
LAB_0007a52c:
    if (*(int *)(iVar5 + 0x437c) == 2) goto LAB_0007a544;
  }
  else {
    if (iVar3 == 2) {
      iVar3 = _rtw_get_current_time();
      if ((iVar3 - *(int *)(iVar5 + 0x470c) < 0) ||
         (iVar3 = _rtw_get_passing_time_ms(*(int *)(iVar5 + 0x470c)), 0x31 < iVar3)) {
        iVar3 = *(int *)(iVar5 + 0x437c);
        if (*(int *)(iVar5 + 0x4378) != iVar3) goto LAB_0007a524;
      }
      else if ((*(char *)(iVar5 + 0x4390) != cVar1) &&
              (*(char *)(iVar5 + 0x4390) = cVar1, 3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s(%s) update listen_channel %u\n",&_LC1,&_LC1,
               "cfg80211_rtw_remain_on_channel",*(undefined4 *)(iVar5 + 0x463c),cVar1);
      }
      goto LAB_0007a52c;
    }
    if (*(int *)(iVar5 + 0x4378) != iVar3) {
LAB_0007a524:
      *(int *)(iVar5 + 0x4378) = iVar3;
      goto LAB_0007a52c;
    }
  }
  *(undefined4 *)(iVar5 + 0x437c) = 2;
LAB_0007a544:
  if (param_4 < 400) {
    param_4 = param_4 * 3;
  }
  *(undefined1 *)(iVar5 + 0x4078) = 1;
  rtw_mi_update_iface_status(iVar5 + 0x18,0);
  *(int *)(iVar5 + 0x407c) = param_2;
  iVar3 = param_5[1];
  *(int *)(iVar5 + 0x4070) = *param_5;
  *(int *)(iVar5 + 0x4074) = iVar3;
  iVar3 = _rtw_get_current_time();
  if (iVar3 == 0) {
    *(undefined4 *)(iVar5 + 0x4080) = 1;
  }
  else {
    *(int *)(iVar5 + 0x4080) = iVar3;
  }
  _rtw_memcpy(iVar5 + 0x4034,param_3,0x34);
  uVar2 = rtw_get_oper_ch(iVar5);
  *(undefined1 *)(iVar5 + 0x4030) = uVar2;
  rtw_roch_cmd(iVar5,extraout_r1,*param_5,param_5[1],param_2,param_3,*(undefined4 *)(iVar5 + 0x4068)
               ,param_4,2);
  cfg80211_ready_on_channel(param_2,extraout_r1_00,*param_5,param_5[1],param_3,param_4,0x24000c0);
  return 0;
}
