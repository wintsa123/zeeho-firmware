// 功能：实现 rtw_cfg80211_inform_bss：处理相关业务逻辑；调用 dbg_rtw_zmalloc、printk、rtw_get_wapi_ie、rtw_ch2freq、__ieee80211_get_channel，使用字符串 "rtw_cfg80211_inform_bss"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_inform_bss
// 地址：0x81444
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_cfg80211_inform_bss(int param_1,int param_2)

{
  byte bVar1;
  ulonglong uVar2;
  uint uVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  int local_54;
  int local_50;
  undefined4 local_2e;
  undefined2 local_2a;

  local_2e = 0xffffffff;
  local_2a = 0xffff;
  uVar10 = **(undefined4 **)(param_1 + 0x4744);
  puVar4 = (ushort *)dbg_rtw_zmalloc(1000,1,"rtw_cfg80211_inform_bss",0x352);
  if (puVar4 == (ushort *)0x0) {
    iVar9 = 0;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s pbuf allocate failed  !!\n",&_LC1,&_LC1,"rtw_cfg80211_inform_bss");
    }
  }
  else {
    if (*(int *)(param_2 + 0xf1) + 0x18U < 0x3e9) {
      local_58 = local_58 & 0xffff0000;
      iVar11 = param_2 + 0xf5;
      iVar9 = rtw_get_wapi_ie(iVar11,*(int *)(param_2 + 0xf1),0,&local_58);
      if ((iVar9 < 1) || ((short)local_58 == 0)) {
        uVar5 = rtw_ch2freq(*(uint *)(param_2 + 0xd1) & 0xffff);
        uVar6 = __ieee80211_get_channel(uVar10,uVar5);
        ktime_get_with_offset(&local_60,1);
        ns_to_timespec(&local_58,extraout_r1,local_60,uStack_5c);
        iVar9 = (int)local_58 >> 0x1f;
        uVar2 = (ulonglong)local_58;
        uVar8 = (uint)(uVar2 * 1000000);
        uVar3 = local_54 / 1000;
        rtw_get_beacon_interval_from_ie(iVar11);
        rtw_get_capability_from_ie(iVar11);
        if (((*(uint *)(param_1 + 0x18) & 1) == 0) ||
           (iVar7 = is_same_network(param_1 + 0x105,param_2 + 0x69,0), iVar7 == 0)) {
          bVar1 = *(byte *)(param_2 + 0xe9);
        }
        else {
          bVar1 = *(byte *)(param_1 + 0x135e);
        }
        *puVar4 = 0;
        puVar4[0xb] = puVar4[0xb] & 0xf;
        if (*(char *)(param_2 + 0x73) == '\x02') {
          _rtw_memcpy(puVar4 + 2,&local_2e,6);
          *puVar4 = *puVar4 & 0xff03 | 0x80;
        }
        else {
          _rtw_memcpy(puVar4 + 2,param_1 + 0x47c8,6);
          *puVar4 = *puVar4 & 0xff03 | 0x50;
        }
        _rtw_memcpy(puVar4 + 5,param_2 + 0x6d,6);
        _rtw_memcpy(puVar4 + 8,param_2 + 0x6d,6);
        _rtw_memcpy(puVar4 + 0xc,iVar11,*(undefined4 *)(param_2 + 0xf1));
        *(uint *)(puVar4 + 0xc) = uVar8 + uVar3;
        *(uint *)(puVar4 + 0xe) =
             iVar9 * 1000000 + (int)(uVar2 * 1000000 >> 0x20) +
             ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar8,uVar3);
        iVar9 = *(int *)(param_2 + 0xf1);
        memset(&local_54,0,0x24);
        local_58 = uVar6;
        local_50 = (bVar1 - 100) * 100;
        iVar9 = cfg80211_inform_bss_frame_data(uVar10,&local_58,puVar4,iVar9 + 0x18,0x2080020);
        if (iVar9 == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) bss NULL\n",&_LC1,&_LC1,"rtw_cfg80211_inform_bss",
                   *(undefined4 *)(param_1 + 0x46a4));
          }
        }
        else {
          cfg80211_put_bss(uVar10,iVar9);
        }
      }
      else {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s, no support wapi!\n",&_LC1,&_LC1,"rtw_cfg80211_inform_bss");
        }
        iVar9 = 0;
      }
    }
    else if (rtw_drv_log_level < 4) {
      iVar9 = 0;
    }
    else {
      printk("%s%sRTW: %s IE Length too long > %zu byte\n",&_LC1,&_LC1,"rtw_cfg80211_inform_bss",
             1000);
      iVar9 = 0;
    }
    dbg_rtw_mfree(puVar4,1000,1,"rtw_cfg80211_inform_bss",0x3dd);
  }
  return iVar9;
}
