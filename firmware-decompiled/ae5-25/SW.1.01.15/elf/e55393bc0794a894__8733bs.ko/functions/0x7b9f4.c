// 功能：实现 cfg80211_rtw_get_station：查询、读取或获取所需数据；调用 printk、s、rtw_get_stainfo、_rtw_memcmp、rtw_get_cur_max_rate，使用字符串 "%s%sRTW: %s(%s) mac==%p "，并访问全局量 LAB_0007ba50，根据条件分支处理。
// 名称：cfg80211_rtw_get_station
// 地址：0x7b9f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_rtw_get_station(undefined4 param_1,int param_2,undefined1 *param_3,uint *param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  iVar8 = *(int *)(param_2 + 0x480);
  *param_4 = 0;
  param_4[1] = 0;
  if (param_3 == (undefined1 *)0x0) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffffe;
    }
    printk("%s%sRTW: %s(%s) mac==%p\n",&_LC1,&_LC1,"cfg80211_rtw_get_station",param_2,0);
    return 0xfffffffe;
  }
  iVar2 = rtw_get_stainfo(iVar8 + 0x1360,param_3);
  if ((*(uint *)(iVar8 + 0x18) & 0x200) == 0 && iVar2 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffffe;
    }
    printk("%s%sRTW: %s(%s) no sta info for mac=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
           "cfg80211_rtw_get_station",param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],
           param_3[5]);
    return 0xfffffffe;
  }
  if ((*(uint *)(iVar8 + 0x18) & 9) == 9) {
    iVar6 = _rtw_memcmp(param_3,iVar8 + 0x109,6);
    if (iVar6 == 0) {
      if (rtw_drv_log_level < 4) {
        return 0xfffffffe;
      }
      printk("%s%sRTW: %s, mismatch bssid=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
             "cfg80211_rtw_get_station",*(undefined1 *)(iVar8 + 0x109),
             *(undefined1 *)(iVar8 + 0x10a),*(undefined1 *)(iVar8 + 0x10b),
             *(undefined1 *)(iVar8 + 0x10c),*(undefined1 *)(iVar8 + 0x10d),
             *(undefined1 *)(iVar8 + 0x10e));
      return 0xfffffffe;
    }
    uVar3 = *param_4;
    *param_4 = uVar3 | 0x80;
    *(char *)((int)param_4 + 0x25) = *(char *)(iVar8 + 0x1306) + -100;
    *param_4 = uVar3 | 0x180;
    uVar1 = rtw_get_cur_max_rate(iVar8);
    *(undefined2 *)((int)param_4 + 0x32) = uVar1;
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(uint *)(iVar8 + 0x18) & 9) == 9) goto LAB_0007ba50;
  }
  else if (iVar2 == 0) {
    return 0;
  }
  *param_4 = *param_4 | 0x80;
  *(char *)((int)param_4 + 0x25) = *(char *)(iVar2 + 0x30) + -100;
LAB_0007ba50:
  *param_4 = *param_4 | 2;
  uVar3 = _rtw_get_passing_time_ms(*(undefined4 *)(iVar2 + 0x2e8));
  param_4[3] = uVar3;
  uVar3 = *param_4;
  *param_4 = uVar3 | 0x200;
  param_4[0xf] = *(uint *)(iVar2 + 0x328);
  *param_4 = uVar3 | 0x600;
  param_4[0x10] = *(uint *)(iVar2 + 0x4d0);
  *param_4 = uVar3 | 0x1800600;
  uVar7 = *(uint *)(iVar2 + 0x494);
  param_4[4] = *(uint *)(iVar2 + 0x490);
  param_4[5] = uVar7;
  uVar7 = *(uint *)(iVar2 + 0x4e4);
  param_4[6] = *(uint *)(iVar2 + 0x4e0);
  param_4[7] = uVar7;
  *param_4 = uVar3 | 0x1800700;
  uVar4 = rtw_get_current_tx_rate(iVar8,iVar2);
  uVar5 = rtw_get_current_tx_sgi(iVar8,iVar2);
  FUN_0007b94a(iVar8,param_4 + 0xc,uVar4,uVar5,*(undefined1 *)(iVar2 + 0x1c));
  *param_4 = *param_4 | 0x4000;
  FUN_0007b94a(iVar8,(int)param_4 + 0x36,*(byte *)(iVar2 + 0xd21) & 0x7f,
               *(byte *)(iVar2 + 0xd21) >> 7,*(undefined1 *)(iVar2 + 0x1c));
  iVar8 = rtw_get_sta_tx_stat(iVar8,iVar2);
  if (iVar8 != -0x20c) {
    *param_4 = *param_4 | 0x1800;
    param_4[0x12] = *(uint *)(iVar2 + 0x714);
    param_4[0x11] = *(uint *)(iVar2 + 0x71c);
  }
  return 0;
}
