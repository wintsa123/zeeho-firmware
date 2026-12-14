// 功能：实现 rtw_cfg80211_indicate_connect：初始化、分配或创建对象并建立所需关联；调用 printk、s、_rtw_p2p_set_role、warn_slowpath_null、_rtw_memcmp，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_indicate_connect
// 地址：0x7fa6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_indicate_connect(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;

  puVar3 = *(undefined4 **)(param_1 + 0x46dc);
  if (3 < rtw_drv_log_level) {
    local_48 = *(uint *)(param_1 + 0x463c);
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_cfg80211_indicate_connect");
  }
  if ((puVar3[1] == 2 || puVar3[1] == 8) && ((*(uint *)(param_1 + 0x18) & 8) != 0)) {
    if ((*(char *)(param_1 + 0x44a0) == '\x02') && (iVar5 = *(int *)(param_1 + 0x437c), iVar5 != 0))
    {
      if (*(int *)(param_1 + 0x4378) != iVar5) {
        *(int *)(param_1 + 0x4378) = iVar5;
      }
      _rtw_p2p_set_role(param_1 + 0x4090,2);
      if (*(int *)(param_1 + 0x437c) != 10) {
        *(undefined4 *)(param_1 + 0x437c) = 10;
      }
      if (3 < rtw_drv_log_level) {
        local_40 = *(uint *)(param_1 + 0x4378);
        local_44 = *(uint *)(param_1 + 0x437c);
        local_48 = *(uint *)(param_1 + 0x4374);
        printk("%s%sRTW: %s, role=%d, p2p_state=%d, pre_p2p_state=%d\n",&_LC1,&_LC1,
               "rtw_cfg80211_indicate_connect");
      }
    }
    if (-1 < *(int *)(param_1 + 0x18)) {
      iVar5 = *(int *)(param_1 + 0x49c);
      if (iVar5 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/ioctl_cfg80211.c",0x47b);
      }
      else {
        iVar1 = _rtw_memcmp(iVar5 + 0x6d,param_1 + 0xb42,6);
        if ((iVar1 == 1) && (iVar1 = _rtw_memcmp(iVar5 + 0x75,param_1 + 0xb4a,0x24), iVar1 == 1)) {
          iVar5 = rtw_cfg80211_inform_bss(param_1,iVar5);
          if ((iVar5 == 0) && (3 < rtw_drv_log_level)) {
            local_48 = *(uint *)(param_1 + 0x463c);
            printk("%s%sRTW: %s(%s) inform fail !!\n",&_LC1,&_LC1,"rtw_cfg80211_indicate_connect");
          }
        }
        else {
          if (3 < rtw_drv_log_level) {
            local_18 = (uint)*(byte *)(param_1 + 0xb47);
            local_1c = (uint)*(byte *)(param_1 + 0xb46);
            local_20 = (uint)*(byte *)(param_1 + 0xb45);
            local_24 = (uint)*(byte *)(param_1 + 0xb44);
            local_28 = (uint)*(byte *)(param_1 + 0xb43);
            local_2c = (uint)*(byte *)(param_1 + 0xb42);
            local_30 = param_1 + 0xb4e;
            local_34 = (uint)*(byte *)(iVar5 + 0x72);
            local_38 = (uint)*(byte *)(iVar5 + 0x71);
            local_3c = (uint)*(byte *)(iVar5 + 0x70);
            local_40 = (uint)*(byte *)(iVar5 + 0x6f);
            local_44 = (uint)*(byte *)(iVar5 + 0x6e);
            local_48 = (uint)*(byte *)(iVar5 + 0x6d);
            printk("%s%sRTW: scanned: %s(%02x:%02x:%02x:%02x:%02x:%02x), cur: %s(%02x:%02x:%02x:%02x:%02x:%02x)\n"
                   ,&_LC1,&_LC1,iVar5 + 0x79);
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/ioctl_cfg80211.c",0x48c);
        }
      }
    }
    iVar5 = rtw_cfg80211_check_bss(param_1);
    if ((iVar5 == 0) && (rtw_drv_log_level != 0)) {
      local_48 = *(uint *)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) BSS not found !!\n",&_LC1,&_LC1,"rtw_cfg80211_indicate_connect");
    }
    *(int *)(((uint)&local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_48 & 0xffffe000) + 4) + 0x200;
    iVar5 = rtw_to_roam(param_1);
    if (iVar5 == 0) {
      if (-1 < *(int *)(param_1 + 0x18)) {
        local_38 = 0x2080020;
        local_3c = 0;
        local_40 = *(int *)(param_1 + 0x630) - 0x1e;
        local_44 = *(int *)(param_1 + 0x62c) + 0x1e;
        local_48 = *(int *)(param_1 + 0x628) - 0x1a;
        cfg80211_connect_bss(puVar3[4],param_1 + 0x109,0,*(int *)(param_1 + 0x624) + 0x1a);
      }
    }
    else {
      uVar4 = *puVar3;
      uVar2 = rtw_ch2freq(*(uint *)(param_1 + 0x16d) & 0xffff);
      uVar2 = __ieee80211_get_channel(uVar4,uVar2);
      local_3c = 0x2080020;
      local_40 = *(int *)(param_1 + 0x630) - 0x1e;
      local_44 = *(int *)(param_1 + 0x62c) + 0x1e;
      local_48 = *(int *)(param_1 + 0x628) - 0x1a;
      cfg80211_roamed(*(undefined4 *)(param_1 + 0x463c),uVar2,param_1 + 0x109,
                      *(int *)(param_1 + 0x624) + 0x1a);
      if (3 < rtw_drv_log_level) {
        local_48 = *(uint *)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) call cfg80211_roamed\n",&_LC1,&_LC1,"rtw_cfg80211_indicate_connect")
        ;
      }
    }
    if (*(int *)(param_1 + 0x46f0) != 0) {
      _rtw_mfree(*(int *)(param_1 + 0x46f0),0xd8);
      *(undefined4 *)(param_1 + 0x46f0) = 0;
    }
    __local_bh_enable_ip(0x7fb96,0x200);
  }
  return;
}
