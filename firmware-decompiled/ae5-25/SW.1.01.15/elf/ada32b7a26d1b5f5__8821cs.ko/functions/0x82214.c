// 功能：实现 cfg80211_rtw_scan：解析输入并执行相应处理流程；调用 printk、s、get_random_bytes、print_hex_dump、_rtw_sitesurvey_condition_check，使用字符串 "%s%sRTW: %s(%s)%s "，并访问全局量 LAB_00082820，按多分支选择处理路径。
// 名称：cfg80211_rtw_scan
// 地址：0x82214
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_scan(undefined4 param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int extraout_r3;
  int iVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  int iVar20;
  undefined1 *puVar21;
  bool bVar22;
  undefined4 *local_358;
  undefined *local_354;
  uint local_350;
  uint local_34c;
  uint local_348;
  uint local_344;
  int local_340;
  int local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  byte local_328;
  byte local_327;
  byte local_326;
  byte local_325;
  byte local_324;
  undefined1 local_31a;
  undefined4 local_318;
  undefined1 local_314;
  char local_313;
  undefined1 auStack_30c [296];
  undefined1 auStack_1e4 [16];
  undefined1 auStack_1d4 [8];
  undefined2 local_1cc [2];
  undefined4 local_1c8;
  undefined1 auStack_1c4 [8];
  undefined1 auStack_1bc [8];
  undefined1 auStack_1b4 [8];
  undefined1 auStack_1ac [8];
  undefined1 auStack_1a4 [384];

  iVar13 = *param_2;
  iVar11 = *(int *)(param_2[0xb] + 0x10);
  if (iVar11 == 0) {
    return 0xffffffea;
  }
  iVar11 = *(int *)(iVar11 + 0x480);
  iVar17 = iVar11 + 0x18;
  if (3 < rtw_drv_log_level) {
    local_354 = &_LC51;
    if (param_2[0xb] != 0) {
      local_354 = &_LC1;
    }
    local_358 = *(undefined4 **)(iVar11 + 0x46a4);
    printk("%s%sRTW: %s(%s)%s\n",&_LC1,&_LC1,"cfg80211_rtw_scan");
  }
  if ((param_2[7] & 8U) == 0) {
    *(undefined4 *)(iVar11 + 0x47c0) = 0xffffffff;
    *(undefined2 *)(iVar11 + 0x47c4) = 0xffff;
  }
  else {
    get_random_bytes((undefined *)(iVar11 + 0x47c0),6);
    pbVar9 = (byte *)(iVar11 + 0x47bf);
    pbVar8 = (byte *)((int)param_2 + 0x35);
    do {
      pbVar1 = pbVar8 + 1;
      bVar2 = *pbVar1;
      pbVar9 = pbVar9 + 1;
      bVar3 = *pbVar9;
      *pbVar9 = bVar3 & ~bVar2;
      *pbVar9 = bVar3 & ~bVar2 | pbVar8[-5] & *pbVar1;
      pbVar8 = pbVar1;
    } while (pbVar9 != (byte *)(iVar11 + 0x47c5));
    local_34c = 1;
    local_350 = 6;
    local_358 = (undefined4 *)0x1;
    local_354 = (undefined *)(iVar11 + 0x47c0);
    print_hex_dump(&_LC230,"random mac_addr: ",2,0x10);
  }
  iVar4 = _rtw_sitesurvey_condition_check("cfg80211_rtw_scan",iVar11,1);
  if (iVar4 == 0) {
    uVar15 = 0xffffffff;
    goto LAB_00082820;
  }
  if (*(char *)(iVar11 + 0x4508) == '\x02') {
    if (param_2[1] == 0 || iVar13 == 0) {
      bVar22 = false;
    }
    else {
      iVar18 = _rtw_memcmp(iVar13,"DIRECT-",7);
      bVar22 = false;
      if (iVar18 != 0) {
        iVar18 = rtw_get_p2p_ie(param_2[4],param_2[5],0);
        if (iVar18 == 0) {
          bVar22 = false;
        }
        else {
          iVar18 = *(int *)(iVar11 + 0x43e4);
          if (iVar18 == 0) {
            iVar18 = rtw_p2p_enable(iVar11,1);
            if (iVar18 == 0) {
              uVar15 = 0xffffffa1;
              goto LAB_00082820;
            }
          }
          else if (iVar18 != *(int *)(iVar11 + 0x43e0)) {
            *(int *)(iVar11 + 0x43e0) = iVar18;
          }
          if (*(int *)(iVar11 + 0x43e4) != 2) {
            *(undefined4 *)(iVar11 + 0x43e4) = 2;
          }
          if (param_2[2] == 3) {
            if (*(short *)(param_2[0x19] + 6) == 1) {
              if (*(short *)(param_2[0x1a] + 6) == 6) {
                bVar22 = *(short *)(param_2[0x1b] + 6) == 0xb;
              }
              else {
                bVar22 = false;
              }
            }
            else {
              bVar22 = false;
            }
          }
          else {
            bVar22 = false;
          }
        }
      }
    }
  }
  else {
    bVar22 = false;
  }
  iVar18 = param_2[4];
  if ((iVar18 != 0) && (iVar20 = param_2[5], iVar20 != 0)) {
    local_338 = 0;
    local_334 = 0;
    local_330 = 0;
    if (0 < iVar20) {
      local_340 = rtw_get_wps_ie(iVar18,iVar20,0,&local_338);
      if (local_340 != 0) {
        if (*(int *)(iVar11 + 0x62c) != 0) {
          uVar15 = *(undefined4 *)(iVar11 + 0x630);
          *(undefined4 *)(iVar11 + 0x630) = 0;
          local_358 = (undefined4 *)0xc43;
          dbg_rtw_mfree(*(int *)(iVar11 + 0x62c),uVar15,1,"rtw_cfg80211_set_probe_req_wpsp2pie");
          *(undefined4 *)(iVar11 + 0x62c) = 0;
        }
        iVar5 = dbg_rtw_malloc(local_338,1,"rtw_cfg80211_set_probe_req_wpsp2pie",0xc47);
        *(int *)(iVar11 + 0x62c) = iVar5;
        if (iVar5 == 0) {
          if (3 < rtw_drv_log_level) {
            local_358 = (undefined4 *)0xc49;
            printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
                   "rtw_cfg80211_set_probe_req_wpsp2pie");
          }
          goto LAB_000822ec;
        }
        _rtw_memcpy(iVar5,local_340,local_338);
        *(undefined4 *)(iVar11 + 0x630) = local_338;
      }
      local_340 = rtw_get_p2p_ie(iVar18,iVar20,0,&local_334);
      if (local_340 != 0) {
        local_32c = 0;
        if (*(int *)(iVar11 + 0x69c) != 0) {
          uVar15 = *(undefined4 *)(iVar11 + 0x6a0);
          *(undefined4 *)(iVar11 + 0x6a0) = 0;
          local_358 = (undefined4 *)0xc62;
          dbg_rtw_mfree(*(int *)(iVar11 + 0x69c),uVar15,1,"rtw_cfg80211_set_probe_req_wpsp2pie");
          *(undefined4 *)(iVar11 + 0x69c) = 0;
        }
        iVar5 = dbg_rtw_malloc(local_334,1,"rtw_cfg80211_set_probe_req_wpsp2pie",0xc66);
        *(int *)(iVar11 + 0x69c) = iVar5;
        if (iVar5 == 0) {
          if (3 < rtw_drv_log_level) {
            local_358 = (undefined4 *)0xc68;
            printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
                   "rtw_cfg80211_set_probe_req_wpsp2pie");
          }
          goto LAB_000822ec;
        }
        _rtw_memcpy(iVar5,local_340,local_334);
        *(undefined4 *)(iVar11 + 0x6a0) = local_334;
        local_358 = &local_32c;
        local_32c = 5;
        iVar5 = rtw_get_p2p_attr_content(local_340,local_334,6,&local_328);
        if ((iVar5 != 0) && ((uint)*(byte *)(iVar11 + 0x43f8) != (uint)local_324)) {
          if (3 < rtw_drv_log_level) {
            local_348 = (uint)local_325;
            local_34c = (uint)local_326;
            local_350 = (uint)local_327;
            local_354 = (undefined *)(uint)local_328;
            local_358 = *(undefined4 **)(iVar11 + 0x46a4);
            local_344 = (uint)local_324;
            printk("%s%sRTW: %s(%s) listen channel - country:%c%c%c, class:%u, ch:%u\n",&_LC1,&_LC1,
                   "rtw_cfg80211_set_probe_req_wpsp2pie");
          }
          *(byte *)(iVar11 + 0x43f8) = local_324;
        }
      }
      iVar18 = rtw_get_wfd_ie(iVar18,iVar20,0,&local_330);
      if (iVar18 != 0) {
        rtw_mlme_update_wfd_ie_data(iVar17,1,iVar18,local_330);
      }
    }
  }
LAB_000822ec:
  switch(iVar4) {
  case 0:
    uVar15 = 0xffffffff;
    goto LAB_00082820;
  default:
    if (rtw_drv_log_level < 2) {
      bVar22 = false;
    }
    else {
      printk("%s%sRTW: ERROR site survey check code (%d) unknown\n",&_LC1,&_LC1,iVar4);
      bVar22 = false;
    }
    goto LAB_000827fa;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
  case 0xb:
  case 0xd:
    bVar22 = false;
LAB_000827fa:
    __memzero(&local_328,0x10);
    uVar15 = 0;
    local_31a = 0;
    rtw_msleep_os(1);
    FUN_000820e2(iVar11,param_2);
    cfg80211_scan_done(param_2,&local_328);
    break;
  case 7:
    bVar22 = false;
    uVar15 = 0xfffffff0;
    break;
  case 0xc:
    rtw_ps_deny(iVar11,1);
    iVar4 = _rtw_pwr_wakeup(iVar11,2000,"cfg80211_rtw_scan");
    if (iVar4 == 0) {
      bVar22 = true;
      goto LAB_000827fa;
    }
    if (1 < *(uint *)(iVar11 + 0x43e4)) {
      if (*(uint *)(iVar11 + 0x43e4) != 5) {
        *(undefined4 *)(iVar11 + 0x43e4) = 5;
      }
      if (bVar22) {
        *(undefined1 *)(iVar11 + 0x443c) = 4;
      }
      else {
        *(undefined1 *)(iVar11 + 0x443c) = 0;
      }
    }
    rtw_init_sitesurvey_parm(iVar11,&local_318);
    iVar4 = param_2[1];
    if (iVar4 < 1) {
      iVar18 = 0;
LAB_0008268c:
      local_314 = (undefined1)iVar18;
      if (iVar4 == 0) {
        local_318 = 0;
      }
    }
    else {
      if (iVar13 != 0) {
        puVar19 = auStack_30c;
        iVar18 = 0;
        do {
          _rtw_memcpy(puVar19,iVar13,*(undefined1 *)(iVar13 + 0x20));
          *(uint *)(puVar19 + -4) = (uint)*(byte *)(iVar13 + 0x20);
          iVar18 = iVar18 + 1;
          iVar4 = param_2[1];
          if (iVar4 <= iVar18) break;
          iVar13 = iVar13 + 0x21;
          puVar19 = puVar19 + 0x24;
        } while (iVar18 != 9);
        goto LAB_0008268c;
      }
      local_314 = 0;
    }
    uVar16 = param_2[2];
    piVar6 = param_2 + 0x18;
    puVar10 = &local_318;
    uVar12 = 0;
    if (uVar16 == 0) {
LAB_000827ec:
      local_313 = (char)param_2[2] + (char)(param_2[2] << 1);
    }
    else {
      do {
        piVar6 = piVar6 + 1;
        iVar13 = *piVar6;
        *(undefined2 *)(puVar10 + 0x53) = *(undefined2 *)(iVar13 + 6);
        puVar10[0x54] = *(undefined4 *)(iVar13 + 8);
        uVar12 = uVar12 + 1;
        puVar10 = puVar10 + 2;
      } while (uVar12 < uVar16 && (int)uVar12 < 0x33);
      local_313 = (char)uVar12;
      if (uVar16 == 1) {
        _rtw_memcpy(auStack_1c4,local_1cc,8);
        _rtw_memcpy(auStack_1bc,local_1cc,8);
        _rtw_memcpy(auStack_1b4,local_1cc,8);
        _rtw_memcpy(auStack_1ac,local_1cc,8);
        _rtw_memcpy(auStack_1a4,local_1cc,8);
        local_313 = '\x06';
      }
      else if (uVar16 < 5) {
        iVar13 = uVar16 - 1;
        if (-1 < iVar13) {
          puVar21 = auStack_1e4 + uVar16 * 0x18;
          puVar19 = auStack_1d4 + uVar16 * 8;
          local_340 = iVar11;
          local_33c = iVar17;
          do {
            iVar11 = 0;
            puVar14 = puVar21;
            do {
              _rtw_memcpy(puVar14,puVar19,8);
              iVar11 = iVar11 + 1;
              puVar14 = puVar14 + 8;
            } while (iVar11 != 3);
            puVar21 = puVar21 + -0x18;
            puVar19 = puVar19 + -8;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
          iVar11 = local_340;
          iVar17 = local_33c;
        }
        goto LAB_000827ec;
      }
    }
    *(int *)(((uint)&local_358 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_358 & 0xffffe000) + 4) + 0x200;
    *(int *)(((uint)&local_358 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_358 & 0xffffe000) + 4) + 0x200;
    iVar4 = rtw_sitesurvey_cmd(iVar11,&local_318);
    iVar13 = extraout_r3;
    if (iVar4 == 1) {
      iVar13 = iVar11 + 0x4700;
    }
    if (iVar4 == 1) {
      *(int **)(iVar13 + 0x54) = param_2;
      uVar15 = 0;
    }
    else {
      uVar15 = 0xffffffff;
    }
    __local_bh_enable_ip(0x827a6,0x200);
    __local_bh_enable_ip(0x827b0,0x200);
    bVar22 = true;
  }
  if (bVar22) {
    rtw_ps_deny_cancel(iVar11,1);
  }
LAB_00082820:
  if (iVar17 != 0) {
    uVar7 = _rtw_get_current_time();
    *(undefined4 *)(iVar11 + 0x6fc) = uVar7;
  }
  return uVar15;
}
