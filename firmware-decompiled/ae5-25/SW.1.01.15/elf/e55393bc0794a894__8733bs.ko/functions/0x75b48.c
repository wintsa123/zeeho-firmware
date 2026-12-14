// 功能：实现 rtw_ioctl：处理相关业务逻辑；调用 rtw_android_priv_cmd、printk、__memzero、arm_copy_from_user、_rtw_memcpy，使用字符串 "%s%sRTW: %s:... "，并访问全局量 LAB_00077bae，按多分支选择处理路径。
// 名称：rtw_ioctl
// 地址：0x75b48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_ioctl(int param_1,char *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  undefined **ppuVar11;
  uint uVar12;
  size_t sVar13;
  int iVar14;
  uint uVar15;
  ushort uVar16;
  undefined2 extraout_r2;
  undefined2 uVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined *puVar21;
  uint uVar22;
  byte *pbVar23;
  undefined4 *puVar24;
  int iVar25;
  undefined1 *puVar26;
  undefined **ppuVar27;
  undefined1 *puVar28;
  char *pcVar29;
  undefined **ppuVar30;
  undefined **ppuVar31;
  int *piVar32;
  uint uVar33;
  byte *pbVar34;
  uint *local_c8;
  char *local_c4;
  undefined **local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  uint local_98;
  undefined *local_94;
  char *local_90;
  undefined4 *local_8c;
  char local_86 [2];
  uint *local_84;
  undefined *local_80;
  uint local_7c;
  undefined2 local_78;
  uint auStack_74 [2];
  undefined *local_6c;
  ushort local_68;
  undefined2 local_66;
  uint local_5c [4];
  undefined1 local_4c;
  undefined4 local_49;
  undefined2 uStack_45;
  undefined4 local_43;
  undefined4 local_3f;
  undefined4 local_3b;
  undefined2 local_37;

  if (param_3 != 0x89f2) {
    if (param_3 < 0x89f3) {
      if (param_3 != 0x89f0) {
        if (param_3 == 0x89f1) {
          iVar5 = rtw_android_priv_cmd(param_1,param_2,0x89f1);
          return iVar5;
        }
        return -0x5f;
      }
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: %s:...\n",&_LC2,&_LC2,"rtw_ioctl_standard_wext_private");
      }
      uVar15 = *(uint *)(param_2 + 0x10);
      uVar20 = *(uint *)(((uint)&local_c8 & 0xffffe000) + 8);
      if (uVar15 < 0xfffffff8 && uVar15 + 8 <= uVar20) {
        uVar20 = 0;
      }
      if (uVar20 != 0) {
        puVar8 = &local_7c;
        iVar5 = 8;
LAB_00077bae:
        __memzero(puVar8,iVar5);
        return -0xe;
      }
      iVar5 = arm_copy_from_user(&local_7c,uVar15,8);
      if (iVar5 != 0) {
        puVar8 = (uint *)((int)auStack_74 - iVar5);
        goto LAB_00077bae;
      }
      local_86[0] = ' ';
      local_86[1] = '\0';
      local_84 = (uint *)0x0;
      local_5c[0] = 0;
      local_5c[1] = 0;
      local_5c[2] = 0;
      local_5c[3] = 0;
      local_4c = 0;
      _rtw_memcpy(&local_6c,&local_7c,0x10);
      uVar15 = (uint)local_68;
      if (uVar15 == 0) {
        iVar5 = -0x16;
        goto LAB_00078110;
      }
      puVar8 = (uint *)_rtw_zmalloc(uVar15);
      if (puVar8 != (uint *)0x0) {
        puVar21 = *(undefined **)(((uint)&local_c8 & 0xffffe000) + 8);
        if (!CARRY4((uint)local_6c,uVar15) && local_6c + uVar15 <= puVar21) {
          puVar21 = (undefined *)0x0;
        }
        if (puVar21 == (undefined *)0x0) {
          uVar20 = arm_copy_from_user(puVar8,local_6c,uVar15);
          if (uVar20 == 0) {
            *(char *)((int)puVar8 + (uVar15 - 1)) = '\0';
            local_84 = puVar8;
            sscanf((char *)puVar8,"%16s",local_5c);
            sVar9 = strlen((char *)local_5c);
            if (4 < rtw_drv_log_level) {
              local_c8 = local_5c;
              printk("%s%sRTW: %s: cmd=%s\n",&_LC2,&_LC2,"_rtw_ioctl_wext_private");
            }
            if (sVar9 != 0) {
              sVar9 = sVar9 + 1;
            }
            local_84 = (uint *)((int)local_84 + sVar9);
            if (4 < rtw_drv_log_level) {
              local_c8 = local_84;
              printk("%s%sRTW: %s: parameters=%s\n",&_LC2,&_LC2,"_rtw_ioctl_wext_private");
            }
            pcVar29 = "write";
            uVar20 = 0;
            do {
              iVar5 = strcmp(pcVar29,(char *)local_5c);
              if (iVar5 == 0) {
                puVar18 = &DAT_0011fd14;
                goto LAB_00077c0e;
              }
              uVar20 = uVar20 + 1;
              pcVar29 = pcVar29 + 0x18;
            } while (uVar20 != 0x1d);
            pcVar29 = "mp_start";
            uVar20 = 0;
LAB_00077b64:
            iVar5 = strcmp(pcVar29,(char *)local_5c);
            if (iVar5 != 0) goto code_r0x00077b70;
            puVar18 = &DAT_0011ffcc;
LAB_00077c0e:
            iVar5 = uVar20 * 6;
            if ((undefined *)puVar18[iVar5] < (undefined *)0x89f0) {
              puVar21 = &UNK_0011fd2c;
              uVar33 = 0;
              while (uVar33 = uVar33 + 1, uVar33 != 0x1d) {
                if ((puVar21[8] == '\0') && (*(int *)(puVar21 + 4) == puVar18[uVar20 * 6 + 1])) {
                  local_a0 = 4;
                  uVar20 = uVar33;
                  local_94 = (undefined *)puVar18[iVar5];
                  goto LAB_00077c52;
                }
                puVar21 = puVar21 + 0x18;
              }
              ppuVar30 = (undefined **)0x0;
              iVar5 = -0x16;
              goto LAB_000780ea;
            }
            local_a0 = 0;
            local_94 = (undefined *)0x0;
LAB_00077c52:
            ppuVar11 = (undefined **)_rtw_zmalloc(0x1000);
            ppuVar30 = ppuVar11;
            if (ppuVar11 == (undefined **)0x0) {
              iVar5 = -0xc;
              goto LAB_000780ea;
            }
            if (0x1c < uVar20) {
              iVar5 = -0x16;
              goto LAB_000780ea;
            }
            uVar20 = uVar20 * 0x18;
            uVar16 = *(ushort *)(&UNK_0011fd18 + uVar20);
            uVar12 = (uint)uVar16;
            uVar22 = uVar12 & 0x7000;
            uVar33 = 0;
            local_98 = uVar20;
            if ((uVar16 & 0x7000) == 0) {
              local_68 = 0;
              if ((uVar16 & 0x800) != 0) goto LAB_00077e58;
LAB_00077d50:
              if ((uVar12 != 0) || ((*(ushort *)(&UNK_0011fd1a + uVar20) & 0x800) == 0))
              goto LAB_00078236;
              iVar5 = FUN_0006cd5a();
              if (0x10 < iVar5) goto LAB_00078236;
              if (local_a0 != 0) {
                local_6c = local_94;
              }
            }
            else {
              if ((uVar16 & 0x7ff) == 0) {
                local_68 = 0;
                if ((uVar16 & 0x800) == 0) goto LAB_00078236;
              }
              else {
                if (uVar22 == 0x2000) {
                  if ((int)(uVar15 - sVar9) < 1) {
                    local_68 = 1;
                    *(undefined1 *)ppuVar11 = 0;
                  }
                  else {
                    uVar22 = uVar15 - sVar9 & 0xffff;
                    uVar33 = uVar12 & 0x7ff;
                    if (uVar22 <= (uVar12 & 0x7ff)) {
                      uVar33 = uVar22;
                    }
                    local_68 = (ushort)uVar33;
                    _rtw_memcpy(ppuVar11,local_84,uVar33);
                  }
                  uVar33 = (uint)local_68;
                }
                else if (uVar22 == 0x4000) {
                  ppuVar27 = ppuVar11 + -1;
                  local_90 = param_2;
                  for (uVar12 = 0; pcVar29 = strsep((char **)&local_84,local_86),
                      pcVar29 != (char *)0x0 && uVar12 < 0x400; uVar12 = uVar12 + 1) {
                    sscanf(pcVar29,"%i",&local_80);
                    ppuVar27 = ppuVar27 + 1;
                    *ppuVar27 = local_80;
                  }
                  uVar33 = uVar12 << 2;
                  local_68 = (ushort)uVar12;
                  if ((*(ushort *)(&UNK_0011fd18 + uVar20) & 0x7ff) < (uVar12 & 0xffff)) {
                    local_68 = (ushort)(*(ushort *)(&UNK_0011fd18 + uVar20) & 0x7ff);
LAB_00077d44:
                    uVar12 = (uint)*(ushort *)(&UNK_0011fd18 + uVar20);
                    param_2 = local_90;
                    if ((*(ushort *)(&UNK_0011fd18 + uVar20) & 0x800) == 0) goto LAB_00077d50;
                    goto LAB_00077e58;
                  }
                  param_2 = local_90;
                }
                else {
                  if (uVar22 != 0x1000) {
                    if (rtw_drv_log_level < 4) {
                      iVar5 = -1;
                    }
                    else {
                      printk("%s%sRTW: %s: Not yet implemented...\n",&_LC2,&_LC2,
                             "_rtw_ioctl_wext_private");
                      iVar5 = -1;
                    }
                    goto LAB_000780ea;
                  }
                  puVar26 = (undefined1 *)((int)ppuVar11 + -1);
                  local_90 = param_2;
                  for (; pcVar29 = strsep((char **)&local_84,local_86),
                      pcVar29 != (char *)0x0 && uVar33 < 0x1000; uVar33 = uVar33 + 1) {
                    sscanf(pcVar29,"%i",&local_80);
                    puVar26 = puVar26 + 1;
                    *puVar26 = (char)local_80;
                  }
                  local_68 = (ushort)uVar33;
                  param_2 = local_90;
                  if ((*(ushort *)(&UNK_0011fd18 + uVar20) & 0x7ff) < (uVar33 & 0xffff)) {
                    local_68 = (ushort)(*(ushort *)(&UNK_0011fd18 + uVar20) & 0x7ff);
                    goto LAB_00077d44;
                  }
                }
                uVar12 = (uint)*(ushort *)(&UNK_0011fd18 + uVar20);
                if ((*(ushort *)(&UNK_0011fd18 + uVar20) & 0x800) == 0) goto LAB_00077d50;
                if ((char *)(uint)local_68 != (char *)(uVar12 & 0x7ff)) {
                  if (rtw_drv_log_level < 4) {
                    iVar5 = -0x16;
                  }
                  else {
                    local_c8 = local_5c;
                    local_c4 = (char *)(uVar12 & 0x7ff);
                    printk("%s%sRTW: %s: The command %s needs exactly %d argument(s)...\n",&_LC2,
                           &_LC2,"_rtw_ioctl_wext_private");
                    iVar5 = -0x16;
                  }
                  goto LAB_000780ea;
                }
              }
LAB_00077e58:
              iVar5 = FUN_0006cd5a();
              if ((int)(iVar5 + local_a0) < 0x11) {
                if (local_a0 != 0) {
                  local_6c = local_94;
                }
                _rtw_memcpy((int)auStack_74 + local_a0 + 8,ppuVar11,0x10 - local_a0);
              }
              else {
LAB_00078236:
                puVar21 = *(undefined **)(((uint)&local_c8 & 0xffffe000) + 8);
                if (!CARRY4((uint)local_6c,uVar33) && local_6c + uVar33 <= puVar21) {
                  puVar21 = (undefined *)0x0;
                }
                if (puVar21 == (undefined *)0x0) {
                  uVar33 = arm_copy_to_user(local_6c,ppuVar11,uVar33);
                }
                if (uVar33 != 0) {
                  iVar5 = -0xe;
                  goto LAB_000780ea;
                }
                local_66 = SUB42(local_94,0);
              }
            }
            _rtw_mfree(puVar8,uVar15);
            if ((*(uint *)((int)&DAT_0011fd14 + local_98) & 1) == 0) {
              uVar16 = *(ushort *)(&UNK_0011fd18 + uVar20);
              uVar15 = FUN_0006cd5a(uVar16);
              if (((uVar16 & 0x800) == 0) || (0x10 < local_a0 + uVar15)) goto LAB_00077ec2;
LAB_00077ec6:
              _rtw_mfree(ppuVar11,0x1000);
              ppuVar11 = &local_6c;
              ppuVar30 = (undefined **)0x0;
            }
            else {
              uVar16 = *(ushort *)(&UNK_0011fd1a + uVar20);
              uVar15 = FUN_0006cd5a((uint)uVar16);
              uVar33 = (uVar16 & 0xfff) >> 0xb;
              if (0x10 < uVar15) {
                uVar33 = 0;
              }
              if (uVar33 != 0) goto LAB_00077ec6;
LAB_00077ec2:
              if (uVar15 == 0) goto LAB_00077ec6;
            }
            iVar5 = (**(code **)(&_LANCHOR2 +
                                (*(int *)((int)&DAT_0011fd14 + local_98) + 0x3fff7420) * 4))
                              (param_1,0,&local_6c,ppuVar11);
            uVar16 = *(ushort *)(&UNK_0011fd1a + uVar20);
            if (((uVar16 & 0x7000) == 0) || (uVar15 = uVar16 & 0x7ff, (uVar16 & 0x7ff) == 0)) {
              pcVar29 = (char *)0x0;
              local_78 = 0;
            }
            else {
              local_49._0_2_ = 0;
              local_49._2_2_ = 0;
              uStack_45 = 0;
              local_43 = 0;
              local_3f = 0;
              local_3b = 0;
              local_37 = 0;
              if (((uVar16 & 0x800) == 0) || (iVar14 = FUN_0006cd5a(), 0x10 < iVar14)) {
                uVar15 = (uint)local_68;
              }
              pcVar29 = (char *)_rtw_zmalloc(0x1000);
              if (pcVar29 == (char *)0x0) {
                iVar5 = -0xc;
              }
              else {
                uVar16 = *(ushort *)(&UNK_0011fd1a + uVar20) & 0x7000;
                if (uVar16 == 0x2000) {
                  _rtw_memcpy(pcVar29,ppuVar11,uVar15);
                }
                else if (uVar16 == 0x4000) {
                  if (uVar15 != 0) {
                    ppuVar27 = ppuVar11;
                    do {
                      ppuVar31 = ppuVar27 + 1;
                      sprintf((char *)&local_49,"%d  ",*ppuVar27);
                      sVar9 = strlen((char *)&local_49);
                      sVar13 = strlen(pcVar29);
                      if (0x1000 < sVar9 + sVar13 + 1) {
                        iVar5 = -7;
                        goto LAB_000780a2;
                      }
                      _rtw_memcpy(pcVar29 + sVar13,&local_49,sVar9);
                      ppuVar27 = ppuVar31;
                    } while (ppuVar31 != ppuVar11 + uVar15);
                  }
                }
                else {
                  if (uVar16 != 0x1000) {
                    if (rtw_drv_log_level < 4) {
                      iVar5 = -1;
                    }
                    else {
                      printk("%s%sRTW: %s: Not yet implemented...\n",&_LC2,&_LC2,
                             "_rtw_ioctl_wext_private");
                      iVar5 = -1;
                    }
                    goto LAB_000780a2;
                  }
                  if (uVar15 != 0) {
                    pbVar23 = (byte *)((int)ppuVar11 + -1);
                    pbVar34 = pbVar23 + uVar15;
                    do {
                      pbVar23 = pbVar23 + 1;
                      sprintf((char *)&local_49,"%d  ",(uint)*pbVar23);
                      sVar9 = strlen((char *)&local_49);
                      sVar13 = strlen(pcVar29);
                      if (0x1000 < sVar9 + sVar13 + 1) {
                        iVar5 = -7;
                        goto LAB_000780a2;
                      }
                      _rtw_memcpy(pcVar29 + sVar13,&local_49,sVar9);
                    } while (pbVar23 != pbVar34);
                  }
                }
                sVar9 = strlen(pcVar29);
                uVar15 = sVar9 + 1;
                local_78 = (undefined2)uVar15;
                uVar20 = *(uint *)(((uint)&local_c8 & 0xffffe000) + 8);
                if (!CARRY4(local_7c,uVar15) && local_7c + uVar15 <= uVar20) {
                  uVar20 = 0;
                }
                if (uVar20 == 0) {
                  iVar14 = arm_copy_to_user(local_7c,pcVar29);
                  if (iVar14 != 0) {
                    iVar5 = -0xe;
                  }
                }
                else {
                  iVar5 = -0xe;
                }
              }
            }
LAB_000780a2:
            if (ppuVar30 != (undefined **)0x0) goto LAB_000780fa;
            goto LAB_00078104;
          }
          puVar10 = (uint *)((int)puVar8 + (uVar15 - uVar20));
        }
        else {
          puVar10 = puVar8;
          uVar20 = uVar15;
        }
        __memzero(puVar10,uVar20);
        ppuVar30 = (undefined **)0x0;
        iVar5 = -0xe;
        goto LAB_000780ea;
      }
      iVar5 = -0x5f;
      pcVar29 = (char *)0x0;
      goto LAB_00078104;
    }
    if (param_3 != 0x8bfe) {
      return -0x5f;
    }
    if (*(ushort *)(param_2 + 0x14) < 0x40) {
      return -0x16;
    }
    if (*(int *)(param_2 + 0x10) == 0) {
      return -0x16;
    }
    puVar18 = (undefined4 *)_rtw_malloc();
    if (puVar18 == (undefined4 *)0x0) {
      return -0xc;
    }
    uVar15 = *(uint *)(param_2 + 0x10);
    uVar33 = (uint)*(ushort *)(param_2 + 0x14);
    uVar20 = *(uint *)(((uint)&local_c8 & 0xffffe000) + 8);
    if (!CARRY4(uVar15,uVar33) && uVar15 + uVar33 <= uVar20) {
      uVar20 = 0;
    }
    if (uVar20 == 0) {
      uVar15 = arm_copy_from_user(puVar18,uVar15,uVar33);
    }
    else {
      uVar15 = uVar33;
    }
    if (uVar15 != 0) {
      __memzero((uVar33 - uVar15) + (int)puVar18,uVar15);
      _rtw_mfree(puVar18,*(undefined2 *)(param_2 + 0x14));
      return -0xe;
    }
    switch(*puVar18) {
    case 1:
      uVar15 = puVar18[4];
      iVar14 = *(int *)(param_1 + 0x480);
      iVar5 = 0;
      switch(*(undefined1 *)(puVar18 + 3)) {
      case 1:
        *(undefined4 *)(iVar14 + 0x16f8) = 2;
        if ((uVar15 & 0xff) == 1) {
          *(undefined4 *)(iVar14 + 0x1e0c) = 4;
          *(undefined4 *)(iVar14 + 0x1e10) = 4;
        }
        else if ((uVar15 & 0xff) == 2) {
          *(undefined4 *)(iVar14 + 0x1e0c) = 7;
          *(undefined4 *)(iVar14 + 0x1e10) = 6;
        }
        goto LAB_000781e4;
      case 2:
      case 3:
      case 4:
      case 6:
      case 7:
        break;
      case 5:
        if ((uVar15 & 3) == 3) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: wpa_set_auth_algs, AUTH_ALG_SHARED_KEY and  AUTH_ALG_OPEN_SYSTEM [value:0x%x]\n"
                   ,&_LC2,&_LC2);
          }
          *(undefined4 *)(iVar14 + 0x1e10) = 0;
          *(undefined4 *)(iVar14 + 0x1e0c) = 2;
          *(undefined4 *)(iVar14 + 0x16f8) = 3;
          iVar5 = 0;
        }
        else if ((uVar15 & 2) == 0) {
          if ((uVar15 & 1) == 0) {
            if ((uVar15 & 4) == 0) {
              if (rtw_drv_log_level < 4) {
                iVar5 = -0x16;
              }
              else {
                printk("%s%sRTW: wpa_set_auth_algs, error!\n",&_LC2,&_LC2);
                iVar5 = -0x16;
              }
            }
            else if (rtw_drv_log_level < 4) {
              iVar5 = 0;
            }
            else {
              printk("%s%sRTW: wpa_set_auth_algs, AUTH_ALG_LEAP\n",&_LC2,&_LC2);
              iVar5 = 0;
            }
          }
          else {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: wpa_set_auth_algs, AUTH_ALG_OPEN_SYSTEM\n",&_LC2,&_LC2);
            }
            if (*(uint *)(iVar14 + 0x1e0c) < 4) {
              *(undefined4 *)(iVar14 + 0x1e0c) = 0;
              *(undefined4 *)(iVar14 + 0x16f8) = 0;
              iVar5 = 0;
            }
            else {
              iVar5 = 0;
            }
          }
        }
        else {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: wpa_set_auth_algs, AUTH_ALG_SHARED_KEY  [value:0x%x]\n",&_LC2,&_LC2);
          }
          *(undefined4 *)(iVar14 + 0x1e10) = 0;
          *(undefined4 *)(iVar14 + 0x1e0c) = 1;
          *(undefined4 *)(iVar14 + 0x16f8) = 1;
          iVar5 = 0;
        }
        break;
      default:
        iVar5 = -0x5f;
        goto LAB_0007820c;
      }
      break;
    case 2:
      iVar5 = *(int *)(param_1 + 0x480);
      local_a0 = puVar18[3];
      uVar15 = local_a0 & 0xffff;
      local_7c = 0;
      local_6c = (undefined *)0x0;
      local_80 = (undefined *)((uint)local_80 & 0xffffff00);
      local_49._0_2_ = 0;
      local_49._2_2_ = 0;
      uStack_45 = 0;
      puVar24 = puVar18 + 0xc;
      if (0x100 < uVar15 || puVar24 == (undefined4 *)0x0) {
        *(uint *)(iVar5 + 0x18) = *(uint *)(iVar5 + 0x18) & 0xfffffeff;
        rtw_mi_update_iface_status((uint *)(iVar5 + 0x18),0x100);
        if (puVar24 == (undefined4 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = -0x16;
        }
        break;
      }
      if (uVar15 == 0) {
        if (*(int *)(iVar5 + 0x16fc) - 2U < 3) {
          rtw_hal_set_hwreg(iVar5,0xf,&local_49);
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
        }
        break;
      }
      uVar20 = local_a0 & 0xffff;
      local_98 = uVar20;
      puVar26 = (undefined1 *)_rtw_zmalloc(uVar20);
      if (puVar26 == (undefined1 *)0x0) {
        iVar5 = -0xc;
        break;
      }
      _rtw_memcpy(puVar26,puVar24,uVar20);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: \n wpa_ie(length:%d):\n",&_LC2,&_LC2,local_98);
      }
      uVar20 = local_98;
      if (local_98 != 0) {
        iVar14 = 0;
        local_94 = &_LC2;
        local_90 = "%s%sRTW: 0x%.2x 0x%.2x 0x%.2x 0x%.2x 0x%.2x 0x%.2x 0x%.2x 0x%.2x\n";
        puVar28 = puVar26;
        local_8c = puVar18;
        do {
          if (3 < rtw_drv_log_level) {
            local_b0 = (uint)(byte)puVar28[7];
            local_b4 = (uint)(byte)puVar28[6];
            local_b8 = (uint)(byte)puVar28[5];
            local_bc = (uint)(byte)puVar28[4];
            local_c0 = (undefined **)(uint)(byte)puVar28[3];
            local_c4 = (char *)(uint)(byte)puVar28[2];
            local_c8 = (uint *)(uint)(byte)puVar28[1];
            printk(local_90,local_94,local_94,*puVar28);
          }
          iVar14 = iVar14 + 8;
          puVar28 = puVar28 + 8;
        } while (iVar14 < (int)uVar20);
        puVar18 = local_8c;
      }
      if (uVar15 < 4) {
        iVar5 = -1;
      }
      else {
        local_c8 = (uint *)0x0;
        iVar14 = rtw_parse_wpa_ie(puVar26,local_98,&local_7c,&local_6c);
        if (iVar14 == 1) {
          *(undefined4 *)(iVar5 + 0x16f8) = 2;
          *(undefined4 *)(iVar5 + 0x1e0c) = 4;
          _rtw_memcpy(iVar5 + 0x2488,puVar26,local_98);
        }
        local_bc = 0;
        local_c0 = &local_80;
        local_c4 = (char *)0x0;
        local_c8 = (uint *)0x0;
        iVar14 = rtw_parse_wpa2_ie(puVar26,local_98,&local_7c,&local_6c);
        if (iVar14 == 1) {
          *(undefined4 *)(iVar5 + 0x16f8) = 2;
          *(undefined4 *)(iVar5 + 0x1e0c) = 7;
          _rtw_memcpy(iVar5 + 0x2488,puVar26,local_98);
        }
        if (local_7c != 0) {
          if (local_6c == (undefined *)0x0) goto LAB_00075f68;
          switch(local_7c) {
          case 1:
            goto switchD_00075f74_caseD_1;
          case 2:
            goto switchD_00075f74_caseD_2;
          case 4:
            goto switchD_00075f74_caseD_4;
          case 8:
            goto switchD_00075f74_caseD_8;
          case 0x10:
            goto switchD_00075f74_caseD_10;
          }
          goto switchD_00075fd4_caseD_3;
        }
        local_7c = 1;
        if (local_6c != (undefined *)0x0) {
switchD_00075f74_caseD_1:
          *(undefined4 *)(iVar5 + 0x17e4) = 0;
          *(undefined4 *)(iVar5 + 0x1e10) = 1;
          goto switchD_00075fd4_caseD_3;
        }
LAB_00075f68:
        local_6c = (undefined *)0x1;
        switch(local_7c) {
        case 1:
          goto switchD_00075f74_caseD_1;
        case 2:
switchD_00075f74_caseD_2:
          *(undefined4 *)(iVar5 + 0x17e4) = 1;
          *(undefined4 *)(iVar5 + 0x1e10) = 0;
          break;
        default:
          goto switchD_00075f74_caseD_3;
        case 4:
switchD_00075f74_caseD_4:
          *(undefined4 *)(iVar5 + 0x17e4) = 5;
          *(undefined4 *)(iVar5 + 0x1e10) = 0;
          break;
        case 8:
switchD_00075f74_caseD_8:
          *(undefined4 *)(iVar5 + 0x17e4) = 2;
          *(undefined4 *)(iVar5 + 0x1e10) = 4;
          break;
        case 0x10:
switchD_00075f74_caseD_10:
          *(undefined4 *)(iVar5 + 0x17e4) = 4;
          *(undefined4 *)(iVar5 + 0x1e10) = 6;
        }
switchD_00075fd4_caseD_3:
        switch(local_6c) {
        case (undefined *)0x1:
switchD_00075f74_caseD_3:
          *(undefined4 *)(iVar5 + 0x16fc) = 0;
          *(undefined4 *)(iVar5 + 0x1e10) = 1;
          break;
        case (undefined *)0x2:
          *(undefined4 *)(iVar5 + 0x16fc) = 1;
          *(undefined4 *)(iVar5 + 0x1e10) = 0;
          break;
        case (undefined *)0x4:
          *(undefined4 *)(iVar5 + 0x16fc) = 5;
          *(undefined4 *)(iVar5 + 0x1e10) = 0;
          break;
        case (undefined *)0x8:
          *(undefined4 *)(iVar5 + 0x16fc) = 2;
          *(undefined4 *)(iVar5 + 0x1e10) = 4;
          break;
        case (undefined *)0x10:
          *(undefined4 *)(iVar5 + 0x16fc) = 4;
          *(undefined4 *)(iVar5 + 0x1e10) = 6;
        }
        if ((char)local_80 == '\x01') {
          if (rtw_drv_log_level < 4) {
            iVar5 = -0x16;
          }
          else {
            local_c8 = *(uint **)(iVar5 + 0x463c);
            printk("%s%sRTW: %s(%s) invalid MFP setting\n",&_LC2,&_LC2,"rtw_set_wpa_ie");
            iVar5 = -0x16;
          }
        }
        else {
          *(char *)(iVar5 + 0x1b54) = (char)local_80;
          local_98 = iVar5 + 0x18;
          *(uint *)(iVar5 + 0x18) = *(uint *)(iVar5 + 0x18) & 0xfffffeff;
          rtw_mi_update_iface_status(local_98,0x100);
          local_5c[0] = 0x4f25000;
          uVar20 = 0;
          do {
            if ((puVar26[uVar20] == -0x23) &&
               (iVar14 = _rtw_memcmp(puVar26 + uVar20 + 2,local_5c,4), iVar14 == 1)) {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: SET WPS_IE\n",&_LC2,&_LC2);
              }
              uVar15 = (byte)puVar26[uVar20 + 1] + 2;
              if (0x1ff < uVar15) {
                uVar15 = 0x200;
              }
              *(uint *)(iVar5 + 0x1d5c) = uVar15;
              _rtw_memcpy(iVar5 + 0x1b5c,puVar26 + uVar20);
              *(uint *)(iVar5 + 0x18) = *(uint *)(iVar5 + 0x18) | 0x100;
              rtw_mi_update_iface_status(local_98,0x100);
              if (*(int *)(iVar5 + 0x437c) == 10) {
                *(undefined4 *)(iVar5 + 0x437c) = 0xd;
              }
              break;
            }
            uVar20 = uVar20 + (byte)puVar26[uVar20 + 1] + 2 & 0xffff;
          } while (uVar20 < uVar15);
          if (*(int *)(iVar5 + 0x16fc) - 2U < 3) {
            rtw_hal_set_hwreg(iVar5,0xf,&local_49);
            iVar5 = 0;
          }
          else {
            iVar5 = 0;
          }
        }
      }
      _rtw_mfree(puVar26,local_a0 & 0xffff);
      break;
    case 3:
      uVar16 = *(ushort *)(param_2 + 0x14);
      iVar14 = *(int *)(param_1 + 0x480);
      puVar18[8] = 0;
      *(undefined1 *)((int)puVar18 + 0x1b) = 0;
      if ((uint)uVar16 < *(ushort *)((int)puVar18 + 0x2e) + 0x30) {
        iVar5 = -0x16;
      }
      else if (puVar18[1] == -1) {
        if (*(short *)(puVar18 + 2) == -1) {
          if (*(byte *)(puVar18 + 9) < 6) {
            pcVar29 = (char *)(puVar18 + 3);
            iVar5 = strcmp(pcVar29,"WEP");
            if (iVar5 == 0) {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: wpa_set_encryption, crypt.alg = WEP\n",&_LC2,&_LC2);
              }
              uVar15 = (uint)*(byte *)(puVar18 + 9);
              uVar20 = (uint)*(ushort *)((int)puVar18 + 0x2e);
              if (uVar15 < 4 && uVar20 != 0) {
                if (*(char *)(iVar14 + 0x2995) == '\0') {
                  if (uVar20 < 6) {
                    *(undefined4 *)(iVar14 + 0x1e10) = 0;
                    *(undefined4 *)(iVar14 + 0x16fc) = 1;
                    *(undefined4 *)(iVar14 + 0x17e4) = 1;
                    uVar20 = 5;
                  }
                  else {
                    *(undefined4 *)(iVar14 + 0x1e10) = 0;
                    *(undefined4 *)(iVar14 + 0x16fc) = 5;
                    *(undefined4 *)(iVar14 + 0x17e4) = 5;
                    uVar20 = 0xd;
                  }
                  *(uint *)(iVar14 + 0x1700) = uVar15;
                }
                _rtw_memcpy(iVar14 + 0x16f8 + uVar15 * 0x20 + 0xc,puVar18 + 0xc,uVar20);
                *(uint *)(iVar14 + 0x16f8 + uVar15 * 4 + 0xcc) = uVar20;
                *(byte *)(iVar14 + 0x17e2) = *(byte *)(iVar14 + 0x17e2) | (byte)(1 << uVar15);
                *(uint *)(iVar14 + 0xa38) = uVar15;
                iVar5 = 0;
              }
              else {
                iVar5 = -0x16;
              }
            }
            else if (*(int *)(iVar14 + 0x16f8) == 2) {
              iVar5 = 0;
              if ((*(uint *)(iVar14 + 0x18) & 0x10008) != 0) {
                iVar5 = rtw_get_stainfo(iVar14 + 0x1360,iVar14 + 0x109);
                if (iVar5 != 0) {
                  iVar6 = strcmp(pcVar29,"none");
                  if (iVar6 != 0) {
                    *(undefined4 *)(iVar5 + 0x230) = 0;
                  }
                  if ((*(uint *)(iVar14 + 0x1e10) & 0xfffffffd) == 4) {
                    *(undefined4 *)(iVar5 + 0x234) = *(undefined4 *)(iVar14 + 0x16fc);
                  }
                  if (*(char *)(puVar18 + 7) == '\x01') {
                    if (3 < rtw_drv_log_level) {
                      local_bc = (uint)*(ushort *)((int)puVar18 + 0x2e);
                      local_c0 = (undefined **)(uint)*(byte *)(puVar18 + 9);
                      local_c8 = *(uint **)(iVar14 + 0x463c);
                      local_c4 = pcVar29;
                      printk("%s%sRTW: %s(%s) set %s PTK idx:%u, len:%u\n",&_LC2,&_LC2,
                             "wpa_set_encryption");
                    }
                    uVar16 = *(ushort *)((int)puVar18 + 0x2e);
                    if (0xf < uVar16) {
                      uVar16 = 0x10;
                    }
                    _rtw_memcpy(iVar5 + 0x278,puVar18 + 0xc,uVar16);
                    iVar6 = strcmp(pcVar29,"TKIP");
                    if (iVar6 == 0) {
                      _rtw_memcpy(iVar5 + 0x238,puVar18 + 0x10,8);
                      _rtw_memcpy(iVar5 + 600,puVar18 + 0x12,8);
                      *(undefined1 *)(iVar14 + 0x1dfa) = 0;
                    }
                    bVar1 = *(byte *)(puVar18 + 0xb);
                    bVar2 = *(byte *)((int)puVar18 + 0x2b);
                    bVar3 = *(byte *)((int)puVar18 + 0x2a);
                    bVar4 = *(byte *)((int)puVar18 + 0x29);
                    *(uint *)(iVar5 + 0x298) =
                         (uint)*(byte *)((int)puVar18 + 0x25) |
                         (uint)*(byte *)(puVar18 + 10) << 0x18 |
                         (uint)*(byte *)((int)puVar18 + 0x27) << 0x10 |
                         (uint)*(byte *)((int)puVar18 + 0x26) << 8;
                    *(uint *)(iVar5 + 0x29c) =
                         (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 | (uint)bVar4;
                    bVar1 = *(byte *)(puVar18 + 0xb);
                    bVar2 = *(byte *)((int)puVar18 + 0x2b);
                    local_a0 = (uint)*(byte *)((int)puVar18 + 0x25);
                    uStack_9c = 0;
                    bVar3 = *(byte *)((int)puVar18 + 0x2a);
                    bVar4 = *(byte *)((int)puVar18 + 0x29);
                    *(uint *)(iVar5 + 0x2a0) =
                         local_a0 | (uint)*(byte *)(puVar18 + 10) << 0x18 |
                         (uint)*(byte *)((int)puVar18 + 0x27) << 0x10 |
                         (uint)*(byte *)((int)puVar18 + 0x26) << 8;
                    *(uint *)(iVar5 + 0x2a4) =
                         (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 | (uint)bVar4;
                    *(undefined1 *)(iVar5 + 0xbb0) = 1;
                    rtw_setstakey_cmd(iVar14,iVar5,1,1);
                  }
                  else {
                    iVar5 = strcmp(pcVar29,"TKIP");
                    if ((iVar5 == 0) || (iVar5 = strcmp(pcVar29,"CCMP"), iVar5 == 0)) {
                      if (3 < rtw_drv_log_level) {
                        local_bc = (uint)*(ushort *)((int)puVar18 + 0x2e);
                        local_c0 = (undefined **)(uint)*(byte *)(puVar18 + 9);
                        local_c8 = *(uint **)(iVar14 + 0x463c);
                        local_c4 = pcVar29;
                        printk("%s%sRTW: %s(%s) set %s GTK idx:%u, len:%u\n",&_LC2,&_LC2,
                               "wpa_set_encryption");
                      }
                      uVar16 = *(ushort *)((int)puVar18 + 0x2e);
                      if (0xf < uVar16) {
                        uVar16 = 0x10;
                      }
                      _rtw_memcpy(iVar14 + (uint)*(byte *)(puVar18 + 9) * 0x20 + 0x17ec,
                                  puVar18 + 0xc,uVar16);
                      if (0x10 < *(ushort *)((int)puVar18 + 0x2e)) {
                        _rtw_memcpy(iVar14 + (uint)*(byte *)(puVar18 + 9) * 0x20 + 0x18ac,
                                    puVar18 + 0x10,8);
                        _rtw_memcpy(iVar14 + (uint)*(byte *)(puVar18 + 9) * 0x20 + 0x196c,
                                    puVar18 + 0x12,8);
                      }
                      *(undefined1 *)(iVar14 + 0x1df8) = 1;
                      if (*(byte *)(puVar18 + 9) < 4) {
                        _rtw_memcpy(iVar14 + (*(byte *)(puVar18 + 9) + 0x348) * 8,
                                    (int)puVar18 + 0x25,8);
                      }
                      *(uint *)(iVar14 + 0x17e8) = (uint)*(byte *)(puVar18 + 9);
                      local_c8 = (uint *)0x1;
                      rtw_set_key(iVar14,iVar14 + 0x16f8,*(undefined1 *)(puVar18 + 9));
                    }
                    else {
                      iVar5 = strcmp(pcVar29,"BIP");
                      if (iVar5 == 0) {
                        if (3 < rtw_drv_log_level) {
                          local_c0 = (undefined **)(uint)*(ushort *)((int)puVar18 + 0x2e);
                          local_c4 = (char *)(uint)*(byte *)(puVar18 + 9);
                          local_c8 = *(uint **)(iVar14 + 0x463c);
                          printk("%s%sRTW: %s(%s) set IGTK idx:%u, len:%u\n",&_LC2,&_LC2,
                                 "wpa_set_encryption");
                        }
                        uVar16 = *(ushort *)((int)puVar18 + 0x2e);
                        if (0xf < uVar16) {
                          uVar16 = 0x10;
                        }
                        _rtw_memcpy(iVar14 + (uint)*(byte *)(puVar18 + 9) * 0x20 + 0x1a68,
                                    puVar18 + 0xc,uVar16);
                        *(uint *)(iVar14 + 0x1a64) = (uint)*(byte *)(puVar18 + 9);
                        bVar1 = *(byte *)(puVar18 + 0xb);
                        bVar2 = *(byte *)((int)puVar18 + 0x2b);
                        bVar3 = *(byte *)((int)puVar18 + 0x2a);
                        bVar4 = *(byte *)((int)puVar18 + 0x29);
                        *(uint *)(iVar14 + 0x1b30) =
                             (uint)*(byte *)((int)puVar18 + 0x25) |
                             (uint)*(byte *)(puVar18 + 10) << 0x18 |
                             (uint)*(byte *)((int)puVar18 + 0x27) << 0x10 |
                             (uint)*(byte *)((int)puVar18 + 0x26) << 8;
                        *(uint *)(iVar14 + 0x1b34) =
                             (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 |
                             (uint)bVar4;
                        *(undefined1 *)(iVar14 + 0x1df9) = 1;
                      }
                    }
                    if (*(int *)(iVar14 + 0x437c) == 0xd) {
                      *(undefined4 *)(iVar14 + 0x437c) = 0xe;
                    }
                    *(int *)(((uint)&local_c8 & 0xffffe000) + 4) =
                         *(int *)(((uint)&local_c8 & 0xffffe000) + 4) + 0x200;
                    *(uint *)(iVar14 + 0x18) = *(uint *)(iVar14 + 0x18) & 0xfeffffff;
                    rtw_mi_update_iface_status((uint *)(iVar14 + 0x18),0x1000000);
                    __local_bh_enable_ip(0x763d8,0x200);
                  }
                }
                iVar5 = rtw_get_bcmc_stainfo(iVar14);
                if (iVar5 == 0) {
                  iVar5 = 0;
                }
                else {
                  iVar6 = strcmp(pcVar29,"none");
                  if (iVar6 != 0) {
                    *(undefined4 *)(iVar5 + 0x230) = 0;
                  }
                  if ((*(uint *)(iVar14 + 0x1e10) & 0xfffffffd) == 4) {
                    *(undefined4 *)(iVar5 + 0x234) = *(undefined4 *)(iVar14 + 0x16fc);
                    iVar5 = 0;
                  }
                  else {
                    iVar5 = 0;
                  }
                }
              }
            }
            else {
              iVar5 = 0;
            }
          }
          else {
            iVar5 = -0x16;
          }
        }
        else {
          iVar5 = -0x16;
        }
      }
      else {
        iVar5 = -0x16;
      }
      break;
    case 4:
      if (puVar18[3] == 1) {
        iVar5 = rtw_set_802_11_disassociate(*(undefined4 *)(param_1 + 0x480));
        iVar5 = -(uint)(iVar5 == 0);
      }
      else if (puVar18[3] == 2) {
        iVar5 = rtw_set_802_11_disassociate(*(undefined4 *)(param_1 + 0x480));
        iVar5 = -(uint)(iVar5 == 0);
      }
      else {
        iVar5 = -0x5f;
      }
      break;
    default:
      if (rtw_drv_log_level < 4) {
        iVar5 = -0x5f;
      }
      else {
        printk("%s%sRTW: Unknown WPA supplicant request: %d\n",&_LC2,&_LC2);
        iVar5 = -0x5f;
      }
      goto LAB_0007820c;
    }
    if (iVar5 == 0) {
LAB_000781e4:
      uVar20 = *(uint *)(param_2 + 0x10);
      uVar15 = (uint)*(ushort *)(param_2 + 0x14);
      uVar33 = *(uint *)(((uint)&local_c8 & 0xffffe000) + 8);
      if (!CARRY4(uVar20,uVar15) && uVar20 + uVar15 <= uVar33) {
        uVar33 = 0;
      }
      if (uVar33 == 0) {
        uVar15 = arm_copy_to_user(uVar20,puVar18,uVar15);
      }
      iVar5 = 0;
      if (uVar15 != 0) {
        iVar5 = -0xe;
      }
    }
LAB_0007820c:
    _rtw_mfree(puVar18,*(undefined2 *)(param_2 + 0x14));
    return iVar5;
  }
  if (*(char *)(*(int *)(*(int *)(param_1 + 0x480) + 0x44f0) + 0x24) != '\x01') {
    return -1;
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    return -0x16;
  }
  puVar18 = (undefined4 *)_rtw_malloc(*(undefined2 *)(param_2 + 0x14));
  if (puVar18 == (undefined4 *)0x0) {
    return -0xc;
  }
  uVar15 = *(uint *)(param_2 + 0x10);
  uVar33 = (uint)*(ushort *)(param_2 + 0x14);
  uVar20 = *(uint *)(((uint)&local_c8 & 0xffffe000) + 8);
  if (!CARRY4(uVar15,uVar33) && uVar15 + uVar33 <= uVar20) {
    uVar20 = 0;
  }
  if (uVar20 == 0) {
    uVar15 = arm_copy_from_user(puVar18,uVar15,uVar33);
  }
  else {
    uVar15 = uVar33;
  }
  if (uVar15 != 0) {
    __memzero((int)puVar18 + (uVar33 - uVar15),uVar15);
    _rtw_mfree(puVar18,*(undefined2 *)(param_2 + 0x14));
    return -0xe;
  }
  switch(*puVar18) {
  case 1:
    uVar19 = *(undefined4 *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s\n",&_LC2,&_LC2,"rtw_hostapd_sta_flush");
    }
    flush_all_cam_entry(uVar19);
    iVar5 = rtw_sta_flush(uVar19,1);
    goto LAB_00076814;
  case 2:
    iVar5 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_b4 = (uint)*(byte *)((int)puVar18 + 9);
      local_b8 = (uint)*(byte *)(puVar18 + 2);
      local_bc = (uint)*(byte *)((int)puVar18 + 7);
      local_c0 = (undefined **)(uint)*(byte *)((int)puVar18 + 6);
      local_c4 = (char *)(uint)*(byte *)((int)puVar18 + 5);
      local_c8 = (uint *)(uint)*(byte *)(puVar18 + 1);
      printk("%s%sRTW: rtw_add_sta(aid=%d)=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
             *(undefined2 *)(puVar18 + 3));
    }
    if ((*(uint *)(iVar5 + 0x18) & 0x11) == 0) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    if ((puVar18[1] == -1) && (*(short *)(puVar18 + 2) == -1)) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    iVar14 = rtw_get_stainfo(iVar5 + 0x1360,puVar18 + 1);
    if (iVar14 == 0) {
      iVar5 = -0xc;
      goto LAB_00076840;
    }
    uVar15 = puVar18[4];
    *(undefined2 *)(iVar14 + 0x28) = *(undefined2 *)(puVar18 + 3);
    _rtw_memcpy(iVar14 + 0x2cc,puVar18 + 5,0x10);
    *(uint *)(iVar14 + 0x224) = (uVar15 & 0x3ff) >> 9;
    if (*(int *)(iVar5 + 0x564) == 0) {
      *(undefined4 *)(iVar14 + 0x224) = 0;
    }
    if (((*(char *)(iVar5 + 0x2e64) == '\0') || ((*(byte *)(iVar5 + 0x2a82) & 0x18) == 0)) ||
       ((uVar15 & 0x800) == 0)) {
      *(undefined1 *)(iVar14 + 0xb60) = 0;
    }
    else {
      *(undefined1 *)(iVar14 + 0xb60) = 1;
      *(undefined4 *)(iVar14 + 0x224) = 1;
      _rtw_memcpy(iVar14 + 0xb77,puVar18 + 9,0x1a);
    }
    if (*(char *)(iVar5 + 0x57c) == '\0') {
      *(undefined1 *)(iVar14 + 0xb60) = 0;
    }
    update_sta_info_apmode(iVar5,iVar14);
    break;
  case 3:
    iVar5 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_b8 = (uint)*(byte *)((int)puVar18 + 9);
      local_bc = (uint)*(byte *)(puVar18 + 2);
      local_c0 = (undefined **)(uint)*(byte *)((int)puVar18 + 7);
      local_c4 = (char *)(uint)*(byte *)((int)puVar18 + 6);
      local_c8 = (uint *)(uint)*(byte *)((int)puVar18 + 5);
      printk("%s%sRTW: rtw_del_sta=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
             *(undefined1 *)(puVar18 + 1));
    }
    if ((*(uint *)(iVar5 + 0x18) & 0x11) == 0) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    if ((puVar18[1] == -1) && (*(short *)(puVar18 + 2) == -1)) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    iVar14 = rtw_get_stainfo(iVar5 + 0x1360,puVar18 + 1);
    if (iVar14 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: rtw_del_sta(), sta has already been removed or never been added\n",&_LC2,
               &_LC2);
      }
    }
    else {
      *(int *)(((uint)&local_c8 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_c8 & 0xffffe000) + 4) + 0x200;
      iVar25 = iVar14 + 0xbb4;
      iVar6 = rtw_is_list_empty(iVar25);
      if (iVar6 == 0) {
        piVar7 = *(int **)(iVar14 + 3000);
        iVar6 = *(int *)(iVar14 + 0xbb4);
        *(int **)(iVar6 + 4) = piVar7;
        *piVar7 = iVar6;
        *(int *)(iVar14 + 0xbb4) = iVar25;
        *(int *)(iVar14 + 3000) = iVar25;
        *(char *)(iVar5 + 0x14a0) = *(char *)(iVar5 + 0x14a0) + -1;
        local_c8 = (uint *)0x1;
        uVar19 = ap_free_sta(iVar5,iVar14,1,3);
      }
      else {
        uVar19 = 0;
      }
      __local_bh_enable_ip(0x769c4,0x200);
      associated_clients_update(iVar5,uVar19,0x3f);
    }
    break;
  case 4:
    iVar5 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_b8 = (uint)*(byte *)((int)puVar18 + 9);
      local_bc = (uint)*(byte *)(puVar18 + 2);
      local_c0 = (undefined **)(uint)*(byte *)((int)puVar18 + 7);
      local_c4 = (char *)(uint)*(byte *)((int)puVar18 + 6);
      local_c8 = (uint *)(uint)*(byte *)((int)puVar18 + 5);
      printk("%s%sRTW: rtw_ioctl_get_sta_info, sta_addr: %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,
             &_LC2,*(undefined1 *)(puVar18 + 1));
    }
    if ((*(uint *)(iVar5 + 0x18) & 0x11) == 0) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    if ((puVar18[1] == -1) && (*(short *)(puVar18 + 2) == -1)) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    iVar14 = rtw_get_stainfo(iVar5 + 0x1360,puVar18 + 1);
    if (iVar14 == 0) {
      iVar5 = -1;
      goto LAB_00076840;
    }
    *(undefined2 *)((int)puVar18 + 10) = *(undefined2 *)(iVar14 + 0x28);
    *(undefined2 *)(puVar18 + 3) = *(undefined2 *)(iVar14 + 0xc4c);
    *(undefined4 *)((int)puVar18 + 0xe) = *(undefined4 *)(iVar14 + 0xbac);
    *(uint *)((int)puVar18 + 0x12) =
         (uint)*(byte *)(iVar14 + 0xc8e) << 2 | (uint)*(byte *)(iVar14 + 0xc8d) << 1 |
         (uint)*(byte *)(iVar14 + 0xc8c) | (uint)*(byte *)(iVar14 + 0xc8f) << 3 |
         (uint)*(byte *)(iVar14 + 0xc90) << 4 | (uint)*(byte *)(iVar14 + 0xc91) << 5;
    *(undefined4 *)((int)puVar18 + 0x26) = *(undefined4 *)(iVar14 + 0x2dc);
    _rtw_memcpy((int)puVar18 + 0x16,iVar14 + 0x2cc);
    if ((*(char *)(iVar5 + 0x2e64) != '\0') && ((*(byte *)(iVar5 + 0x2a82) & 0x18) != 0)) {
      _rtw_memcpy((int)puVar18 + 0x2a,iVar14 + 0xb77,0x1a);
    }
    uVar19 = *(undefined4 *)(iVar14 + 0x32c);
    *(undefined4 *)((int)puVar18 + 0x4a) = *(undefined4 *)(iVar14 + 0x328);
    *(undefined4 *)((int)puVar18 + 0x4e) = uVar19;
    uVar19 = *(undefined4 *)(iVar14 + 0x494);
    *(undefined4 *)((int)puVar18 + 0x52) = *(undefined4 *)(iVar14 + 0x490);
    *(undefined4 *)((int)puVar18 + 0x56) = uVar19;
    uVar19 = *(undefined4 *)(iVar14 + 0x4c4);
    *(undefined4 *)((int)puVar18 + 0x5a) = *(undefined4 *)(iVar14 + 0x4c0);
    *(undefined4 *)((int)puVar18 + 0x5e) = uVar19;
    uVar19 = *(undefined4 *)(iVar14 + 0x4d4);
    *(undefined4 *)((int)puVar18 + 0x62) = *(undefined4 *)(iVar14 + 0x4d0);
    *(undefined4 *)((int)puVar18 + 0x66) = uVar19;
    uVar19 = *(undefined4 *)(iVar14 + 0x4e4);
    *(undefined4 *)((int)puVar18 + 0x6a) = *(undefined4 *)(iVar14 + 0x4e0);
    *(undefined4 *)((int)puVar18 + 0x6e) = uVar19;
    uVar19 = *(undefined4 *)(iVar14 + 0x4f4);
    *(undefined4 *)((int)puVar18 + 0x72) = *(undefined4 *)(iVar14 + 0x4f0);
    *(undefined4 *)((int)puVar18 + 0x76) = uVar19;
    break;
  case 5:
    iVar5 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_b8 = (uint)*(byte *)((int)puVar18 + 9);
      local_bc = (uint)*(byte *)(puVar18 + 2);
      local_c0 = (undefined **)(uint)*(byte *)((int)puVar18 + 7);
      local_c4 = (char *)(uint)*(byte *)((int)puVar18 + 6);
      local_c8 = (uint *)(uint)*(byte *)((int)puVar18 + 5);
      printk("%s%sRTW: rtw_get_sta_wpaie, sta_addr: %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
             *(undefined1 *)(puVar18 + 1));
    }
    if ((*(uint *)(iVar5 + 0x18) & 0x11) == 0) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    if ((puVar18[1] == -1) && (*(short *)(puVar18 + 2) == -1)) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    iVar5 = rtw_get_stainfo(iVar5 + 0x1360,puVar18 + 1);
    if (iVar5 == 0) {
      iVar5 = -1;
      goto LAB_00076840;
    }
    if (*(char *)(iVar5 + 0xc6c) == -0x23 || *(char *)(iVar5 + 0xc6c) == '0') {
      uVar15 = *(byte *)(iVar5 + 0xc6d) + 2;
      if (0x1f < uVar15) {
        uVar15 = 0x20;
      }
      puVar18[3] = uVar15;
      _rtw_memcpy(puVar18 + 4,iVar5 + 0xc6c);
    }
    else if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: sta\'s wpa_ie is NONE\n",&_LC2,&_LC2);
    }
    break;
  case 6:
    uVar16 = *(ushort *)(param_2 + 0x14);
    iVar5 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s\n",&_LC2,&_LC2,"rtw_set_encryption");
    }
    puVar18[8] = 0;
    *(undefined1 *)((int)puVar18 + 0x1b) = 0;
    if ((uint)uVar16 != *(ushort *)((int)puVar18 + 0x2e) + 0x40) {
LAB_000782aa:
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    if ((puVar18[1] == -1) && (*(short *)(puVar18 + 2) == -1)) {
      if (5 < *(byte *)(puVar18 + 9)) goto LAB_000782aa;
      pcVar29 = (char *)(puVar18 + 3);
      iVar14 = strcmp(pcVar29,"none");
      if (iVar14 == 0) {
        *(undefined4 *)(iVar5 + 0x16f8) = 0;
        *(undefined4 *)(iVar5 + 0x1e10) = 1;
        *(undefined4 *)(iVar5 + 0x16fc) = 0;
        *(undefined4 *)(iVar5 + 0x17e4) = 0;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: clear default encryption keys, keyid=%d\n",&_LC2,&_LC2,
                 *(undefined1 *)(puVar18 + 9));
        }
      }
      else {
        iVar14 = strcmp(pcVar29,"WEP");
        if (iVar14 == 0) {
          if (rtw_drv_log_level < 4) {
            uVar15 = (uint)*(byte *)(puVar18 + 9);
            puVar8 = (uint *)(uint)*(ushort *)((int)puVar18 + 0x2e);
            local_a0 = uVar15;
          }
          else {
            printk("%s%sRTW: r871x_set_encryption, crypt.alg = WEP\n",&_LC2,&_LC2);
            uVar15 = (uint)*(byte *)(puVar18 + 9);
            puVar8 = (uint *)(uint)*(ushort *)((int)puVar18 + 0x2e);
            local_a0 = uVar15;
            if (3 < rtw_drv_log_level) {
              local_c8 = puVar8;
              printk("%s%sRTW: r871x_set_encryption, wep_key_idx=%d, len=%d\n",&_LC2,&_LC2,uVar15);
            }
          }
          if (3 < uVar15 || puVar8 == (uint *)0x0) goto LAB_000782aa;
          if (puVar8 < (uint *)0x6) {
            iVar14 = 5;
          }
          else {
            iVar14 = 0xd;
          }
          iVar6 = iVar14 + 0xc;
          piVar7 = (int *)_rtw_malloc(iVar6);
          if (piVar7 == (int *)0x0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW:  r871x_set_encryption: pwep allocate fail !!!\n",&_LC2,&_LC2);
            }
          }
          else {
            _rtw_memset(piVar7,0,iVar6);
            piVar7[2] = iVar14;
            *piVar7 = iVar6;
            piVar7[1] = uVar15;
            piVar32 = piVar7 + 3;
            _rtw_memcpy(piVar32,puVar18 + 0xc,iVar14);
            if (*(char *)(puVar18 + 7) == '\0') {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: wep, set_tx=0\n",&_LC2,&_LC2);
              }
              _rtw_memcpy(iVar5 + 0x16f8 + uVar15 * 0x20 + 0xc,piVar32,piVar7[2]);
              uVar20 = piVar7[2];
              *(uint *)(iVar5 + 0x16f8 + uVar15 * 4 + 0xcc) = uVar20;
              local_c8 = (uint *)0x0;
              rtw_ap_set_wep_key(iVar5,piVar32,uVar20 & 0xff,local_a0);
            }
            else {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: wep, set_tx=1\n",&_LC2,&_LC2);
              }
              *(undefined4 *)(iVar5 + 0x16f8) = 3;
              *(undefined4 *)(iVar5 + 0x1e10) = 0;
              *(undefined4 *)(iVar5 + 0x16fc) = 1;
              *(undefined4 *)(iVar5 + 0x17e4) = 1;
              if (piVar7[2] == 0xd) {
                *(undefined4 *)(iVar5 + 0x16fc) = 5;
                *(undefined4 *)(iVar5 + 0x17e4) = 5;
              }
              *(uint *)(iVar5 + 0x1700) = uVar15;
              _rtw_memcpy(iVar5 + 0x16f8 + uVar15 * 0x20 + 0xc,piVar32,piVar7[2]);
              uVar20 = piVar7[2];
              *(uint *)(iVar5 + 0x16f8 + uVar15 * 4 + 0xcc) = uVar20;
              local_c8 = (uint *)0x1;
              rtw_ap_set_wep_key(iVar5,piVar32,uVar20 & 0xff,local_a0);
            }
            _rtw_mfree(piVar7,iVar6);
          }
        }
        else if (((*(uint *)(iVar5 + 0x18) & 0x10) != 0) && (*(char *)(puVar18 + 7) == '\x01')) {
          iVar14 = strcmp(pcVar29,"TKIP");
          if (iVar14 == 0) {
            if (3 < rtw_drv_log_level) {
              local_c0 = (undefined **)(uint)*(ushort *)((int)puVar18 + 0x2e);
              local_c4 = (char *)(uint)*(byte *)(puVar18 + 9);
              local_c8 = *(uint **)(iVar5 + 0x463c);
              printk("%s%sRTW: %s(%s) set TKIP TX GTK idx:%u, len:%u\n",&_LC2,&_LC2,
                     "rtw_set_encryption");
            }
            *(undefined4 *)(iVar5 + 0x17e4) = 2;
            iVar14 = iVar5 + 0x16f8;
            uVar16 = *(ushort *)((int)puVar18 + 0x2e);
            if (0xf < uVar16) {
              uVar16 = 0x10;
            }
            _rtw_memcpy(iVar14 + (uint)*(byte *)(puVar18 + 9) * 0x20 + 0xf4,puVar18 + 0xc,uVar16);
            _rtw_memcpy(iVar14 + (uint)*(byte *)(puVar18 + 9) * 0x20 + 0x1b4,puVar18 + 0x10,8);
            _rtw_memcpy(iVar14 + (uint)*(byte *)(puVar18 + 9) * 0x20 + 0x274,puVar18 + 0x12,8);
            *(undefined1 *)(iVar5 + 0x1dfa) = 1;
          }
          else {
            iVar14 = strcmp(pcVar29,"CCMP");
            if (iVar14 != 0) {
              iVar14 = strcmp(pcVar29,"BIP");
              if (iVar14 == 0) {
                if (3 < rtw_drv_log_level) {
                  local_c0 = (undefined **)(uint)*(ushort *)((int)puVar18 + 0x2e);
                  local_c4 = (char *)(uint)*(byte *)(puVar18 + 9);
                  local_c8 = *(uint **)(iVar5 + 0x463c);
                  printk("%s%sRTW: %s(%s) set TX IGTK idx:%u, len:%u\n",&_LC2,&_LC2,
                         "rtw_set_encryption");
                }
                uVar16 = *(ushort *)((int)puVar18 + 0x2e);
                if (0xf < uVar16) {
                  uVar16 = 0x10;
                }
                _rtw_memcpy(iVar5 + (uint)*(byte *)(puVar18 + 9) * 0x20 + 0x1a68,puVar18 + 0xc,
                            uVar16);
                *(uint *)(iVar5 + 0x1a64) = (uint)*(byte *)(puVar18 + 9);
                bVar1 = *(byte *)(puVar18 + 0xb);
                bVar2 = *(byte *)((int)puVar18 + 0x2b);
                bVar3 = *(byte *)((int)puVar18 + 0x2a);
                bVar4 = *(byte *)((int)puVar18 + 0x29);
                *(uint *)(iVar5 + 0x1b28) =
                     (uint)*(byte *)((int)puVar18 + 0x25) | (uint)*(byte *)(puVar18 + 10) << 0x18 |
                     (uint)*(byte *)((int)puVar18 + 0x27) << 0x10 |
                     (uint)*(byte *)((int)puVar18 + 0x26) << 8;
                *(uint *)(iVar5 + 0x1b2c) =
                     (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 | (uint)bVar4;
                *(undefined1 *)(iVar5 + 0x1df9) = 1;
              }
              else if (2 < rtw_drv_log_level) {
                local_c8 = *(uint **)(iVar5 + 0x463c);
                printk("%s%sRTW: WARN %s(%s) set group key, not support\n",&_LC2,&_LC2,
                       "rtw_set_encryption");
              }
              break;
            }
            if (3 < rtw_drv_log_level) {
              local_c0 = (undefined **)(uint)*(ushort *)((int)puVar18 + 0x2e);
              local_c4 = (char *)(uint)*(byte *)(puVar18 + 9);
              local_c8 = *(uint **)(iVar5 + 0x463c);
              printk("%s%sRTW: %s(%s) set CCMP TX GTK idx:%u, len:%u\n",&_LC2,&_LC2,
                     "rtw_set_encryption");
            }
            *(undefined4 *)(iVar5 + 0x17e4) = 4;
            uVar16 = *(ushort *)((int)puVar18 + 0x2e);
            if (0xf < uVar16) {
              uVar16 = 0x10;
            }
            _rtw_memcpy(iVar5 + (uint)*(byte *)(puVar18 + 9) * 0x20 + 0x17ec,puVar18 + 0xc,uVar16);
          }
          *(uint *)(iVar5 + 0x17e8) = (uint)*(byte *)(puVar18 + 9);
          iVar14 = rtw_get_bcmc_stainfo(iVar5);
          if (iVar14 != 0) {
            bVar1 = *(byte *)(puVar18 + 0xb);
            bVar2 = *(byte *)((int)puVar18 + 0x2b);
            bVar3 = *(byte *)((int)puVar18 + 0x2a);
            bVar4 = *(byte *)((int)puVar18 + 0x29);
            *(uint *)(iVar14 + 0x298) =
                 (uint)*(byte *)((int)puVar18 + 0x25) | (uint)*(byte *)(puVar18 + 10) << 0x18 |
                 (uint)*(byte *)((int)puVar18 + 0x27) << 0x10 |
                 (uint)*(byte *)((int)puVar18 + 0x26) << 8;
            *(uint *)(iVar14 + 0x29c) =
                 (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 | (uint)bVar4;
            *(undefined4 *)(iVar14 + 0x230) = 0;
            *(undefined4 *)(iVar14 + 0x234) = *(undefined4 *)(iVar5 + 0x17e4);
          }
          *(undefined1 *)(iVar5 + 0x1df8) = 1;
          *(uint *)(iVar5 + 0x16fc) = *(uint *)(iVar5 + 0x17e4);
          rtw_ap_set_group_key
                    (iVar5,puVar18 + 0xc,*(uint *)(iVar5 + 0x17e4) & 0xff,
                     *(undefined1 *)(puVar18 + 9));
        }
      }
    }
    else {
      iVar14 = rtw_get_stainfo(iVar5 + 0x1360,puVar18 + 1);
      if (iVar14 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: rtw_set_encryption(), sta has already been removed or never been added\n"
                 ,&_LC2,&_LC2);
        }
      }
      else {
        pcVar29 = (char *)(puVar18 + 3);
        if ((iVar14 != 0 && *(int *)(iVar5 + 0x16f8) == 2) &&
           ((*(uint *)(iVar5 + 0x18) & 0x10) != 0)) {
          if (*(char *)(puVar18 + 7) == '\x01') {
            uVar16 = *(ushort *)((int)puVar18 + 0x2e);
            if (0xf < uVar16) {
              uVar16 = 0x10;
            }
            _rtw_memcpy(iVar14 + 0x278,puVar18 + 0xc,uVar16);
            iVar6 = strcmp(pcVar29,"WEP");
            if (iVar6 == 0) {
              if (3 < rtw_drv_log_level) {
                local_a8 = (uint)*(ushort *)((int)puVar18 + 0x2e);
                local_ac = (uint)*(byte *)(puVar18 + 9);
                local_b0 = (uint)*(byte *)(iVar14 + 0x26);
                local_b4 = (uint)*(byte *)(iVar14 + 0x25);
                local_b8 = (uint)*(byte *)(iVar14 + 0x24);
                local_bc = (uint)*(byte *)(iVar14 + 0x23);
                local_c0 = (undefined **)(uint)*(byte *)(iVar14 + 0x22);
                local_c4 = (char *)(uint)*(byte *)(iVar14 + 0x21);
                local_c8 = *(uint **)(iVar5 + 0x463c);
                printk("%s%sRTW: %s(%s) set WEP PTK of %02x:%02x:%02x:%02x:%02x:%02x idx:%u, len:%u\n"
                       ,&_LC2,&_LC2,"rtw_set_encryption");
              }
              *(undefined4 *)(iVar14 + 0x234) = 1;
              if (*(short *)((int)puVar18 + 0x2e) == 0xd) {
                *(undefined4 *)(iVar14 + 0x234) = 5;
              }
            }
            else {
              iVar6 = strcmp(pcVar29,"TKIP");
              if (iVar6 == 0) {
                if (3 < rtw_drv_log_level) {
                  local_a8 = (uint)*(ushort *)((int)puVar18 + 0x2e);
                  local_ac = (uint)*(byte *)(puVar18 + 9);
                  local_b0 = (uint)*(byte *)(iVar14 + 0x26);
                  local_b4 = (uint)*(byte *)(iVar14 + 0x25);
                  local_b8 = (uint)*(byte *)(iVar14 + 0x24);
                  local_bc = (uint)*(byte *)(iVar14 + 0x23);
                  local_c0 = (undefined **)(uint)*(byte *)(iVar14 + 0x22);
                  local_c4 = (char *)(uint)*(byte *)(iVar14 + 0x21);
                  local_c8 = *(uint **)(iVar5 + 0x463c);
                  printk("%s%sRTW: %s(%s) set TKIP PTK of %02x:%02x:%02x:%02x:%02x:%02x idx:%u, len:%u\n"
                         ,&_LC2,&_LC2,"rtw_set_encryption");
                }
                *(undefined4 *)(iVar14 + 0x234) = 2;
                _rtw_memcpy(iVar14 + 0x238,puVar18 + 0x10,8);
                _rtw_memcpy(iVar14 + 600,puVar18 + 0x12,8);
                *(undefined1 *)(iVar5 + 0x1dfa) = 1;
              }
              else {
                iVar6 = strcmp(pcVar29,"CCMP");
                if (iVar6 == 0) {
                  if (3 < rtw_drv_log_level) {
                    local_a8 = (uint)*(ushort *)((int)puVar18 + 0x2e);
                    local_ac = (uint)*(byte *)(puVar18 + 9);
                    local_b0 = (uint)*(byte *)(iVar14 + 0x26);
                    local_b4 = (uint)*(byte *)(iVar14 + 0x25);
                    local_b8 = (uint)*(byte *)(iVar14 + 0x24);
                    local_bc = (uint)*(byte *)(iVar14 + 0x23);
                    local_c0 = (undefined **)(uint)*(byte *)(iVar14 + 0x22);
                    local_c4 = (char *)(uint)*(byte *)(iVar14 + 0x21);
                    local_c8 = *(uint **)(iVar5 + 0x463c);
                    printk("%s%sRTW: %s(%s) set CCMP PTK of %02x:%02x:%02x:%02x:%02x:%02x idx:%u, len:%u\n"
                           ,&_LC2,&_LC2,"rtw_set_encryption");
                  }
                  *(undefined4 *)(iVar14 + 0x234) = 4;
                }
                else {
                  iVar6 = strcmp(pcVar29,"none");
                  if (iVar6 != 0) {
                    if (2 < rtw_drv_log_level) {
                      local_b0 = (uint)*(byte *)(iVar14 + 0x26);
                      local_b4 = (uint)*(byte *)(iVar14 + 0x25);
                      local_b8 = (uint)*(byte *)(iVar14 + 0x24);
                      local_bc = (uint)*(byte *)(iVar14 + 0x23);
                      local_c0 = (undefined **)(uint)*(byte *)(iVar14 + 0x22);
                      local_c4 = (char *)(uint)*(byte *)(iVar14 + 0x21);
                      local_c8 = *(uint **)(iVar5 + 0x463c);
                      printk("%s%sRTW: WARN %s(%s) set pairwise key of %02x:%02x:%02x:%02x:%02x:%02x, not support\n"
                             ,&_LC2,&_LC2,"rtw_set_encryption");
                    }
                    break;
                  }
                  if (3 < rtw_drv_log_level) {
                    local_ac = (uint)*(byte *)(puVar18 + 9);
                    local_b0 = (uint)*(byte *)(iVar14 + 0x26);
                    local_b4 = (uint)*(byte *)(iVar14 + 0x25);
                    local_b8 = (uint)*(byte *)(iVar14 + 0x24);
                    local_bc = (uint)*(byte *)(iVar14 + 0x23);
                    local_c0 = (undefined **)(uint)*(byte *)(iVar14 + 0x22);
                    local_c4 = (char *)(uint)*(byte *)(iVar14 + 0x21);
                    local_c8 = *(uint **)(iVar5 + 0x463c);
                    printk("%s%sRTW: %s(%s) clear pairwise key of %02x:%02x:%02x:%02x:%02x:%02x idx:%u\n"
                           ,&_LC2,&_LC2,"rtw_set_encryption");
                  }
                  *(undefined4 *)(iVar14 + 0x234) = 0;
                }
              }
            }
            bVar1 = *(byte *)(puVar18 + 0xb);
            bVar2 = *(byte *)((int)puVar18 + 0x2b);
            bVar3 = *(byte *)((int)puVar18 + 0x2a);
            bVar4 = *(byte *)((int)puVar18 + 0x29);
            *(uint *)(iVar14 + 0x298) =
                 (uint)*(byte *)((int)puVar18 + 0x25) | (uint)*(byte *)(puVar18 + 10) << 0x18 |
                 (uint)*(byte *)((int)puVar18 + 0x27) << 0x10 |
                 (uint)*(byte *)((int)puVar18 + 0x26) << 8;
            *(uint *)(iVar14 + 0x29c) =
                 (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 | (uint)bVar4;
            bVar1 = *(byte *)(puVar18 + 0xb);
            bVar2 = *(byte *)((int)puVar18 + 0x2b);
            bVar3 = *(byte *)((int)puVar18 + 0x2a);
            bVar4 = *(byte *)((int)puVar18 + 0x29);
            *(uint *)(iVar14 + 0x2a0) =
                 (uint)*(byte *)((int)puVar18 + 0x25) | (uint)*(byte *)(puVar18 + 10) << 0x18 |
                 (uint)*(byte *)((int)puVar18 + 0x27) << 0x10 |
                 (uint)*(byte *)((int)puVar18 + 0x26) << 8;
            *(uint *)(iVar14 + 0x2a4) =
                 (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 | (uint)bVar4;
            *(undefined4 *)(iVar14 + 0x230) = 0;
            if ((*(int *)(iVar14 + 0x234) != 0) &&
               (*(undefined1 *)(iVar14 + 0xbb0) = 1, *(int *)(iVar5 + 0x1e0c) == 7)) {
              *(uint *)(iVar14 + 0x220) = *(uint *)(iVar14 + 0x220) & 0xfeffffff;
            }
            rtw_ap_set_pairwise_key(iVar5,iVar14);
          }
          else if (2 < rtw_drv_log_level) {
            local_b0 = (uint)*(byte *)(iVar14 + 0x26);
            local_b4 = (uint)*(byte *)(iVar14 + 0x25);
            local_b8 = (uint)*(byte *)(iVar14 + 0x24);
            local_bc = (uint)*(byte *)(iVar14 + 0x23);
            local_c0 = (undefined **)(uint)*(byte *)(iVar14 + 0x22);
            local_c4 = (char *)(uint)*(byte *)(iVar14 + 0x21);
            local_c8 = *(uint **)(iVar5 + 0x463c);
            printk("%s%sRTW: WARN %s(%s) set group key of %02x:%02x:%02x:%02x:%02x:%02x, not support\n"
                   ,&_LC2,&_LC2,"rtw_set_encryption");
          }
        }
      }
    }
    break;
  default:
    if (rtw_drv_log_level < 4) {
      iVar5 = -0x5f;
    }
    else {
      printk("%s%sRTW: Unknown hostapd request: %d\n",&_LC2,&_LC2);
      iVar5 = -0x5f;
    }
    goto LAB_00076840;
  case 0x10:
    uVar16 = *(ushort *)(param_2 + 0x14);
    iVar5 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_c8 = (uint *)(uint)uVar16;
      printk("%s%sRTW: %s, len=%d\n",&_LC2,&_LC2,"rtw_set_beacon");
    }
    if ((*(uint *)(iVar5 + 0x18) & 0x10) == 0) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    _rtw_memcpy(iVar5 + 0x14c4,puVar18 + 3,2);
    uVar20 = (uint)(ushort)(*(short *)(iVar5 + 0x14c4) - 1);
    uVar17 = extraout_r2;
    uVar15 = uVar20;
    if (0x1f < uVar20) {
      uVar17 = 0x20;
      uVar15 = iVar5 + 0x1360;
    }
    if (0x1f < uVar20) {
      *(undefined2 *)(uVar15 + 0x164) = uVar17;
    }
    iVar5 = rtw_check_beacon_data(iVar5,(int)puVar18 + 0xe,(char *)((int)(uint)uVar16 + -0xe));
    if (iVar5 != 1) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    break;
  case 0x11:
    uVar16 = *(ushort *)(param_2 + 0x14);
    local_49._0_2_ = 0x5000;
    local_49._2_2_ = 0x4f2;
    iVar14 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_c8 = (uint *)(uint)uVar16;
      printk("%s%sRTW: %s, len=%d\n",&_LC2,&_LC2,"rtw_set_wps_beacon");
    }
    if ((*(uint *)(iVar14 + 0x18) & 0x10) == 0) {
      iVar5 = -0x16;
    }
    else {
      pcVar29 = (char *)((int)(uint)uVar16 + -0xe);
      if (*(int *)(iVar14 + 0x634) != 0) {
        _rtw_mfree(*(int *)(iVar14 + 0x634),*(undefined4 *)(iVar14 + 0x638));
        *(undefined4 *)(iVar14 + 0x634) = 0;
      }
      if ((int)pcVar29 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = _rtw_malloc(pcVar29);
        *(int *)(iVar14 + 0x634) = iVar5;
        *(char **)(iVar14 + 0x638) = pcVar29;
        if (iVar5 == 0) {
          if (rtw_drv_log_level < 4) {
            iVar5 = -0x16;
          }
          else {
            local_c8 = (uint *)0x1cf7;
            printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC2,&_LC2,"rtw_set_wps_beacon");
            iVar5 = -0x16;
          }
        }
        else {
          _rtw_memcpy(iVar5,(int)puVar18 + 0xe,pcVar29);
          local_c4 = "rtw_set_wps_beacon";
          iVar5 = 0;
          local_c8 = (uint *)0x0;
          _update_beacon(iVar14,0xdd,&local_49,1);
          *(undefined1 *)(iVar14 + 0xf3c) = 1;
        }
      }
    }
    goto LAB_00076814;
  case 0x12:
    uVar16 = *(ushort *)(param_2 + 0x14);
    iVar5 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_c8 = (uint *)(uint)uVar16;
      printk("%s%sRTW: %s, len=%d\n",&_LC2,&_LC2,"rtw_set_wps_probe_resp");
    }
    if ((*(uint *)(iVar5 + 0x18) & 0x10) == 0) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    pcVar29 = (char *)((int)(uint)uVar16 + -0xe);
    if (*(int *)(iVar5 + 0x63c) != 0) {
      _rtw_mfree(*(int *)(iVar5 + 0x63c),*(undefined4 *)(iVar5 + 0x640));
      *(undefined4 *)(iVar5 + 0x63c) = 0;
    }
    if (0 < (int)pcVar29) {
      iVar14 = _rtw_malloc(pcVar29);
      *(int *)(iVar5 + 0x63c) = iVar14;
      *(char **)(iVar5 + 0x640) = pcVar29;
      if (iVar14 == 0) {
        if (rtw_drv_log_level < 4) {
          iVar5 = -0x16;
        }
        else {
          local_c8 = (uint *)0x1d20;
          printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC2,&_LC2,"rtw_set_wps_probe_resp");
          iVar5 = -0x16;
        }
        goto LAB_00076840;
      }
      _rtw_memcpy(iVar14,(int)puVar18 + 0xe,pcVar29);
    }
    break;
  case 0x13:
    uVar16 = *(ushort *)(param_2 + 0x14);
    iVar5 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_c8 = (uint *)(uint)uVar16;
      printk("%s%sRTW: %s, len=%d\n",&_LC2,&_LC2,"rtw_set_wps_assoc_resp");
    }
    if ((*(uint *)(iVar5 + 0x18) & 0x10) == 0) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    pcVar29 = (char *)((int)(uint)uVar16 + -0xe);
    if (*(int *)(iVar5 + 0x644) != 0) {
      _rtw_mfree(*(int *)(iVar5 + 0x644),*(undefined4 *)(iVar5 + 0x648));
      *(undefined4 *)(iVar5 + 0x644) = 0;
    }
    if (0 < (int)pcVar29) {
      iVar14 = _rtw_malloc(pcVar29);
      *(int *)(iVar5 + 0x644) = iVar14;
      *(char **)(iVar5 + 0x648) = pcVar29;
      if (iVar14 == 0) {
        if (rtw_drv_log_level < 4) {
          iVar5 = -0x16;
        }
        else {
          local_c8 = (uint *)0x1d43;
          printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC2,&_LC2,"rtw_set_wps_assoc_resp");
          iVar5 = -0x16;
        }
        goto LAB_00076840;
      }
      _rtw_memcpy(iVar14,(int)puVar18 + 0xe,pcVar29);
    }
    break;
  case 0x14:
    uVar16 = *(ushort *)(param_2 + 0x14);
    iVar5 = *(int *)(param_1 + 0x480);
    local_5c[0] = 0;
    if ((*(uint *)(iVar5 + 0x18) & 0x10) == 0) {
      iVar5 = -1;
    }
    else if (*(char *)(puVar18 + 3) == -0x16) {
      bVar1 = *(byte *)((int)puVar18 + 0xd);
      *(byte *)(iVar5 + 0xad9) = bVar1;
      iVar14 = rtw_get_ie((int)puVar18 + 0xe,0,local_5c,uVar16 - 0xe);
      if ((iVar14 != 0) && (local_5c[0] - 1 < 0x20)) {
        _rtw_memcpy(&local_49,iVar14 + 2);
        *(undefined1 *)((int)&local_49 + local_5c[0]) = 0;
        _rtw_memcpy(iVar5 + 0x115,&local_49);
        *(uint *)(iVar5 + 0x111) = local_5c[0];
        _rtw_memcpy(iVar5 + 0xb4e,&local_49);
        *(uint *)(iVar5 + 0xb4a) = local_5c[0];
      }
      if (rtw_drv_log_level < 4) {
        iVar5 = 0;
      }
      else {
        local_bc = local_5c[0];
        local_c0 = (undefined **)&local_49;
        local_c8 = *(uint **)(iVar5 + 0x463c);
        local_c4 = (char *)(uint)bVar1;
        printk("%s%sRTW: %s(%s) ignore_broadcast_ssid:%d, %s,%d\n",&_LC2,&_LC2,"rtw_set_hidden_ssid"
              );
        iVar5 = 0;
      }
    }
    else {
      iVar5 = -0x16;
    }
    goto LAB_00076814;
  case 0x15:
    if ((*(uint *)(*(int *)(param_1 + 0x480) + 0x18) & 0x10) == 0) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    rtw_set_macaddr_acl(*(int *)(param_1 + 0x480),1,puVar18[3]);
    break;
  case 0x16:
    if ((*(uint *)(*(int *)(param_1 + 0x480) + 0x18) & 0x10) == 0) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    if ((puVar18[1] == -1) && (*(short *)(puVar18 + 2) == -1)) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    iVar5 = rtw_acl_add_sta(*(int *)(param_1 + 0x480),1,puVar18 + 1);
    goto LAB_00076814;
  case 0x17:
    if ((*(uint *)(*(int *)(param_1 + 0x480) + 0x18) & 0x10) == 0) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    if ((puVar18[1] == -1) && (*(short *)(puVar18 + 2) == -1)) {
      iVar5 = -0x16;
      goto LAB_00076840;
    }
    iVar5 = rtw_acl_remove_sta(*(int *)(param_1 + 0x480),1,puVar18 + 1);
LAB_00076814:
    if (iVar5 != 0) goto LAB_00076840;
  }
  uVar15 = *(uint *)(param_2 + 0x10);
  uVar20 = (uint)*(ushort *)(param_2 + 0x14);
  uVar33 = *(uint *)(((uint)&local_c8 & 0xffffe000) + 8);
  if (!CARRY4(uVar15,uVar20) && uVar15 + uVar20 <= uVar33) {
    uVar33 = 0;
  }
  if (uVar33 == 0) {
    uVar20 = arm_copy_to_user(uVar15,puVar18);
  }
  if (uVar20 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = -0xe;
  }
LAB_00076840:
  _rtw_mfree(puVar18,*(undefined2 *)(param_2 + 0x14));
  return iVar5;
code_r0x00077b70:
  uVar20 = uVar20 + 1;
  pcVar29 = pcVar29 + 0x18;
  if (uVar20 == 0x34) goto code_r0x00077b7e;
  goto LAB_00077b64;
code_r0x00077b7e:
  iVar5 = -0x5f;
  ppuVar30 = (undefined **)0x0;
LAB_000780ea:
  _rtw_mfree(puVar8,uVar15);
  pcVar29 = (char *)0x0;
  if (ppuVar30 == (undefined **)0x0) goto LAB_00078110;
LAB_000780fa:
  _rtw_mfree(ppuVar30,0x1000);
LAB_00078104:
  if (pcVar29 != (char *)0x0) {
    _rtw_mfree(pcVar29,0x1000);
  }
LAB_00078110:
  uVar15 = *(uint *)(param_2 + 0x10);
  uVar20 = *(uint *)(((uint)&local_c8 & 0xffffe000) + 8);
  if (uVar15 < 0xfffffff8 && uVar15 + 8 <= uVar20) {
    uVar20 = 0;
  }
  if (uVar20 != 0) {
    return -0xe;
  }
  iVar14 = arm_copy_to_user(uVar15,&local_7c,8);
  if (iVar14 == 0) {
    return iVar5;
  }
  return -0xe;
}
