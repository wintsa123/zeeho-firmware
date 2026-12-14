// 功能：实现 _update_beacon：设置、写入或发送数据；调用 printk、_rtw_memcmp、rtw_get_wps_ie、dbg_rtw_malloc、_rtw_memcpy，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB_000514bc，按多分支选择处理路径。
// 名称：_update_beacon
// 地址：0x50c60
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _update_beacon(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint local_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  uint local_24;

  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0xf84) == '\0') {
    return;
  }
  *(int *)(((uint)&local_40 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_40 & 0xffffe000) + 4) + 0x200;
  if (0x3d < param_2) {
    if (param_2 == 0xdd) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_vendor_spec_ie");
      }
      iVar11 = _rtw_memcmp(&RTW_WPA_OUI,param_3,4);
      if (iVar11 == 0) {
        iVar11 = _rtw_memcmp(&WMM_OUI,param_3,4);
        if (iVar11 == 0) {
          iVar11 = _rtw_memcmp(&WPS_OUI,param_3,4);
          if (iVar11 == 0) {
            iVar11 = _rtw_memcmp(&P2P_OUI,param_3,4);
            if ((iVar11 == 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: unknown OUI type!\n",&_LC2,&_LC2);
            }
          }
          else {
            local_24 = 0;
            iVar11 = *(int *)(param_1 + 0xc0e);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_wps_ie");
            }
            iVar13 = rtw_get_wps_ie(param_1 + 0xc1e,iVar11 + -0xc,0,&local_24);
            uVar5 = local_24;
            if (((iVar13 != 0) && (local_24 != 0)) &&
               (iVar7 = *(int *)(param_1 + 0x67c), iVar7 != 0)) {
              iVar11 = iVar11 - local_24;
              iVar6 = iVar11 - (iVar13 - (param_1 + 0xc12));
              if ((iVar6 == 0) ||
                 (iVar14 = dbg_rtw_malloc(iVar6,1,"update_bcn_wps_ie",0xcc4), iVar14 == 0)) {
                local_24 = (uint)*(byte *)(iVar7 + 1);
                if (iVar11 + 2 + local_24 < 0x301) {
                  _rtw_memcpy(iVar13,iVar7,local_24 + 2);
                  iVar14 = 0;
                  goto LAB_000514bc;
                }
              }
              else {
                _rtw_memcpy(iVar14,iVar13 + uVar5,iVar6);
                local_24 = (uint)*(byte *)(iVar7 + 1);
                if (iVar11 + 2 + local_24 < 0x301) {
                  _rtw_memcpy(iVar13,iVar7,local_24 + 2);
                  _rtw_memcpy(iVar13 + local_24 + 2,iVar14,iVar6);
LAB_000514bc:
                  *(uint *)(param_1 + 0xc0e) = iVar11 + local_24 + 2;
                  if (iVar14 == 0) goto LAB_000513ee;
                }
                local_40 = 0xcd6;
                dbg_rtw_mfree(iVar14,iVar6,1,"update_bcn_wps_ie");
              }
LAB_000513ee:
              if ((*(uint *)(param_1 + 0xa5c) & 3) == 3) {
                local_28 = local_28 & 0xffffff00;
                local_40 = 0;
                rtw_get_wps_attr_content(iVar7,local_24,0x1041,&local_28);
                if ((char)local_28 == '\0') {
                  *(int *)(((uint)&local_40 & 0xffffe000) + 4) =
                       *(int *)(((uint)&local_40 & 0xffffe000) + 4) + 0x200;
                  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffeff;
                  rtw_mi_update_iface_status(param_1 + 0x18,0x100);
                  __local_bh_enable_ip(0x51504,0x200);
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: %s, clr WIFI_UNDER_WPS\n",&_LC2,&_LC2,"update_bcn_wps_ie");
                  }
                }
                else {
                  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x100;
                  rtw_mi_update_iface_status(param_1 + 0x18,0x100);
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: %s, set WIFI_UNDER_WPS\n",&_LC2,&_LC2,"update_bcn_wps_ie");
                  }
                }
              }
            }
          }
        }
        else if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_wmm_ie");
        }
      }
      else if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_wpa_ie");
      }
    }
    goto switchD_00050c9c_caseD_24;
  }
  if (param_2 < 0x23) {
    if (param_2 == 5) {
      iVar11 = param_1 + 0xc12;
      iVar13 = param_1 + 0xc1e;
      uVar5 = rtw_get_ie(iVar13,5,&local_24,*(int *)(param_1 + 0xc0e) + -0xc);
      if ((uVar5 == 0) || (local_24 == 0)) {
        local_24 = 0;
        iVar7 = rtw_get_ie(iVar13,0,&local_28,*(int *)(param_1 + 0xc0e) + -0xc);
        iVar6 = 0xc;
        if (iVar7 != 0) {
          iVar6 = local_28 + 0xe;
        }
        iVar13 = rtw_get_ie(iVar13,1,&local_28,*(int *)(param_1 + 0xc0e) + -0xc);
        if (iVar13 != 0) {
          iVar6 = iVar6 + local_28 + 2;
        }
        uVar5 = iVar11 + iVar6 + 3;
        iVar13 = (*(int *)(param_1 + 0xc0e) - local_24) - (iVar6 + 3);
        uVar12 = uVar5;
      }
      else {
        local_24 = local_24 + 2;
        iVar13 = (*(int *)(param_1 + 0xc0e) - local_24) - (uVar5 - iVar11);
        uVar12 = uVar5 + local_24;
      }
      local_40 = uVar5;
      if (iVar13 == 0) {
        iVar6 = rtw_set_tim_ie(0,1,*(undefined4 *)(param_1 + 0x1518),
                               *(undefined1 *)(param_1 + 0x1511));
        iVar6 = uVar5 + iVar6;
      }
      else {
        iVar7 = dbg_rtw_malloc(iVar13,1,"update_BCNTIM",0x93);
        if (iVar7 == 0 || uVar12 == 0) {
          iVar6 = rtw_set_tim_ie(0,1,*(undefined4 *)(param_1 + 0x1518),
                                 *(undefined1 *)(param_1 + 0x1511));
          iVar6 = uVar5 + iVar6;
          if (iVar7 == 0) goto LAB_00050e18;
        }
        else {
          _rtw_memcpy(iVar7,uVar12,iVar13);
          iVar6 = rtw_set_tim_ie(0,1,*(undefined4 *)(param_1 + 0x1518),
                                 *(undefined1 *)(param_1 + 0x1511));
          iVar6 = uVar5 + iVar6;
        }
        _rtw_memcpy(iVar6,iVar7,iVar13);
        local_40 = 0x9f;
        dbg_rtw_mfree(iVar7,iVar13,1,"update_BCNTIM");
      }
LAB_00050e18:
      *(int *)(param_1 + 0xc0e) = (iVar6 - iVar11) + iVar13;
    }
    goto switchD_00050c9c_caseD_24;
  }
  switch(param_2) {
  case 0x23:
    if (*(char *)(param_1 + 0xb90) == '\x01') {
      iVar11 = 0;
    }
    else {
      iVar11 = 0xc;
    }
    iVar11 = rtw_get_ie(param_1 + 0xc12 + iVar11,0x23,&local_24,*(int *)(param_1 + 0xc0e) - iVar11);
    if ((iVar11 == 0) || (local_24 != 2)) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0xc01);
      bVar4 = false;
    }
    else {
      uVar10 = *(undefined4 *)(param_1 + 0xf64);
      uVar1 = *(undefined1 *)(param_1 + 0xf62);
      uVar2 = *(undefined1 *)(param_1 + 0x711);
      local_40 = rtw_get_center_ch(*(undefined1 *)(param_1 + 0x710),uVar2,
                                   *(undefined1 *)(param_1 + 0x712));
      local_30 = 0;
      local_34 = 1;
      local_38 = 0;
      local_3c = (uint)*(byte *)(param_1 + 0x710);
      iVar13 = phy_get_txpwr_total_mbm(param_1,uVar10,uVar1,uVar2);
      if (iVar13 < 1) {
        uVar5 = 0;
      }
      else {
        uVar5 = iVar13 / 100 & 0xff;
      }
      if ((*(byte *)(iVar11 + 3) == uVar5) && (*(char *)(iVar11 + 4) == '\0')) {
        bVar4 = false;
      }
      else {
        rtw_set_ie_tpc_report(iVar11,0);
        bVar4 = true;
      }
    }
    goto LAB_000511aa;
  case 0x25:
    iVar11 = *(int *)(param_1 + 0x14);
    local_24 = 0;
    bVar9 = (byte)(local_28 >> 0x18);
    local_28 = (uint)bVar9 << 0x18;
    if ((byte)(*(char *)(iVar11 + 0xace) - 1U) < 0xfe) {
      local_28 = (uint)CONCAT12(bVar9,*(undefined2 *)(iVar11 + 0xaca)) << 8;
      iVar13 = rtw_get_ie(param_1 + 0xc1e,0x25,&local_24,*(int *)(param_1 + 0xc0e) + -0xc);
      if (iVar13 == 0) {
        if (local_28._2_1_ == 0) goto LAB_000511f4;
        if (3 < rtw_drv_log_level) {
          local_40 = (uint)local_28._1_1_;
          local_3c = (uint)local_28._2_1_;
          printk("%s%sRTW: %s, ch=%d, switch_count=%d, add CSA IE\n",&_LC2,&_LC2,"update_csa_ie");
        }
        local_40 = 3;
        rtw_add_bcn_ie(param_1,param_1 + 0xb86,0x25,&local_28);
        bVar3 = true;
      }
      else {
        if (local_24 == 3) {
          if (local_28._2_1_ != 0) {
            *(undefined1 *)(iVar13 + 4) = *(undefined1 *)(iVar11 + 0xacb);
            bVar3 = true;
            goto LAB_00051206;
          }
        }
        else if ((int)local_24 < 1) goto LAB_000511f4;
        if (local_28._2_1_ == 0) {
          if (3 < rtw_drv_log_level) {
            local_3c = 0;
            local_40 = (uint)local_28._1_1_;
            printk("%s%sRTW: %s, ch=%d, switch_count=%d, remove CSA IE\n",&_LC2,&_LC2,
                   "update_csa_ie");
          }
          rtw_remove_bcn_ie(param_1,param_1 + 0xb86,0x25);
          if (*(char *)(iVar11 + 0xace) == '\x01') {
            local_38 = (int)*(char *)(iVar11 + 0xacc);
            local_3c = (uint)*(char *)(iVar11 + 0xacd);
            local_40 = (uint)*(byte *)(iVar11 + 0xaca);
            rtw_change_bss_chbw_cmd(param_1,0,1 << *(sbyte *)(param_1 + 0x47dc) & 0xff);
            *(undefined1 *)(iVar11 + 0xace) = 0xff;
            bVar3 = true;
          }
          else {
            bVar3 = true;
          }
        }
        else {
LAB_000511f4:
          if (rtw_drv_log_level < 4) {
            bVar3 = false;
          }
          else {
            printk("%s%sRTW: %s, unexpected case\n",&_LC2,&_LC2,"update_csa_ie");
            bVar3 = false;
          }
        }
      }
LAB_00051206:
      if (*(char *)(iVar11 + 0xacb) != '\0') {
        *(char *)(iVar11 + 0xacb) = *(char *)(iVar11 + 0xacb) + -1;
      }
    }
    else {
      bVar3 = false;
    }
    bVar4 = false;
    if (bVar3) {
      bVar4 = true;
    }
LAB_000511aa:
    if (!bVar4) goto LAB_000511b2;
    break;
  case 0x2a:
    local_24 = 0;
    if (3 < rtw_drv_log_level) {
      local_40 = (uint)*(byte *)(param_1 + 0xb12);
      printk("%s%sRTW: %s, ERP_enable=%d\n",&_LC2,&_LC2,"update_bcn_erpinfo_ie");
    }
    if (((*(char *)(param_1 + 0xb12) != '\0') &&
        (iVar11 = rtw_get_ie(param_1 + 0xc1e,0x2a,&local_24,*(int *)(param_1 + 0xc0e) + -0xc),
        iVar11 != 0)) && (local_24 != 0)) {
      if (*(int *)(param_1 + 0x640) == 1) {
        bVar9 = *(byte *)(iVar11 + 2) | 3;
      }
      else {
        bVar9 = *(byte *)(iVar11 + 2) & 0xfc;
      }
      *(byte *)(iVar11 + 2) = bVar9;
      if (*(int *)(param_1 + 0x648) < 1) {
        bVar9 = bVar9 & 0xfb;
      }
      else {
        bVar9 = bVar9 | 4;
      }
      *(byte *)(iVar11 + 2) = bVar9;
      ERP_IE_handler(param_1,iVar11);
    }
    break;
  case 0x2d:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_htcap_ie");
    }
    break;
  case 0x30:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_rsn_ie");
    }
    break;
  case 0x3d:
    local_24 = 0;
    if ((*(char *)(param_1 + 0x574) != '\0') && (*(char *)(param_1 + 0xb16) == '\x01')) {
      if (3 < rtw_drv_log_level) {
        local_40 = (uint)*(ushort *)(param_1 + 0x668);
        printk("%s%sRTW: %s current operation mode=0x%X\n",&_LC2,&_LC2,"update_bcn_htinfo_ie");
        if (3 < rtw_drv_log_level) {
          uVar10 = *(undefined4 *)(param_1 + 0x658);
          uVar5 = *(uint *)(param_1 + 0x660);
          uVar12 = *(uint *)(param_1 + 0x664);
          local_38 = ATOMIC_READ(param_1 + 0x64c);
          local_40 = uVar5;
          local_3c = uVar12;
          printk("%s%sRTW: num_sta_40mhz_intolerant(%d), 20mhz_width_req(%d), intolerant_ch_rpt(%d), olbc(%d)\n"
                 ,&_LC2,&_LC2,uVar10);
        }
      }
      iVar11 = rtw_get_ie(param_1 + 0xc1e,0x3d,&local_24,*(int *)(param_1 + 0xc0e) + -0xc);
      if ((iVar11 != 0) && (local_24 != 0)) {
        if ((*(char *)(param_1 + 0x66a) == '\0') && (*(byte *)(param_1 + 0x710) < 0xf)) {
          if (((0 < *(int *)(param_1 + 0x658)) || (*(int *)(param_1 + 0x660) == 1)) ||
             ((*(int *)(param_1 + 0x664) == 1 ||
              (iVar13 = ATOMIC_READ(param_1 + 0x64c), iVar13 == 1)))) {
            *(byte *)(iVar11 + 3) = *(byte *)(iVar11 + 3) & 0xf8;
            *(undefined1 *)(param_1 + 0x66a) = 1;
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s:switching to 20Mhz\n",&_LC2,&_LC2,"update_bcn_htinfo_ie");
            }
          }
        }
        else if ((((*(int *)(param_1 + 0x658) == 0) && (*(int *)(param_1 + 0x660) == 0)) &&
                 (*(int *)(param_1 + 0x664) == 0)) &&
                ((iVar13 = ATOMIC_READ(param_1 + 0x64c), iVar13 == 0 &&
                 (*(char *)(param_1 + 0x711) != '\0')))) {
          bVar9 = *(byte *)(iVar11 + 3);
          *(byte *)(iVar11 + 3) = bVar9 | 4;
          bVar8 = 1;
          if (*(char *)(param_1 + 0x712) != '\x01') {
            bVar8 = 3;
          }
          *(byte *)(iVar11 + 3) = bVar9 & 0xfc | 4 | bVar8;
          *(undefined1 *)(param_1 + 0x66a) = 0;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s:switching back to 40Mhz\n",&_LC2,&_LC2,"update_bcn_htinfo_ie");
          }
        }
        *(undefined2 *)(iVar11 + 4) = *(undefined2 *)(param_1 + 0x668);
      }
    }
  }
switchD_00050c9c_caseD_24:
  *(undefined1 *)(param_1 + 0x6c4) = 1;
LAB_000511b2:
  __local_bh_enable_ip(0x511b2,0x200);
  return;
}
