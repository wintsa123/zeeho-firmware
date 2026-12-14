// 功能：实现 rtw_check_beacon_data：检查条件或比较数据并返回判断结果；调用 printk、_rtw_memset、_rtw_memcpy、warn_slowpath_null、rtw_end_of_queue_search，使用字符串 "%s%sRTW: %s, len=%d "，并访问全局量 LAB_0004fb5a，按多分支选择处理路径。
// 名称：rtw_check_beacon_data
// 地址：0x4f7fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_check_beacon_data(int param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint *local_98;
  uint *local_94;
  uint *local_90;
  undefined4 local_8c;
  uint *local_84;
  int local_80;
  uint local_7c;
  int local_78;
  uint *local_74;
  undefined4 local_70;
  undefined1 auStack_6c [32];
  uint local_4c;
  undefined4 local_47;
  undefined2 local_43;
  undefined4 local_41;
  char local_3d;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  local_2c[0] = 0;
  local_3d = '\0';
  local_41 = 0x1f25000;
  local_47 = 0x2f25000;
  local_43 = 0x101;
  local_74 = param_3;
  if (3 < rtw_drv_log_level) {
    local_98 = param_3;
    printk("%s%sRTW: %s, len=%d\n",&_LC2,&_LC2,"rtw_check_beacon_data");
  }
  if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
    return 0;
  }
  if (0x300 < (int)local_74) {
    return 0;
  }
  iVar16 = param_1 + 0x191;
  *(uint **)(param_1 + 0x18d) = local_74;
  _rtw_memset(iVar16,0,0x300);
  _rtw_memcpy(iVar16,param_2,*(undefined4 *)(param_1 + 0x18d));
  if ((*(uint *)(param_1 + 0x171) & 0xfffffffd) != 4) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0x7ef);
    return 0;
  }
  *(int *)(((uint)&local_98 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_98 & 0xffffe000) + 4) + 0x200;
  iVar5 = rtw_end_of_queue_search(param_1 + 0x60,*(undefined4 *)(param_1 + 0x60));
  if (iVar5 == 1) {
    cVar1 = *(char *)(param_1 + 0x2e82);
    __local_bh_enable_ip(0x4f908,0x200);
    if (cVar1 != '\0') {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s : drv scans by itself and wait_completed\n",&_LC2,&_LC2,
               "rtw_ap_check_scan");
      }
      rtw_drv_scan_by_self(param_1,1);
      rtw_scan_wait_completed(param_1);
    }
  }
  else {
    __local_bh_enable_ip(0x4f908,0x200);
  }
  *(int *)(((uint)&local_98 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_98 & 0xffffe000) + 4) + 0x200;
  puVar14 = *(undefined4 **)(param_1 + 0x60);
  while (iVar5 = rtw_end_of_queue_search(param_1 + 0x60,puVar14), iVar5 != 1) {
    iVar5 = rtw_chset_search_ch(*(int *)(param_1 + 0x14) + 0x684,
                                *(undefined4 *)((int)puVar14 + 0xd1));
    if ((((-1 < iVar5) &&
         (iVar5 = rtw_mlme_band_check(param_1,*(undefined4 *)((int)puVar14 + 0xd1)), iVar5 != 0)) &&
        (iVar5 = rtw_validate_ssid((int)puVar14 + 0x75), iVar5 == 1)) &&
       (uVar6 = _rtw_get_passing_time_ms(puVar14[4]), uVar6 < 20000)) {
      local_70 = 0;
      iVar5 = rtw_get_ie((int)puVar14 + 0x101,0x2d,&local_70,*(int *)((int)puVar14 + 0xf1) + -0xc);
      if (iVar5 == 0) {
        iVar5 = ATOMIC_READ(param_1 + 0x604);
        if (iVar5 == 0) {
          ATOMIC_SET(param_1 + 0x604,1);
        }
        iVar5 = ATOMIC_READ(param_1 + 0x614);
        if (iVar5 == 0) {
          ATOMIC_SET(param_1 + 0x614,1);
        }
        if ((*(char *)(param_1 + 0x2e82) != '\0') && (3 < rtw_drv_log_level)) {
          local_98 = (uint *)((int)puVar14 + 0x79);
          printk("%s%sRTW: %s: %s is a/b/g ap\n",&_LC2,&_LC2,"rtw_ap_check_scan");
        }
      }
    }
    puVar14 = (undefined4 *)*puVar14;
  }
  __local_bh_enable_ip(0x4fa12,0x200);
  *(undefined4 *)(param_1 + 0x574) = 0;
  *(undefined1 *)(param_1 + 0x15d) = 0;
  *(undefined1 *)(param_1 + 0x15e) = 0;
  *(undefined1 *)(param_1 + 0x15f) = 0;
  *(undefined1 *)(param_1 + 0x160) = 0;
  local_80 = param_1 + 0x109;
  _rtw_memcpy(local_80,param_1 + 0x4760,6);
  puVar7 = (ushort *)rtw_get_beacon_interval_from_ie(iVar16);
  *(uint *)(param_1 + 0x165) = (uint)*puVar7;
  uVar2 = *(ushort *)(param_1 + 0x191);
  iVar15 = param_1 + 0x19d;
  iVar5 = rtw_get_ie(iVar15,0,local_2c,*(int *)(param_1 + 0x18d) + -0xc);
  if ((iVar5 != 0) && (local_2c[0] != 0)) {
    _rtw_memset(param_1 + 0x111,0,0x24);
    _rtw_memcpy(param_1 + 0x115,iVar5 + 2,local_2c[0]);
    *(uint *)(param_1 + 0x111) = local_2c[0];
    _rtw_memcpy(param_1 + 0x43fa,param_1 + 0x115);
    *(char *)(param_1 + 0x441a) = (char)*(undefined4 *)(param_1 + 0x111);
  }
  *(undefined1 *)(param_1 + 0x161) = 0;
  *(undefined1 *)(param_1 + 0x162) = 0;
  *(undefined1 *)(param_1 + 0x163) = 0;
  *(undefined1 *)(param_1 + 0x164) = 0;
  iVar5 = rtw_get_ie(iVar15,3,local_2c,*(int *)(param_1 + 0x18d) + -0xc);
  if (iVar5 == 0) {
    local_84 = (uint *)0x0;
  }
  else if (local_2c[0] == 0) {
    local_84 = (uint *)0x0;
  }
  else {
    local_84 = (uint *)(uint)*(byte *)(iVar5 + 2);
  }
  iVar17 = param_1 + 0x105;
  *(uint **)(param_1 + 0x16d) = local_84;
  local_7c = rtw_update_rate_bymode(iVar17,*(undefined1 *)(param_1 + 0x2a82));
  *(undefined1 *)(param_1 + 0x570) = 0;
  iVar5 = rtw_get_ie(iVar15,0x23,local_2c,*(int *)(param_1 + 0x18d) + -0xc);
  cVar1 = *(char *)(param_1 + 0x2e88);
  if (cVar1 == '\0') {
LAB_0004fb5a:
    if (iVar5 == 0) {
      bVar4 = 0;
    }
    else {
      bVar4 = (*(byte *)(param_1 + 0x570) ^ 1) & 1;
    }
    if (bVar4 != 0) {
      rtw_remove_bcn_ie(param_1,iVar17,0x23);
    }
  }
  else if (iVar5 == 0) {
    if (cVar1 == '\x02') {
LAB_000501da:
      rtw_set_ie_tpc_report(*(int *)(param_1 + 0x18d) + iVar16,param_1 + 0x18d,0);
      *(undefined1 *)(param_1 + 0x570) = 1;
    }
  }
  else {
    if (local_2c[0] == 0) {
      if (cVar1 == '\x02') goto LAB_000501da;
      goto LAB_0004fb5a;
    }
    *(undefined1 *)(param_1 + 0x570) = 1;
  }
  iVar5 = rtw_get_ie(iVar15,0x2a,local_2c,*(int *)(param_1 + 0x18d) + -0xc);
  if ((iVar5 != 0) && (local_2c[0] != 0)) {
    if (*(char *)(param_1 + 0x2a82) == '\x01') {
      *(uint *)(param_1 + 0x18d) = (*(int *)(param_1 + 0x18d) + -2) - (uint)*(byte *)(iVar5 + 1);
      local_94 = (uint *)0x0;
      local_98 = (uint *)0x0;
      puVar8 = (uint *)rtw_ies_remove_ie(iVar16,&local_74,0xc,0x2a);
      if (4 < rtw_drv_log_level) {
        local_98 = puVar8;
        printk("%s%sRTW: %s, remove_ie of ERP_IE=%d\n",&_LC2,&_LC2,"rtw_check_beacon_data");
      }
    }
    else {
      ERP_IE_handler(param_1,iVar5);
    }
  }
  *(uint *)(param_1 + 0x159) = (uVar2 & 0x1f) >> 4;
  *(undefined4 *)(param_1 + 0x1b3c) = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_34 = 0;
  *(undefined4 *)(param_1 + 0x1b44) = 0;
  *(undefined4 *)(param_1 + 0x1b4c) = 0;
  *(undefined4 *)(param_1 + 0x1b50) = 0;
  iVar5 = rtw_get_ie(iVar15,0x30,local_2c,*(int *)(param_1 + 0x18d) + -0xc);
  if ((iVar5 != 0) && (local_2c[0] != 0)) {
    local_8c = 0;
    local_90 = (uint *)&local_3d;
    local_94 = &local_3c;
    local_98 = &local_38;
    iVar5 = rtw_parse_wpa2_ie(iVar5,local_2c[0] + 2,&local_30,&local_34);
    if (iVar5 == 1) {
      *(undefined4 *)(param_1 + 0x16f8) = 2;
      *(undefined4 *)(param_1 + 0x1e0c) = 7;
      *(undefined4 *)(param_1 + 0x1b38) = 1;
      *(uint *)(param_1 + 0x1b3c) = *(uint *)(param_1 + 0x1b3c) | 2;
      *(uint *)(param_1 + 0x1b44) = local_30;
      *(uint *)(param_1 + 0x1b4c) = local_34;
      *(uint *)(param_1 + 0x1b50) = local_3c;
      if ((local_3c & 0x80) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: Auth type as SAE\n",&_LC2,&_LC2,"rtw_check_beacon_data");
        }
        *(undefined1 *)(param_1 + 0x1dfe) = 4;
        *(undefined1 *)(param_1 + 0x1dfd) = 3;
      }
    }
  }
  local_2c[0] = 0;
  local_30 = 0;
  local_34 = 0;
  *(undefined4 *)(param_1 + 0x1b40) = 0;
  *(undefined4 *)(param_1 + 0x1b48) = 0;
  iVar5 = iVar15;
  while (iVar5 = rtw_get_ie(iVar5,0xdd,local_2c,(-0xe - local_2c[0]) + *(int *)(param_1 + 0x18d)),
        iVar5 != 0) {
    iVar11 = _rtw_memcmp(iVar5 + 2,&local_41,4);
    if (iVar11 != 0) {
      local_98 = (uint *)0x0;
      iVar5 = rtw_parse_wpa_ie(iVar5,local_2c[0] + 2,&local_30,&local_34);
      if (iVar5 == 1) {
        *(undefined4 *)(param_1 + 0x16f8) = 2;
        *(undefined4 *)(param_1 + 0x1e0c) = 4;
        *(undefined4 *)(param_1 + 0x1b38) = 1;
        *(uint *)(param_1 + 0x1b3c) = *(uint *)(param_1 + 0x1b3c) | 1;
        *(uint *)(param_1 + 0x1b40) = local_30;
        *(uint *)(param_1 + 0x1b48) = local_34;
      }
      break;
    }
    if (local_2c[0] == 0) break;
    iVar5 = local_2c[0] + 2 + iVar5;
  }
  if (local_3d == '\x01') {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    local_98 = *(uint **)(param_1 + 0x463c);
    printk("%s%sRTW: %s(%s) invalid MFP setting\n",&_LC2,&_LC2,"rtw_check_beacon_data");
    return 0;
  }
  *(char *)(param_1 + 0x1b54) = local_3d;
  iVar5 = param_1 + 0x5ec;
  local_78 = param_1 + 0x5f6;
  local_98 = (uint *)0xc;
  rtw_parse_ext_cap_ie(iVar5,local_78,iVar16,*(undefined4 *)(param_1 + 0x18d));
  rm_update_cap(param_2,param_1,local_74,0xc);
  local_2c[0] = 0;
  *(undefined4 *)(param_1 + 0x564) = 0;
  if (*(char *)(param_1 + 0x2aa2) != '\0') {
    iVar11 = iVar15;
    while (iVar11 = rtw_get_ie(iVar11,0xdd,local_2c,(-0xe - local_2c[0]) + *(int *)(param_1 + 0x18d)
                              ), iVar11 != 0) {
      iVar9 = _rtw_memcmp(iVar11 + 2,&local_47,6);
      if (iVar9 != 0) {
        *(undefined4 *)(param_1 + 0x564) = 1;
        *(byte *)(iVar11 + 8) = *(byte *)(iVar11 + 8) | 0x80;
        *(byte *)(iVar11 + 10) = *(byte *)(iVar11 + 10) & 0xef;
        *(byte *)(iVar11 + 0xe) = *(byte *)(iVar11 + 0xe) & 0xef;
        *(byte *)(iVar11 + 0x12) = *(byte *)(iVar11 + 0x12) & 0xef;
        *(byte *)(iVar11 + 0x16) = *(byte *)(iVar11 + 0x16) & 0xef;
        WMM_param_handler(param_1,iVar11);
        break;
      }
      if (local_2c[0] == 0) break;
      iVar11 = local_2c[0] + 2 + iVar11;
    }
  }
  if ((*(char *)(param_1 + 0x2e64) == '\0') || ((*(byte *)(param_1 + 0x2a82) & 0x18) == 0)) {
    *(uint *)(param_1 + 0xa4) = local_7c;
    *(undefined1 *)(param_1 + 0x57c) = 0;
    cVar1 = *(char *)(param_1 + 0x2e64);
joined_r0x00050088:
    if (cVar1 == '\0') goto LAB_000500aa;
  }
  else {
    iVar11 = rtw_get_ie(iVar15,0x2d,local_2c,*(int *)(param_1 + 0x18d) + -0xc);
    bVar3 = false;
    if (iVar11 != 0) {
      if (local_2c[0] == 0) {
        bVar3 = false;
        iVar11 = 0;
      }
      else {
        local_70 = 3;
        local_7c = local_7c & 0xff | 8;
        rtw_ht_use_default_setting(param_1);
        if (*(char *)(param_1 + 0x58a) == '\0') {
          *(ushort *)(iVar11 + 2) = *(ushort *)(iVar11 + 2) & 0xffdf;
        }
        if (*(char *)(param_1 + 0x58b) == '\0') {
          *(ushort *)(iVar11 + 2) = *(ushort *)(iVar11 + 2) & 0xffbf;
        }
        if ((*(byte *)(param_1 + 0x58e) & 1) == 0) {
          *(ushort *)(iVar11 + 2) = *(ushort *)(iVar11 + 2) & 0xfffe;
        }
        if ((*(byte *)(param_1 + 0x58f) & 2) == 0) {
          *(ushort *)(iVar11 + 2) = *(ushort *)(iVar11 + 2) & 0xff7f;
        }
        if ((*(byte *)(param_1 + 0x58f) & 1) == 0) {
          *(ushort *)(iVar11 + 2) = *(ushort *)(iVar11 + 2) & 0xfcff;
        }
        *(byte *)(iVar11 + 4) = *(byte *)(iVar11 + 4) & 0xe0;
        if (((*(uint *)(param_1 + 0x1b48) & 0x10) != 0) ||
           ((*(uint *)(param_1 + 0x1b4c) & 0x10) != 0)) {
          rtw_hal_get_def_var(param_1,0x21,&local_4c);
          *(byte *)(iVar11 + 4) = (byte)((local_4c & 7) << 2) | *(byte *)(iVar11 + 4);
        }
        rtw_hal_get_def_var(param_1,0x16,&local_70);
        *(byte *)(iVar11 + 4) = (byte)local_70 & 3 | *(byte *)(iVar11 + 4);
        _rtw_memcpy(param_1 + 0xb08,iVar11 + 2,0x20);
        bVar4 = *(byte *)(*(int *)(param_1 + 0x44f0) + 100);
        switch(bVar4) {
        case 1:
          set_mcs_rate_by_mask(iVar11 + 5,0xff);
          break;
        case 2:
          set_mcs_rate_by_mask(iVar11 + 5,0xffff);
          break;
        case 3:
          set_mcs_rate_by_mask(iVar11 + 5,0xffffff);
          break;
        case 4:
          set_mcs_rate_by_mask(iVar11 + 5,0xffffffff);
          break;
        default:
          if (2 < rtw_drv_log_level) {
            local_98 = (uint *)(uint)bVar4;
            printk("%s%sRTW: WARN rf_type:%d or rx_nss:%u is not expected\n",&_LC2,&_LC2,
                   *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x60));
          }
        }
        pbVar13 = (byte *)(iVar11 + 4);
        pbVar12 = (byte *)(param_1 + 0x6e5);
        do {
          pbVar13 = pbVar13 + 1;
          pbVar12 = pbVar12 + 1;
          *pbVar13 = *pbVar13 & *pbVar12;
        } while (pbVar13 != (byte *)(iVar11 + 0xe));
        _rtw_memcpy(param_1 + 0x593,iVar11 + 2,local_2c[0]);
        bVar3 = true;
      }
    }
    iVar9 = rtw_get_ie(iVar15,0x3d,local_2c,*(int *)(param_1 + 0x18d) + -0xc);
    if (iVar9 != 0) {
      if (local_2c[0] == 0) {
        iVar9 = 0;
      }
      else if (local_84 == (uint *)0x0) {
        *(uint *)(param_1 + 0x16d) = (uint)*(byte *)(iVar9 + 2);
      }
      else if ((local_84 != (uint *)(uint)*(byte *)(iVar9 + 2)) && (3 < rtw_drv_log_level)) {
        local_94 = local_84;
        local_98 = *(uint **)(param_1 + 0x463c);
        local_90 = (uint *)(uint)*(byte *)(iVar9 + 2);
        printk("%s%sRTW: %s(%s) ch inconsistent, DSSS:%u, HT primary:%u\n",&_LC2,&_LC2,
               "rtw_check_beacon_data");
      }
    }
    *(uint *)(param_1 + 0xa4) = local_7c;
    *(undefined1 *)(param_1 + 0x57c) = 0;
    if (*(char *)(param_1 + 0x2e64) == '\0') goto LAB_000500aa;
    if ((*(byte *)(param_1 + 0x2a82) & 0x18) == 0) {
      bVar3 = false;
    }
    if (bVar3) {
      *(undefined1 *)(param_1 + 0x57c) = 1;
      *(undefined4 *)(param_1 + 0x564) = 1;
      *(bool *)(param_1 + 0x57d) = *(char *)(param_1 + 0x2e66) != '\0';
      HT_caps_handler(param_1,iVar11);
      HT_info_handler(param_1,iVar9);
      cVar1 = *(char *)(param_1 + 0x2e64);
      goto joined_r0x00050088;
    }
  }
  if (((((*(byte *)(param_1 + 0x2a82) & 0x18) != 0) && (*(uint *)(param_1 + 0x16d) < 0xf)) &&
      (*(char *)(param_1 + 0x2e82) == '\x01')) && (*(int *)(param_1 + 0x18d) + 10U < 0x301)) {
    rtw_add_ext_cap_info(iVar5,local_78,0);
    local_98 = (uint *)0xc;
    rtw_update_ext_cap_ie(iVar5,*(undefined1 *)(param_1 + 0x5f6),iVar16,param_1 + 0x18d);
  }
LAB_000500aa:
  local_2c[0] = get_supported_op_class(param_1,auStack_6c,0x20);
  local_98 = (uint *)(local_2c[0] & 0xff);
  rtw_add_bcn_ie(param_1,iVar17,0x3b,auStack_6c);
  *(int *)(param_1 + 0x105) = *(int *)(param_1 + 0x18d) + 0x94;
  local_90 = (uint *)0x1;
  local_94 = (uint *)0x1;
  local_98 = (uint *)(param_1 + 0x67f);
  rtw_ies_get_chbw(iVar15,*(int *)(param_1 + 0x18d) + -0xc,param_1 + 0x67d,param_1 + 0x67e);
  if (*(char *)(param_1 + 0x67d) == '\0') {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0x9e6);
  }
  iVar16 = rtw_get_stainfo(param_1 + 0x1360,local_80);
  if ((iVar16 == 0) && (iVar16 = rtw_alloc_stainfo(param_1 + 0x1360,local_80), iVar16 == 0)) {
    uVar10 = 0;
  }
  else {
    rtw_startbss_cmd(param_1,2);
    iVar16 = RTW_GET_SCAN_BAND_SKIP(param_1);
    if (iVar16 != 0) {
      RTW_CLR_SCAN_BAND_SKIP(param_1,iVar16);
    }
    rtw_indicate_connect(param_1);
    uVar10 = 1;
    *(undefined4 *)(param_1 + 0xb8) = 1;
  }
  return uVar10;
}
