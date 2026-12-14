// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00034208、FUN_0006007c、getopt、FUN_00019540、free，使用字符串 "b:Bde:f:hi:KP:sSTtu:vg:G:"，并访问全局量 LAB_0001f3cc_1，按多分支选择处理路径。
// 名称：FUN_00018880
// 地址：0x18880
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00018880(int param_1,char **param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  group *pgVar4;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  uint local_b0;
  uint local_ac;
  void *local_a8;
  void *local_a4;
  int local_a0;
  int local_9c;
  int local_94;
  char *pcStack_7c;
  undefined4 *local_78;
  undefined *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 local_64;
  undefined1 *local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 *******local_50;
  undefined4 *******pppppppuStack_4c;
  char *local_48;
  char *local_44;
  __gid_t local_40;
  void *pvStack_3c;
  uint local_38;
  void *pvStack_34;
  int local_30;
  void *pvStack_2c;

  local_48 = (char *)FUN_00034208();
  if (local_48 == (char *)0x0) {
    pvStack_3c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_58 = 0;
    local_40 = 0;
    local_70 = 0x20c09;
    local_38 = 0;
    local_6c = 0x1e2d5;
    local_30 = 0;
    local_60 = &LAB_0001f3cc_1;
    local_68 = &LAB_00042028_1;
    local_64 = 0x41f89;
    local_5c = 0x19359;
    uStack_54 = 0xffffffff;
    local_50 = &local_50;
    local_78 = &local_70;
    local_74 = &DAT_0006ccf1;
    pppppppuStack_4c = local_50;
    local_44 = local_48;
    pvStack_34 = pvStack_3c;
    pvStack_2c = pvStack_3c;
    pvStack_2c = (void *)FUN_0006007c(&local_78);
    if (pvStack_2c != (void *)0x0) {
      piVar11 = &optarg;
      iVar6 = 0;
      puVar5 = (undefined4 *)0x0;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = (void *)0x0;
      local_a0 = 0;
      local_9c = 0;
      bVar2 = false;
      local_94 = 0;
      local_a4 = (void *)0x0;
LAB_00018908:
      iVar3 = getopt(param_1,param_2,"b:Bde:f:hi:KP:sSTtu:vg:G:");
      if (-1 < iVar3) {
        if (0x76 < iVar3) goto switchD_0001893a_caseD_63;
        if (0x61 < iVar3) goto LAB_00018932;
        if (iVar3 == 0x4b) {
          piVar9 = &DAT_000d02dc;
LAB_000189c8:
          iVar3 = *piVar9 + 1;
LAB_000189ae:
          *piVar9 = iVar3;
        }
        else if (iVar3 < 0x4c) {
          if (iVar3 == 0x42) {
            local_9c = local_9c + 1;
          }
          else {
            if (iVar3 != 0x47) {
switchD_0001893a_caseD_63:
              do {
                iVar3 = FUN_00019540();
LAB_00018932:
                switch(iVar3) {
                case 0x62:
                  goto switchD_0001893a_caseD_62;
                case 100:
                  piVar9 = &DAT_000cf808;
                  iVar6 = iVar6 + 1;
                  if (DAT_000cf808 < 1) goto LAB_00018908;
                  iVar3 = DAT_000cf808 + -1;
                  goto LAB_000189ae;
                case 0x65:
                  local_94 = *piVar11;
                  goto LAB_00018908;
                case 0x66:
                  local_a0 = *piVar11;
                  goto LAB_00018908;
                case 0x67:
                  pcVar14 = (char *)*piVar11;
                  free(local_48);
                  local_48 = strdup(pcVar14);
                  if (local_48 == (char *)0x0) {
                    return 0xffffffff;
                  }
                  pcVar14 = strrchr(local_48,0x2f);
                  if (pcVar14 == (char *)0x0) {
                    FUN_000337a0(5,"No \'/\' in the global control interface file");
                    free(local_48);
                    return 0xffffffff;
                  }
                  local_44 = pcVar14 + 1;
                  *pcVar14 = '\0';
                  goto LAB_00018908;
                case 0x69:
                  if ((char *)*piVar11 == (char *)0x0) goto LAB_00018a60;
                  pcVar14 = strtok_r((char *)*piVar11,",",&pcStack_7c);
                  goto LAB_00018a84;
                case 0x74:
                  piVar9 = &DAT_000d02d4;
                  goto LAB_000189c8;
                case 0x76:
                  fprintf(stderr,
                          "hostapd v%s\nUser space daemon for IEEE 802.11 AP management,\nIEEE 802.1X/WPA/WPA2/EAP/RADIUS Authenticator\nCopyright (c) 2002-2022, Jouni Malinen <j@w1.fi> and contributors\n"
                          ,"2.10-rtw-9-g422792039");
                    /* WARNING: Subroutine does not return */
                  exit(1);
                }
              } while( true );
            }
            pcVar14 = (char *)*piVar11;
            pgVar4 = getgrnam(pcVar14);
            if (pgVar4 == (group *)0x0) {
              FUN_000337a0(5,"Unknown group \'%s\'",pcVar14);
              return 0xffffffff;
            }
            local_40 = pgVar4->gr_gid;
          }
        }
        else if (iVar3 == 0x50) {
          free(local_a8);
          local_a8 = (void *)FUN_00034164(*piVar11);
        }
        else {
          if (iVar3 != 0x53) goto switchD_0001893a_caseD_63;
          bVar2 = true;
        }
        goto LAB_00018908;
      }
      piVar11 = &optind;
      if (((optind == param_1) && (local_48 == (char *)0x0)) && (local_b0 == 0))
      goto switchD_0001893a_caseD_63;
      FUN_00033894(&LAB_00019042_1);
      if (local_a0 == 0) {
        if (DAT_000d02d8 == 0) {
          FUN_00033876();
        }
      }
      else {
        FUN_00033870(local_a0);
      }
      local_58 = param_1 - optind;
      if (local_b0 != 0 || local_58 != 0) {
        if (local_58 + local_b0 >> 0x1e == 0) {
          pvStack_3c = (void *)FUN_000342d6((local_58 + local_b0) * 4);
          if (pvStack_3c != (void *)0x0) goto LAB_00018ba4;
        }
        else {
          pvStack_3c = (void *)0x0;
        }
        pcVar14 = "malloc failed";
        goto LAB_00018b42;
      }
LAB_00018ba4:
      DAT_000d01f4 = 0;
      FUN_00033bc4(0x190bd);
      iVar3 = FUN_0006dbbc();
      if (iVar3 != 0) {
        pcVar14 = "Failed to register EAP methods";
        goto LAB_00018bbc;
      }
      iVar3 = FUN_0003236c();
      if (iVar3 != 0) {
        pcVar14 = "Failed to initialize event loop";
        goto LAB_00018bbc;
      }
      local_30 = 1;
      FUN_000782a4(local_94);
      FUN_00032720(1,&DAT_00019049,&local_70);
      FUN_00032720(10,&DAT_00019041,&local_70);
      FUN_00032770(&LAB_000190a2_1,&local_70);
      openlog("hostapd",0,0x18);
      bVar1 = false;
      piVar11 = &DAT_00091b74;
      iVar3 = DAT_000d01f4._4_4_;
      while( true ) {
        if (*piVar11 == 0) break;
        bVar1 = true;
        piVar11 = piVar11 + 1;
        iVar3 = iVar3 + 1;
      }
      if (bVar1) {
        DAT_000d01f4 = CONCAT44(iVar3,(void *)DAT_000d01f4);
      }
      if (DAT_000d01f4._4_4_ == 0) {
        pcVar14 = "No drivers enabled";
LAB_00018bbc:
        FUN_000337a0(5,pcVar14);
      }
      else if (DAT_000d01f4._4_4_ >> 0x1e == 0) {
        iVar3 = FUN_000342d6(DAT_000d01f4._4_4_ << 2);
        DAT_000d01f4 = CONCAT44(DAT_000d01f4._4_4_,iVar3);
        if (iVar3 != 0) {
          FUN_0003247e(10,0,&DAT_0001906d,&local_70,0);
          for (uVar16 = 0; pvVar7 = pvStack_3c, uVar16 < local_58; uVar16 = uVar16 + 1) {
            if (uVar16 < local_ac) {
              iVar3 = puVar5[uVar16];
            }
            else {
              iVar3 = 0;
            }
            pcVar14 = param_2[optind + uVar16];
            FUN_000337a0(2,"Configuration file: %s",pcVar14);
            piVar11 = (int *)FUN_0001f79a(&local_70,pcVar14);
            if (piVar11 != (int *)0x0) {
              if (iVar3 != 0) {
                FUN_000342de(**(undefined4 **)piVar11[3],iVar3,0x11);
              }
              *piVar11 = (int)&local_70;
              for (iVar3 = 0; iVar6 != iVar3; iVar3 = iVar3 + 1) {
                iVar10 = *(int *)(*(int *)(*(int *)piVar11[10] + 8) + 0x48);
                if (iVar10 != 0) {
                  *(int *)(*(int *)(*(int *)piVar11[10] + 8) + 0x48) = iVar10 + -1;
                }
              }
              if ((*(char *)**(undefined4 **)piVar11[3] == '\0') &&
                 (iVar3 = FUN_0002381e(*(undefined4 *)piVar11[10]), iVar3 == 0)) {
                FUN_000337a0(5,"Interface name not specified in %s, nor by \'-i\' parameter",pcVar14
                            );
                FUN_000203ec(piVar11);
                piVar11 = (int *)0x0;
              }
            }
            *(int **)((int)pvVar7 + uVar16 * 4) = piVar11;
            iVar3 = *(int *)((int)pvStack_3c + uVar16 * 4);
            if (iVar3 == 0) {
              pcVar14 = "Failed to initialize interface";
LAB_00018d3c:
              FUN_000337a0(5,pcVar14);
              goto LAB_00018a60;
            }
            if (bVar2) {
              *(byte *)(iVar3 + 0x2c) = *(byte *)(iVar3 + 0x2c) | 8;
            }
          }
          for (uVar16 = 0; uVar16 != local_b0; uVar16 = uVar16 + 1) {
            pcVar8 = *(char **)((int)local_a4 + uVar16 * 4);
            FUN_000337a0(3,"BSS config: %s",pcVar8);
            pcVar14 = strchr(pcVar8,0x3a);
            if (pcVar14 == (char *)0x0) {
              FUN_000337a0(5,"Invalid BSS config identifier \'%s\'",pcVar8);
              goto LAB_00018a60;
            }
            uVar15 = 0;
            *pcVar14 = '\0';
            iVar3 = FUN_00020468(&local_70,pcVar8,pcVar14 + 1,iVar6);
            if (iVar3 == 0) goto LAB_00018a60;
            for (; local_58 != uVar15; uVar15 = uVar15 + 1) {
              if (*(int *)((int)pvStack_3c + uVar15 * 4) == iVar3) goto LAB_00018de2;
            }
            if ((local_58 + 1 >> 0x1e != 0) ||
               (pvVar7 = realloc(pvStack_3c,(local_58 + 1) * 4), pvVar7 == (void *)0x0)) {
              FUN_000203ec(iVar3);
              goto LAB_00018a60;
            }
            *(int *)((int)pvVar7 + local_58 * 4) = iVar3;
            local_58 = local_58 + 1;
            pvStack_3c = pvVar7;
LAB_00018de2:
          }
          local_38 = local_58;
          uVar16 = 0;
          do {
            if (local_58 <= uVar16) {
              FUN_000422f0(&local_70);
              if (local_9c == 0) {
LAB_00018e78:
                FUN_0003279c();
                uVar12 = 0;
                goto LAB_00018e7c;
              }
              iVar6 = FUN_000340bc(local_a8);
              if (iVar6 == 0) {
                iVar6 = FUN_0003238c();
                if (iVar6 == 0) goto LAB_00018e78;
                piVar11 = __errno_location();
                pcVar14 = strerror(*piVar11);
                pcVar8 = "eloop_sock_requeue: %s";
              }
              else {
                piVar11 = __errno_location();
                pcVar14 = strerror(*piVar11);
                pcVar8 = "daemon: %s";
              }
              FUN_000337a0(5,pcVar8,pcVar14);
              pcVar14 = "Failed to start eloop";
              goto LAB_00018d3c;
            }
            iVar6 = FUN_00019358(*(undefined4 *)((int)pvStack_3c + uVar16 * 4));
            if ((iVar6 != 0) ||
               (iVar6 = FUN_0001ffac(*(undefined4 *)((int)pvStack_3c + uVar16 * 4)), iVar6 != 0)) {
LAB_00018a60:
              uVar12 = 1;
LAB_00018e7c:
              FUN_00042508(&local_70);
              for (uVar16 = 0; uVar16 < local_58; uVar16 = uVar16 + 1) {
                iVar6 = *(int *)((int)pvStack_3c + uVar16 * 4);
                if (iVar6 != 0) {
                  *(byte *)(iVar6 + 0x2c) =
                       *(byte *)(iVar6 + 0x2c) & 0xfb |
                       (byte)((*(uint *)(iVar6 + 0x438) >> 0xc & 1) << 2);
                  FUN_000203ec(*(undefined4 *)((int)pvStack_3c + uVar16 * 4));
                  *(undefined4 *)((int)pvStack_3c + uVar16 * 4) = 0;
                }
              }
              free(pvStack_3c);
              pvStack_3c = (void *)0x0;
              local_58 = 0;
              FUN_000600dc(pvStack_2c);
              if (local_30 != 0) {
                FUN_00032538(&DAT_0001906d,&local_70,0);
              }
              iVar6 = local_30;
              iVar3 = 0;
              piVar11 = &DAT_00091b74;
              while( true ) {
                if ((*piVar11 == 0) || ((void *)DAT_000d01f4 == (void *)0x0)) break;
                if (*(int *)((int)(void *)DAT_000d01f4 + iVar3) != 0) {
                  (**(code **)(*piVar11 + 0x70))();
                }
                iVar3 = iVar3 + 4;
                piVar11 = piVar11 + 1;
              }
              free((void *)DAT_000d01f4);
              DAT_000d01f4 = DAT_000d01f4 & 0xffffffff00000000;
              FUN_00078378();
              if (iVar6 != 0) {
                FUN_00032970();
              }
              closelog();
              FUN_0006fb9c();
              FUN_00034110(local_a8);
              free(local_a8);
              if (local_a0 != 0) {
                FUN_00033874();
              }
              free(local_a4);
              for (puVar13 = puVar5; puVar13 != puVar5 + local_ac; puVar13 = puVar13 + 1) {
                free((void *)*puVar13);
              }
              free(puVar5);
              FUN_00034224();
              return uVar12;
            }
            uVar16 = uVar16 + 1;
          } while( true );
        }
      }
      else {
        DAT_000d01f4 = (ulonglong)DAT_000d01f4._4_4_ << 0x20;
      }
      pcVar14 = "Failed to initialize global context";
LAB_00018b42:
      FUN_000337a0(5,pcVar14);
    }
  }
  return 0xffffffff;
LAB_00018a84:
  if (pcVar14 == (char *)0x0) goto LAB_00018908;
  uVar16 = local_ac + 1;
  puVar13 = puVar5;
  if ((uVar16 >> 0x1e != 0) || (puVar5 = realloc(puVar5,uVar16 * 4), puVar5 == (undefined4 *)0x0)) {
LAB_00018aac:
    for (puVar5 = puVar13; puVar5 != puVar13 + local_ac; puVar5 = puVar5 + 1) {
      free((void *)*puVar5);
    }
    puVar5 = (undefined4 *)0x0;
    free(puVar13);
    local_ac = 0;
    goto LAB_00018a60;
  }
  pcVar14 = strdup(pcVar14);
  puVar5[local_ac] = pcVar14;
  if (pcVar14 == (char *)0x0) {
    puVar13 = puVar5;
    goto LAB_00018aac;
  }
  pcVar14 = strtok_r((char *)0x0,",",&pcStack_7c);
  local_ac = uVar16;
  goto LAB_00018a84;
switchD_0001893a_caseD_62:
  local_b0 = local_b0 + 1;
  if (local_b0 >> 0x1e != 0) goto LAB_00018a60;
  pvVar7 = realloc(local_a4,local_b0 * 4);
  if (pvVar7 == (void *)0x0) goto LAB_00018a60;
  *(int *)((int)pvVar7 + (local_b0 * 4 - 4)) = *piVar11;
  local_a4 = pvVar7;
  goto LAB_00018908;
}
