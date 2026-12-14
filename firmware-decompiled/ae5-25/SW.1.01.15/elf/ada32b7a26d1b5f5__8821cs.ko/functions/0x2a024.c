// 功能：实现 rtw_joinbss_event_prehandle：处理相关业务逻辑；调用 _rtw_memcmp、rtw_reset_securitypriv、mod_timer、rtw_mi_update_iface_status、__local_bh_enable_ip，使用字符串 "%s%sRTW: Can\'t find ptarget_wlan when joinbs…"，并访问全局量 LAB_0002a09e，根据条件分支处理。
// 名称：rtw_joinbss_event_prehandle
// 地址：0x2a024
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_joinbss_event_prehandle(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_48;
  undefined4 local_44;
  byte *local_40;
  undefined1 *local_3c;
  int local_38;
  int *local_34;
  byte local_2e;
  undefined1 local_2d;
  int local_2c [2];

  iVar4 = param_2 + 0x6d;
  iVar5 = param_1 + 0x109;
  iVar1 = _rtw_memcmp(iVar4,iVar5,6);
  uVar3 = *(int *)(param_2 + 0xf1) + 0x94;
  *(uint *)(param_2 + 0x69) = uVar3;
  if (0x394 < uVar3) {
    return;
  }
  iVar6 = param_1 + 0x18;
  *(int *)(((uint)&local_48 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_48 & 0xffffe000) + 4) + 0x200;
  *(undefined1 *)(param_1 + 0x61e) = 0;
  *(undefined4 *)(param_1 + 0x620) = 0;
  if (*(int *)(param_2 + 0x1c) < 1) {
    if (*(int *)(param_2 + 0x1c) == -4) {
      rtw_reset_securitypriv(param_1);
      *(undefined2 *)(param_1 + 0x1e) = param_3;
      mod_timer(param_1 + 0x4f0,jiffies);
      if ((*(uint *)(param_1 + 0x18) & 0x80) != 0) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffff7f;
        rtw_mi_update_iface_status(iVar6,0x80);
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x1e) = param_3;
      mod_timer(param_1 + 0x4f0,jiffies);
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffff7f;
      rtw_mi_update_iface_status(iVar6,0x80);
    }
    goto LAB_0002a09e;
  }
  *(int *)(((uint)&local_48 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_48 & 0xffffe000) + 4) + 0x200;
  if ((*(uint *)(param_1 + 0x18) & 0x80) == 0) {
    __local_bh_enable_ip(0x2a094,0x200);
    goto LAB_0002a09e;
  }
  iVar7 = param_1 + 0x13b8;
  if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    iVar1 = _rtw_find_same_network(param_1 + 0x60,param_2);
    uVar3 = (*(uint *)(param_1 + 0x18) & 0xf) >> 3;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    if (uVar3 == 0) goto LAB_0002a0dc;
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  else {
    if (iVar1 == 1) {
      iVar1 = _rtw_find_network(param_1 + 0x60,iVar5);
    }
    else {
      iVar1 = _rtw_find_network(param_1 + 0x60,iVar5);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      iVar1 = rtw_get_stainfo(iVar7,iVar5);
      if (iVar1 != 0) {
        rtw_free_stainfo(param_1,iVar1);
      }
      iVar1 = _rtw_find_network(param_1 + 0x60,iVar4);
      uVar3 = (*(uint *)(param_1 + 0x18) & 0xf) >> 3;
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        *(undefined4 *)(iVar1 + 0xc) = 1;
        goto LAB_0002a0e2;
      }
    }
LAB_0002a0dc:
    if (iVar1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Can\'t find ptarget_wlan when joinbss_event callback\n",&_LC0,&_LC0);
      }
      __local_bh_enable_ip(0x2a4b8,0x200);
      goto LAB_0002a09e;
    }
  }
LAB_0002a0e2:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC0,&_LC0,"rtw_joinbss_update_network");
  }
  _rtw_memcpy(param_1 + 0x105,(undefined4 *)(param_2 + 0x69),*(undefined4 *)(param_2 + 0x69));
  *(undefined4 *)(param_1 + 0x18d) = *(undefined4 *)(iVar1 + 0xf1);
  local_38 = param_1 + 0x191;
  _rtw_memcpy(local_38,iVar1 + 0xf5,0x300);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0x1c);
  local_34 = &jiffies;
  mod_timer(param_1 + 0x1374,jiffies + (uint)(*(int *)(param_1 + 0x1394) * 100) / 1000);
  *(undefined1 *)(param_1 + 0x135e) = *(undefined1 *)(iVar1 + 0xe9);
  *(undefined1 *)(param_1 + 0x135f) = *(undefined1 *)(iVar1 + 0xea);
  *(char *)(param_1 + 0x1360) = *(char *)(iVar1 + 0xe9) + -100;
  mod_timer(param_1 + 0x1374,*local_34 + (uint)(*(int *)(param_1 + 0x1394) * 100) / 1000,local_34,
            *(int *)(param_1 + 0x1394) * 0x6666666c);
  if (*(int *)(param_2 + 0xd5) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0x20;
    rtw_mi_update_iface_status(iVar6);
  }
  else if (*(int *)(param_2 + 0xd5) == 1) {
    if (*(int *)(param_1 + 0x1750) == 2) {
      uVar3 = 0x1000000;
    }
    else {
      uVar3 = 0;
    }
    if ((*(uint *)(param_1 + 0x18) & 0x100) != 0) {
      uVar3 = uVar3 | 0x100;
    }
    *(uint *)(param_1 + 0x18) = uVar3 | 8;
    rtw_mi_update_iface_status(iVar6);
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
    rtw_mi_update_iface_status(iVar6);
  }
  local_34 = (int *)(param_1 + 0x19d);
  rtw_update_protection(param_1,local_34,*(undefined4 *)(param_1 + 0x18d));
  rtw_update_ht_cap(param_1,local_38,*(undefined4 *)(param_1 + 0x18d),
                    *(uint *)(param_1 + 0x16d) & 0xff);
  if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
    iVar5 = rtw_get_stainfo(iVar7,iVar4);
    if ((iVar5 != 0) || (iVar5 = rtw_alloc_stainfo(iVar7,iVar4), iVar5 != 0)) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s\n",&_LC0,&_LC0,"rtw_joinbss_update_stainfo");
      }
      *(short *)(iVar5 + 0x28) = (short)*(undefined4 *)(param_2 + 0x1c);
      update_sta_info(param_1,iVar5);
      uVar2 = rtw_get_rateset_len(param_2 + 0xd9);
      *(undefined4 *)(iVar5 + 700) = uVar2;
      _rtw_memcpy(iVar5 + 0x2ac,param_2 + 0xd9,uVar2);
      rtw_hal_update_sta_ra_info(param_1,iVar5);
      *(undefined1 *)(iVar5 + 0x2c3) = *(undefined1 *)(param_1 + 0x713);
      rtw_hal_update_sta_wset(param_1,iVar5);
      rtw_hal_set_odm_var(param_1,0,iVar5,1);
      if (*(int *)(param_1 + 0x1750) == 2) {
        local_2e = 0;
        local_2d = 0;
        *(undefined1 *)(param_1 + 0x1e50) = 0;
        *(undefined1 *)(param_1 + 0x1e52) = 0;
        *(undefined1 *)(param_1 + 0x1e54) = 0;
        iVar4 = rtw_get_ie(param_2 + 0x101,0x30,local_2c,*(int *)(param_2 + 0xf1) + -0xc);
        if ((iVar4 != 0) && (0 < local_2c[0])) {
          local_3c = &local_2d;
          local_40 = &local_2e;
          local_44 = 0;
          local_48 = 0;
          iVar4 = rtw_parse_wpa2_ie(iVar4,local_2c[0] + 2,0,0);
          if ((iVar4 == 1) && ((1 < *(byte *)(param_1 + 0x1bac) && (1 < local_2e)))) {
            *(uint *)(iVar5 + 0xbdc) = *(uint *)(iVar5 + 0xbdc) | 0x400;
          }
        }
        if ((*(int *)(param_1 + 0x1754) != 0) &&
           (iVar4 = rtw_check_amsdu_disable(*(undefined1 *)(param_1 + 0x2fc1),local_2d), iVar4 == 1)
           ) {
          *(uint *)(iVar5 + 0xbdc) = *(uint *)(iVar5 + 0xbdc) | 0x20000;
        }
        *(undefined4 *)(iVar5 + 0x210) = 1;
        *(undefined4 *)(iVar5 + 0x214) = *(undefined4 *)(param_1 + 0x1754);
        _rtw_memset(iVar5 + 600,0,0x20);
        _rtw_memset(iVar5 + 0x238,0,0x20);
        _rtw_memset(iVar5 + 0x218,0,0x20);
      }
      if (*(int *)(param_1 + 0x1db4) != 0) {
        *(undefined4 *)(iVar5 + 0x210) = 1;
        *(undefined4 *)(param_1 + 0x1db4) = 0;
      }
      iVar4 = iVar5 + 0x758;
      do {
        *(undefined1 *)(iVar4 + -0x33) = 0;
        *(undefined2 *)(iVar4 + -0x32) = 0xffff;
        rtw_clear_bit(0,iVar4);
        *(undefined2 *)(iVar4 + -0x30) = 0xffff;
        *(undefined1 *)(iVar4 + -0x2e) = 0x40;
        *(undefined1 *)(iVar4 + -0x2d) = 0xff;
        iVar4 = iVar4 + 0x3c;
      } while (iVar4 != iVar5 + 0xb18);
    }
    if (*(char *)(param_1 + 0x10f) == '\x01') {
      uVar3 = *(uint *)(param_1 + 0x18d);
      local_34 = (int *)local_38;
      iVar4 = 0;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x18d);
      iVar4 = 0xc;
    }
    rtw_parse_sta_vendor_ie_8812(param_1,iVar5,local_34,(uVar3 & 0xffff) - iVar4 & 0xffff);
    if (iVar5 == 0) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR Can\'t update stainfo when joinbss_event callback\n",&_LC0,&_LC0);
      }
      __local_bh_enable_ip(0x2a4ea,0x200);
      goto LAB_0002a09e;
    }
    rtw_xmit_queue_set(iVar5);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x28) != 0) {
    *(int *)(param_1 + 0x49c) = iVar1;
    rtw_indicate_connect(param_1);
  }
  del_timer(param_1 + 0x4f0);
  __local_bh_enable_ip(0x2a210,0x200);
LAB_0002a09e:
  __local_bh_enable_ip(0x2a09e,0x200);
  return;
}
