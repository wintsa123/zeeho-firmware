// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、dbg_rtw_zmalloc、CARRY4、arm_copy_from_user、rtw_pm_set_lps，使用字符串 "rtw_mp_efuse_get"，并访问全局量 LAB_00070e2e，根据条件分支处理。
// 名称：FUN_00070b8c
// 地址：0x70b8c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_00070b8c(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  char *pcVar4;
  size_t sVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  char **ppcVar18;
  int iVar19;
  byte *pbVar20;
  char *pcVar21;
  char *local_c0;
  char *local_bc;
  char *local_b8;
  int local_b4;
  int local_b0;
  char *local_ac;
  uint *local_a8;
  byte *local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;
  char *local_94;
  uint local_90;
  undefined2 *local_8c;
  byte local_82 [64];
  ushort local_42;
  ushort local_40;
  ushort local_3e;
  char *local_3c;
  int local_38;
  int local_34;
  undefined1 auStack_30 [4];
  char *local_2c [2];

  iVar14 = *(int *)(param_1 + 0x480);
  iVar19 = *(int *)(iVar14 + 0x4558);
  local_3c = (char *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_3e = 0;
  local_40 = 0;
  local_42 = 0;
  local_82[0] = 0;
  local_b8 = param_4;
  local_b0 = iVar14;
  local_a8 = param_3;
  memset(local_82 + 1,0,0x3f);
  iVar14 = *(int *)(iVar14 + 0x14);
  local_a4 = (byte *)dbg_rtw_zmalloc(0x400,1,"rtw_mp_efuse_get",0x2154);
  if (local_a4 == (byte *)0x0) {
    local_b4 = -0xc;
    local_90 = 0xb;
    goto LAB_00070e2e;
  }
  local_ac = (char *)dbg_rtw_zmalloc(0x400,1,"rtw_mp_efuse_get",0x2159);
  if (local_ac == (char *)0x0) {
    local_b4 = -0xc;
    local_90 = 0xb;
  }
  else {
    uVar6 = *param_3;
    uVar11 = (uint)(ushort)param_3[1];
    uVar9 = *(uint *)(((uint)&local_c0 & 0xffffe000) + 8);
    if (!CARRY4(uVar6,uVar11) && uVar6 + uVar11 <= uVar9) {
      uVar9 = 0;
    }
    if (uVar9 == 0) {
      uVar6 = arm_copy_from_user(param_4,uVar6,uVar11);
    }
    else {
      uVar6 = uVar11;
    }
    pcVar12 = local_b8;
    if (uVar6 == 0) {
      local_b8[(ushort)local_a8[1]] = '\0';
      local_90 = (uint)*(byte *)(iVar14 + 0xbec);
      rtw_pm_set_lps(local_b0);
      local_2c[0] = pcVar12;
      if (3 < rtw_drv_log_level) {
        local_c0 = local_b8;
        printk("%s%sRTW: %s: in=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
      }
      uVar2 = 0;
      ppcVar18 = &local_3c;
      while( true ) {
        pcVar4 = strsep(local_2c,",");
        pcVar12 = local_3c;
        bVar1 = 2 < uVar2;
        uVar2 = uVar2 + 1;
        if (bVar1 || pcVar4 == (char *)0x0) break;
        *ppcVar18 = pcVar4;
        ppcVar18 = ppcVar18 + 1;
      }
      local_b4 = strcmp(local_3c,"status");
      if (local_b4 == 0) {
        pcVar12 = "FAIL";
        pcVar4 = "FAIL";
        if (*(char *)(iVar19 + 0x372) != '\x01') {
          pcVar4 = "OK";
        }
        if (*(char *)(iVar19 + 0x371) != '\x01') {
          pcVar12 = "OK";
        }
        sprintf(local_b8,"Load File efuse=%s,Load File MAC=%s",pcVar12,pcVar4);
      }
      else {
        local_b4 = strcmp(pcVar12,"drvmap");
        if (local_b4 == 0) {
          local_c0 = (char *)0x0;
          EFUSE_GetEfuseDefinition(local_b0,0,4,&local_3e);
          local_9c = (char *)((uint)_LANCHOR1 * 0x200);
          pcVar12 = local_9c + iVar19 + 0x374;
          local_a0 = (char *)((uint)local_3e + (uint)_LANCHOR1 * -0x200);
          if (local_a0 < (char *)0x201) {
            _LANCHOR1 = 0;
            local_b8[0] = '\n';
            local_b8[1] = '\0';
            pcVar4 = (char *)0x0;
            if (local_a0 != (char *)0x0) goto LAB_00070ea6;
          }
          else {
            _LANCHOR1 = _LANCHOR1 + 1;
            local_b8[0] = '\n';
            local_b8[1] = '\0';
            local_a0 = (char *)0x200;
LAB_00070ea6:
            pcVar21 = (char *)0x0;
            local_98 = "0x%02x\t";
            local_94 = "\t";
            do {
              pcVar4 = local_b8;
              sVar5 = strlen(local_b8);
              iVar14 = sprintf(pcVar4 + sVar5,local_98,local_9c + (int)pcVar21);
              pbVar15 = (byte *)(pcVar21 + -1 + (int)pcVar12);
              pcVar4 = pcVar4 + sVar5 + iVar14;
              do {
                pcVar13 = pcVar4;
                pbVar15 = pbVar15 + 1;
                sprintf(pcVar13,"%02X ",(uint)*pbVar15);
                pcVar4 = pcVar13 + 3;
              } while (pbVar15 != (byte *)(pcVar12 + 7 + (int)pcVar21));
              *(undefined2 *)(pcVar13 + 3) = *(undefined2 *)local_94;
              pcVar13 = pcVar13 + 4;
              pbVar15 = (byte *)(pcVar21 + 8 + (int)pcVar12);
              do {
                pcVar4 = pcVar13;
                pbVar17 = pbVar15 + 1;
                sprintf(pcVar4,"%02X ",(uint)*pbVar15);
                pcVar13 = pcVar4 + 3;
                pbVar15 = pbVar17;
              } while ((byte *)(pcVar21 + (int)(pcVar12 + 0x10)) != pbVar17);
              pcVar13[0] = '\n';
              pcVar13[1] = '\0';
              pcVar21 = (char *)((uint)(pcVar21 + 0x10) & 0xffff);
            } while (pcVar21 < local_a0);
            pcVar4 = pcVar4 + 4;
          }
          pcVar12 = (char *)(uint)local_3e;
          if (local_a0 + (int)local_9c < pcVar12) {
            sprintf(pcVar4,"\t...more (left:%d/%d)\n",(int)pcVar12 - (int)(local_a0 + (int)local_9c)
                    ,(int)pcVar12);
          }
        }
        else {
          local_b4 = strcmp(pcVar12,"realmap");
          iVar14 = local_b0;
          if (local_b4 != 0) {
            local_b4 = strcmp(pcVar12,"rmap");
            iVar14 = local_34;
            if (local_b4 == 0) {
              if ((local_38 == 0) || (local_34 == 0)) {
                if (rtw_drv_log_level < 4) {
                  local_b4 = -0x16;
                }
                else {
                  printk("%s%sRTW: %s: rmap Fail!! Parameters error!\n",&_LC2,&_LC2,
                         "rtw_mp_efuse_get");
                  local_b4 = -0x16;
                }
              }
              else {
                uVar6 = simple_strtoul(local_38,auStack_30,0x10);
                if (3 < rtw_drv_log_level) {
                  local_c0 = (char *)(uVar6 & 0xffff);
                  printk("%s%sRTW: %s: addr=%x\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
                }
                uVar2 = simple_strtoul(iVar14,auStack_30,10);
                if (uVar2 == 0) {
                  if (rtw_drv_log_level < 4) {
                    local_b4 = -0x16;
                  }
                  else {
                    printk("%s%sRTW: %s: rmap Fail!! cnts error!\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
                    local_b4 = -0x16;
                  }
                }
                else {
                  if (3 < rtw_drv_log_level) {
                    local_c0 = (char *)(uint)uVar2;
                    printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
                  }
                  local_c0 = (char *)0x0;
                  EFUSE_GetEfuseDefinition(local_b0,0,4,&local_40);
                  if ((char *)(uint)local_40 < (char *)(uint)uVar2 + (uVar6 & 0xffff)) {
                    if (rtw_drv_log_level < 4) {
                      local_b4 = -0x16;
                    }
                    else {
                      local_c0 = (char *)(uVar6 & 0xffff);
                      local_bc = (char *)(uint)uVar2;
                      printk("%s%sRTW: %s: addr(0x%X)+cnts(%d) parameter error!\n",&_LC2,&_LC2,
                             "rtw_mp_efuse_get");
                      local_b4 = -0x16;
                    }
                  }
                  else {
                    iVar14 = rtw_efuse_mask_map_read
                                       (local_b0,(char *)(uVar6 & 0xffff),uVar2,local_a4);
                    if (iVar14 == 0) {
                      if (rtw_drv_log_level < 4) {
                        local_b4 = -0xe;
                      }
                      else {
                        printk("%s%sRTW: %s: rtw_efuse_mask_map_read error!\n",&_LC2,&_LC2,
                               "rtw_mp_efuse_get");
                        local_b4 = -0xe;
                      }
                    }
                    else {
                      *local_b8 = '\0';
                      pbVar15 = local_a4 + -1;
                      pbVar17 = local_a4 + (ushort)(uVar2 - 1);
                      pcVar12 = local_b8;
                      do {
                        pbVar15 = pbVar15 + 1;
                        sprintf(pcVar12,"0x%02X ",(uint)*pbVar15);
                        pcVar12 = pcVar12 + 5;
                      } while (pbVar17 != pbVar15);
                    }
                  }
                }
              }
              goto LAB_00070e02;
            }
            local_b4 = strcmp(pcVar12,"realraw");
            if (local_b4 != 0) {
              local_b4 = strcmp(pcVar12,"btrealraw");
              if (local_b4 != 0) {
                local_b4 = strcmp(pcVar12,"mac");
                iVar14 = local_b0;
                if (local_b4 == 0) {
                  iVar19 = hal_efuse_macaddr_offset(local_b0);
                  if (iVar19 == -1) {
                    local_b4 = -0xe;
                  }
                  else {
                    uVar2 = hal_efuse_macaddr_offset(iVar14);
                    pcVar12 = (char *)(uint)uVar2;
                    local_c0 = (char *)0x0;
                    EFUSE_GetEfuseDefinition(iVar14,0,4,&local_40);
                    if ((char *)(uint)local_40 < pcVar12 + 6) {
                      if (rtw_drv_log_level < 4) {
                        local_b4 = -0xe;
                      }
                      else {
                        local_bc = (char *)0x6;
                        local_c0 = pcVar12;
                        printk("%s%sRTW: %s: addr(0x%02x)+cnts(%d) parameter error!\n",&_LC2,&_LC2,
                               "rtw_mp_efuse_get");
                        local_b4 = -0xe;
                      }
                    }
                    else {
                      iVar14 = rtw_efuse_mask_map_read(local_b0,pcVar12,6,local_a4);
                      pbVar15 = local_a4;
                      pcVar12 = local_b8;
                      if (iVar14 == 0) {
                        if (rtw_drv_log_level < 4) {
                          local_b4 = -0xe;
                        }
                        else {
                          printk("%s%sRTW: %s: rtw_efuse_mask_map_read error!\n",&_LC2,&_LC2,
                                 "rtw_mp_efuse_get");
                          local_b4 = -0xe;
                        }
                      }
                      else {
                        *local_b8 = '\0';
                        sprintf(local_b8,"%02X",(uint)*local_a4);
                        pcVar12 = pcVar12 + 2;
                        pbVar17 = pbVar15 + 5;
                        do {
                          pcVar12[0] = ':';
                          pcVar12[1] = '\0';
                          pbVar15 = pbVar15 + 1;
                          sprintf(pcVar12 + 1,"%02X",(uint)*pbVar15);
                          pcVar12 = pcVar12 + 3;
                        } while (pbVar17 != pbVar15);
                      }
                    }
                  }
                }
                else {
                  local_b4 = strcmp(pcVar12,"vidpid");
                  if (local_b4 == 0) {
                    local_c0 = (char *)0x0;
                    EFUSE_GetEfuseDefinition(local_b0,0,4,&local_40);
                    if (local_40 < 4) {
                      if (rtw_drv_log_level < 4) {
                        local_b4 = -0xe;
                      }
                      else {
                        local_bc = (char *)0x4;
                        local_c0 = (char *)0x0;
                        printk("%s%sRTW: %s: addr(0x%02x)+cnts(%d) parameter error!\n",&_LC2,&_LC2,
                               "rtw_mp_efuse_get");
                        local_b4 = -0xe;
                      }
                    }
                    else {
                      iVar14 = rtw_efuse_mask_map_read(local_b0,0,4,local_a4);
                      pbVar15 = local_a4;
                      pcVar12 = local_b8;
                      if (iVar14 == 0) {
                        if (rtw_drv_log_level < 4) {
                          local_b4 = -0xe;
                        }
                        else {
                          printk("%s%sRTW: %s: rtw_efuse_access error!!\n",&_LC2,&_LC2,
                                 "rtw_mp_efuse_get");
                          local_b4 = -0xe;
                        }
                      }
                      else {
                        *local_b8 = '\0';
                        sprintf(local_b8,"0x%02X",(uint)*local_a4);
                        pcVar12 = pcVar12 + 4;
                        pbVar17 = pbVar15 + 3;
                        do {
                          pcVar12[0] = ',';
                          pcVar12[1] = '\0';
                          pbVar15 = pbVar15 + 1;
                          sprintf(pcVar12 + 1,"0x%02X",(uint)*pbVar15);
                          pcVar12 = pcVar12 + 5;
                        } while (pbVar17 != pbVar15);
                      }
                    }
                  }
                  else {
                    local_b4 = strcmp(pcVar12,"ableraw");
                    if (local_b4 == 0) {
                      iVar14 = efuse_GetavailableSize(local_b0);
                      sprintf(local_b8,"[available raw size]= %d bytes\n",iVar14 - (uint)local_42);
                    }
                    else {
                      local_b4 = strcmp(pcVar12,"btableraw");
                      iVar14 = local_b0;
                      if (local_b4 == 0) {
                        efuse_bt_GetCurrentSize(local_b0,&local_42);
                        iVar14 = efuse_bt_GetMaxSize(iVar14);
                        sprintf(local_b8,"[available raw size]= %d bytes\n",iVar14 - (uint)local_42)
                        ;
                      }
                      else {
                        local_b4 = strcmp(pcVar12,"btfmap");
                        iVar14 = local_b0;
                        if (local_b4 == 0) {
                          BTEfuse_PowerSwitch(local_b0,1);
                          local_3e = 0x400;
                          iVar14 = rtw_BT_efuse_map_read(iVar14,0,0x400,iVar19 + 0x1fa9);
                          pcVar12 = local_b8;
                          if (iVar14 == 0) {
                            if (rtw_drv_log_level < 4) {
                              local_b4 = -0xe;
                            }
                            else {
                              printk("%s%sRTW: %s: rtw_BT_efuse_map_read Fail!!\n",&_LC2,&_LC2,
                                     "rtw_mp_efuse_get");
                              local_b4 = -0xe;
                            }
                          }
                          else {
                            local_b8[0] = '\n';
                            local_b8[1] = '\0';
                            pbVar15 = (byte *)(iVar19 + 0x1fb1);
                            pbVar17 = (byte *)(iVar19 + 0x1fb9);
                            local_a0 = "0x%03x\t";
                            do {
                              sVar5 = strlen(pcVar12);
                              pcVar4 = pcVar12 + sVar5;
                              iVar14 = sprintf(pcVar4,local_a0,pbVar15 + (-0x1fb1 - iVar19));
                              pbVar16 = pbVar15 + -8;
                              pcVar4 = pcVar4 + iVar14;
                              do {
                                pcVar21 = pcVar4;
                                pbVar20 = pbVar16 + 1;
                                sprintf(pcVar21,"%02X ",(uint)*pbVar16);
                                pcVar4 = pcVar21 + 3;
                                pbVar16 = pbVar20;
                              } while (pbVar15 != pbVar20);
                              pcVar4[0] = '\t';
                              pcVar4[1] = '\0';
                              pcVar21 = pcVar21 + 4;
                              do {
                                pbVar16 = pbVar20 + 1;
                                sprintf(pcVar21,"%02X ",(uint)*pbVar20);
                                pcVar21 = pcVar21 + 3;
                                pbVar20 = pbVar16;
                              } while (pbVar17 != pbVar16);
                              pcVar21[0] = '\n';
                              pcVar21[1] = '\0';
                              pbVar15 = pbVar15 + 0x10;
                              pbVar17 = pbVar17 + 0x10;
                            } while (pbVar15 != (byte *)(iVar19 + 0x21b1));
                          }
                        }
                        else {
                          local_b4 = strcmp(pcVar12,"btbmap");
                          iVar14 = local_b0;
                          if (local_b4 == 0) {
                            BTEfuse_PowerSwitch(local_b0,1);
                            local_3e = 0x400;
                            iVar14 = rtw_BT_efuse_map_read(iVar14,0,0x400,iVar19 + 0x1fa9);
                            pcVar12 = local_b8;
                            if (iVar14 == 0) {
                              if (rtw_drv_log_level < 4) {
                                local_b4 = -0xe;
                              }
                              else {
                                printk("%s%sRTW: %s: rtw_BT_efuse_map_read Fail!!\n",&_LC2,&_LC2,
                                       "rtw_mp_efuse_get");
                                local_b4 = -0xe;
                              }
                            }
                            else {
                              local_b8[0] = '\n';
                              local_b8[1] = '\0';
                              pbVar15 = (byte *)(iVar19 + 0x21b1);
                              pbVar17 = (byte *)(iVar19 + 0x21b9);
                              local_a0 = "0x%03x\t";
                              do {
                                sVar5 = strlen(pcVar12);
                                pcVar4 = pcVar12 + sVar5;
                                iVar14 = sprintf(pcVar4,local_a0,pbVar15 + (-0x1fb1 - iVar19));
                                pcVar4 = pcVar4 + iVar14;
                                pbVar16 = pbVar15 + -8;
                                do {
                                  pcVar21 = pcVar4;
                                  pbVar20 = pbVar16 + 1;
                                  sprintf(pcVar21,"%02X ",(uint)*pbVar16);
                                  pcVar4 = pcVar21 + 3;
                                  pbVar16 = pbVar20;
                                } while (pbVar20 != pbVar15);
                                pcVar4[0] = '\t';
                                pcVar4[1] = '\0';
                                pcVar21 = pcVar21 + 4;
                                pbVar16 = pbVar15;
                                do {
                                  pbVar20 = pbVar16 + 1;
                                  sprintf(pcVar21,"%02X ",(uint)*pbVar16);
                                  pcVar21 = pcVar21 + 3;
                                  pbVar16 = pbVar20;
                                } while (pbVar20 != pbVar17);
                                pcVar21[0] = '\n';
                                pcVar21[1] = '\0';
                                pbVar15 = pbVar15 + 0x10;
                                pbVar17 = pbVar17 + 0x10;
                              } while (pbVar15 != (byte *)(iVar19 + 0x23b1));
                            }
                          }
                          else {
                            local_b4 = strcmp(pcVar12,"btrmap");
                            iVar14 = local_b0;
                            if (local_b4 == 0) {
                              _rtw_write8(local_b0,0xa3,5);
                              pcVar12 = (char *)_rtw_read8(iVar14,0xa0);
                              if (3 < rtw_drv_log_level) {
                                local_c0 = pcVar12;
                                printk("%s%sRTW: %s: Check 0xa0 BT Status =0x%x\n",&_LC2,&_LC2,
                                       "rtw_mp_efuse_get");
                              }
                              iVar19 = local_34;
                              iVar14 = local_38;
                              if (pcVar12 == (char *)0x4) {
                                if (local_38 == 0) {
                                  local_b4 = -0x16;
                                }
                                else if (local_34 == 0) {
                                  local_b4 = -0x16;
                                }
                                else {
                                  BTEfuse_PowerSwitch(local_b0,1);
                                  uVar2 = simple_strtoul(iVar14,auStack_30,0x10);
                                  if (3 < rtw_drv_log_level) {
                                    local_c0 = (char *)(uint)uVar2;
                                    printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_get"
                                          );
                                  }
                                  uVar3 = simple_strtoul(iVar19,auStack_30,10);
                                  if (uVar3 == 0) {
                                    if (rtw_drv_log_level < 4) {
                                      local_b4 = -0x16;
                                    }
                                    else {
                                      printk("%s%sRTW: %s: btrmap Fail!! cnts error!\n",&_LC2,&_LC2,
                                             "rtw_mp_efuse_get");
                                      local_b4 = -0x16;
                                    }
                                  }
                                  else {
                                    if (3 < rtw_drv_log_level) {
                                      local_c0 = (char *)(uint)uVar3;
                                      printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_get"
                                            );
                                    }
                                    iVar14 = rtw_BT_efuse_map_read
                                                       (local_b0,(char *)(uint)uVar2,uVar3,local_a4)
                                    ;
                                    if (iVar14 == 0) {
                                      if (rtw_drv_log_level < 4) {
                                        local_b4 = -0xe;
                                      }
                                      else {
                                        printk("%s%sRTW: %s: rtw_BT_efuse_map_read error!!\n",&_LC2,
                                               &_LC2,"rtw_mp_efuse_get");
                                        local_b4 = -0xe;
                                      }
                                    }
                                    else {
                                      *local_b8 = '\0';
                                      pbVar15 = local_a4 + -1;
                                      pbVar17 = local_a4 + (ushort)(uVar3 - 1);
                                      pcVar12 = local_b8;
                                      do {
                                        pbVar15 = pbVar15 + 1;
                                        sprintf(pcVar12," 0x%02X ",(uint)*pbVar15);
                                        pcVar12 = pcVar12 + 6;
                                      } while (pbVar15 != pbVar17);
                                      if (3 < rtw_drv_log_level) {
                                        local_bc = local_b8;
                                        local_c0 = *(char **)(local_b0 + 0x46a4);
                                        printk("%s%sRTW: %s(%s): BT MAC=[%s]\n",&_LC2,&_LC2,
                                               "rtw_mp_efuse_get");
                                      }
                                    }
                                  }
                                }
                              }
                              else {
                                pcVar12 = "BT Status not Active ,can\'t to read BT eFuse\n";
                                pcVar4 = local_b8;
                                do {
                                  pcVar13 = pcVar4;
                                  pcVar21 = pcVar12;
                                  uVar7 = *(undefined4 *)(pcVar21 + 4);
                                  uVar8 = *(undefined4 *)(pcVar21 + 8);
                                  uVar10 = *(undefined4 *)(pcVar21 + 0xc);
                                  *(undefined4 *)pcVar13 = *(undefined4 *)pcVar21;
                                  *(undefined4 *)(pcVar13 + 4) = uVar7;
                                  *(undefined4 *)(pcVar13 + 8) = uVar8;
                                  *(undefined4 *)(pcVar13 + 0xc) = uVar10;
                                  pcVar4 = pcVar13 + 0x10;
                                  pcVar12 = pcVar21 + 0x10;
                                } while (pcVar21 + 0x10 != "ead BT eFuse\n");
                                uVar7 = *(undefined4 *)(pcVar21 + 0x14);
                                uVar8 = *(undefined4 *)(pcVar21 + 0x18);
                                pcVar4[0] = 'e';
                                pcVar4[1] = 'a';
                                pcVar4[2] = 'd';
                                pcVar4[3] = ' ';
                                *(undefined4 *)(pcVar13 + 0x14) = uVar7;
                                *(undefined4 *)(pcVar13 + 0x18) = uVar8;
                                *(undefined2 *)(pcVar13 + 0x1c) = *(undefined2 *)(pcVar21 + 0x1c);
                              }
                            }
                            else {
                              local_b4 = strcmp(pcVar12,"btffake");
                              if (local_b4 == 0) {
                                local_b8[0] = '\n';
                                local_b8[1] = '\0';
                                pbVar15 = (byte *)(iVar19 + 0x37b4);
                                pbVar17 = (byte *)(iVar19 + 0x37bc);
                                local_b4 = 0;
                                do {
                                  pcVar12 = local_b8;
                                  sVar5 = strlen(local_b8);
                                  iVar14 = sprintf(pcVar12 + sVar5,"0x%03x\t",
                                                   (uint)(pbVar15 + (-0x37b4 - iVar19)));
                                  pcVar12 = pcVar12 + sVar5 + iVar14;
                                  pbVar16 = pbVar15 + -8;
                                  do {
                                    pcVar4 = pcVar12;
                                    pbVar20 = pbVar16 + 1;
                                    sprintf(pcVar4,"%02X ",(uint)*pbVar16);
                                    pcVar12 = pcVar4 + 3;
                                    pbVar16 = pbVar20;
                                  } while (pbVar20 != pbVar15);
                                  pcVar12[0] = '\t';
                                  pcVar12[1] = '\0';
                                  pcVar4 = pcVar4 + 4;
                                  pbVar16 = pbVar15;
                                  do {
                                    pbVar20 = pbVar16 + 1;
                                    sprintf(pcVar4,"%02X ",(uint)*pbVar16);
                                    pcVar4 = pcVar4 + 3;
                                    pbVar16 = pbVar20;
                                  } while (pbVar20 != pbVar17);
                                  pcVar4[0] = '\n';
                                  pcVar4[1] = '\0';
                                  pbVar15 = pbVar15 + 0x10;
                                  pbVar17 = pbVar17 + 0x10;
                                } while (pbVar15 != (byte *)(iVar19 + 0x39b4));
                              }
                              else {
                                local_b4 = strcmp(pcVar12,"btbfake");
                                if (local_b4 == 0) {
                                  local_b8[0] = '\n';
                                  local_b8[1] = '\0';
                                  pbVar15 = (byte *)(iVar19 + 0x39b4);
                                  pbVar17 = (byte *)(iVar19 + 0x39bc);
                                  local_b4 = 0;
                                  do {
                                    pcVar12 = local_b8;
                                    sVar5 = strlen(local_b8);
                                    iVar14 = sprintf(pcVar12 + sVar5,"0x%03x\t",
                                                     (uint)(pbVar15 + (-0x37b4 - iVar19)));
                                    pcVar12 = pcVar12 + sVar5 + iVar14;
                                    pbVar16 = pbVar15 + -8;
                                    do {
                                      pcVar4 = pcVar12;
                                      pbVar20 = pbVar16 + 1;
                                      sprintf(pcVar4,"%02X ",(uint)*pbVar16);
                                      pcVar12 = pcVar4 + 3;
                                      pbVar16 = pbVar20;
                                    } while (pbVar20 != pbVar15);
                                    pcVar12[0] = '\t';
                                    pcVar12[1] = '\0';
                                    pcVar4 = pcVar4 + 4;
                                    pbVar16 = pbVar15;
                                    do {
                                      pbVar20 = pbVar16 + 1;
                                      sprintf(pcVar4,"%02X ",(uint)*pbVar16);
                                      pcVar4 = pcVar4 + 3;
                                      pbVar16 = pbVar20;
                                    } while (pbVar20 != pbVar17);
                                    pcVar4[0] = '\n';
                                    pcVar4[1] = '\0';
                                    pbVar15 = pbVar15 + 0x10;
                                    pbVar17 = pbVar17 + 0x10;
                                  } while (pbVar15 != (byte *)(iVar19 + 0x3bb4));
                                }
                                else {
                                  local_b4 = strcmp(pcVar12,"wlrfkmap");
                                  if (local_b4 == 0) {
                                    local_c0 = (char *)0x0;
                                    EFUSE_GetEfuseDefinition(local_b0,0,4,&local_3e);
                                    uVar6 = (uint)DAT_001c7118;
                                    local_a0 = (char *)(uVar6 << 9);
                                    iVar14 = iVar19 + 4000 + uVar6 * 0x200;
                                    pcVar12 = (char *)((uint)local_3e + uVar6 * -0x200);
                                    if (pcVar12 < (char *)0x201) {
                                      DAT_001c7118 = 0;
                                      local_b8[0] = '\n';
                                      local_b8[1] = '\0';
                                      if (pcVar12 != (char *)0x0) goto LAB_00071f9e;
                                      pcVar4 = (char *)0x0;
                                    }
                                    else {
                                      DAT_001c7118 = DAT_001c7118 + 1;
                                      local_b8[0] = '\n';
                                      local_b8[1] = '\0';
                                      pcVar12 = (char *)0x200;
LAB_00071f9e:
                                      pcVar21 = (char *)0x0;
                                      local_98 = "0x%02x\t";
                                      local_94 = "\t";
                                      do {
                                        pcVar4 = local_b8;
                                        sVar5 = strlen(local_b8);
                                        iVar19 = sprintf(pcVar4 + sVar5,local_98,
                                                         local_a0 + (int)pcVar21);
                                        pbVar15 = (byte *)(pcVar21 + iVar14 + -1);
                                        pcVar4 = pcVar4 + sVar5 + iVar19;
                                        local_9c = pcVar21;
                                        do {
                                          pcVar13 = pcVar4;
                                          pbVar15 = pbVar15 + 1;
                                          sprintf(pcVar13,"%02X ",(uint)*pbVar15);
                                          pcVar4 = pcVar13 + 3;
                                        } while (pbVar15 != (byte *)(pcVar21 + iVar14 + 7));
                                        *(undefined2 *)(pcVar13 + 3) = *(undefined2 *)local_94;
                                        pbVar17 = (byte *)(local_9c + iVar14 + 0x10);
                                        pcVar13 = pcVar13 + 4;
                                        pbVar15 = (byte *)(pcVar21 + iVar14 + 8);
                                        do {
                                          pcVar4 = pcVar13;
                                          pbVar16 = pbVar15 + 1;
                                          sprintf(pcVar4,"%02X ",(uint)*pbVar15);
                                          pcVar13 = pcVar4 + 3;
                                          pbVar15 = pbVar16;
                                        } while (pbVar16 != pbVar17);
                                        pcVar13[0] = '\n';
                                        pcVar13[1] = '\0';
                                        pcVar21 = (char *)((uint)(pcVar21 + 0x10) & 0xffff);
                                      } while (pcVar21 < pcVar12);
                                      pcVar4 = pcVar4 + 4;
                                    }
                                    if (pcVar12 + (int)local_a0 < (char *)(uint)local_3e) {
                                      builtin_strncpy(pcVar4,"\t...more\n",10);
                                    }
                                  }
                                  else {
                                    local_b4 = strcmp(pcVar12,"wlrfkrmap");
                                    iVar14 = local_34;
                                    if (local_b4 == 0) {
                                      if ((local_38 == 0) || (local_34 == 0)) {
                                        if (rtw_drv_log_level < 4) {
                                          local_b4 = -0x16;
                                        }
                                        else {
                                          printk("%s%sRTW: %s: rmap Fail!! Parameters error!\n",
                                                 &_LC2,&_LC2,"rtw_mp_efuse_get");
                                          local_b4 = -0x16;
                                        }
                                      }
                                      else {
                                        uVar6 = simple_strtoul(local_38,auStack_30,0x10);
                                        if (3 < rtw_drv_log_level) {
                                          local_c0 = (char *)(uVar6 & 0xffff);
                                          printk("%s%sRTW: %s: addr=%x\n",&_LC2,&_LC2,
                                                 "rtw_mp_efuse_get");
                                        }
                                        uVar2 = simple_strtoul(iVar14,auStack_30,10);
                                        if (uVar2 == 0) {
                                          if (rtw_drv_log_level < 4) {
                                            local_b4 = -0x16;
                                          }
                                          else {
                                            printk("%s%sRTW: %s: rmap Fail!! cnts error!\n",&_LC2,
                                                   &_LC2,"rtw_mp_efuse_get");
                                            local_b4 = -0x16;
                                          }
                                        }
                                        else {
                                          if (3 < rtw_drv_log_level) {
                                            local_c0 = (char *)(uint)uVar2;
                                            printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,
                                                   "rtw_mp_efuse_get");
                                          }
                                          *local_b8 = '\0';
                                          pbVar15 = (byte *)((uVar6 & 0xffff) + 3999 + iVar19);
                                          pcVar12 = local_b8;
                                          do {
                                            if (3 < rtw_drv_log_level) {
                                              printk("%s%sRTW: wlrfkrmap = 0x%02x\n",&_LC2,&_LC2,
                                                     pbVar15[1]);
                                            }
                                            pbVar15 = pbVar15 + 1;
                                            sprintf(pcVar12,"0x%02X ",(uint)*pbVar15);
                                            pcVar12 = pcVar12 + 5;
                                          } while (pbVar15 !=
                                                   (byte *)((uVar6 & 0xffff) + iVar19 + 4000 +
                                                           (uint)(ushort)(uVar2 - 1)));
                                        }
                                      }
                                    }
                                    else {
                                      local_b4 = strcmp(pcVar12,"btrfkrmap");
                                      iVar14 = local_34;
                                      if (local_b4 == 0) {
                                        if ((local_38 == 0) || (local_34 == 0)) {
                                          if (rtw_drv_log_level < 4) {
                                            local_b4 = -0x16;
                                          }
                                          else {
                                            printk("%s%sRTW: %s: rmap Fail!! Parameters error!\n",
                                                   &_LC2,&_LC2,"rtw_mp_efuse_get");
                                            local_b4 = -0x16;
                                          }
                                        }
                                        else {
                                          uVar6 = simple_strtoul(local_38,auStack_30,0x10);
                                          if (3 < rtw_drv_log_level) {
                                            local_c0 = (char *)(uVar6 & 0xffff);
                                            printk("%s%sRTW: %s: addr=%x\n",&_LC2,&_LC2,
                                                   "rtw_mp_efuse_get");
                                          }
                                          uVar2 = simple_strtoul(iVar14,auStack_30,10);
                                          if (uVar2 == 0) {
                                            if (rtw_drv_log_level < 4) {
                                              local_b4 = -0x16;
                                            }
                                            else {
                                              printk("%s%sRTW: %s: rmap Fail!! cnts error!\n",&_LC2,
                                                     &_LC2,"rtw_mp_efuse_get");
                                              local_b4 = -0x16;
                                            }
                                          }
                                          else {
                                            if (3 < rtw_drv_log_level) {
                                              local_c0 = (char *)(uint)uVar2;
                                              printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,
                                                     "rtw_mp_efuse_get");
                                            }
                                            *local_b8 = '\0';
                                            pbVar15 = (byte *)((uVar6 & 0xffff) + 0x37ab + iVar19);
                                            pcVar12 = local_b8;
                                            do {
                                              if (3 < rtw_drv_log_level) {
                                                printk("%s%sRTW: wlrfkrmap = 0x%02x\n",&_LC2,&_LC2,
                                                       pbVar15[1]);
                                              }
                                              pbVar15 = pbVar15 + 1;
                                              sprintf(pcVar12,"0x%02X ",(uint)*pbVar15);
                                              pcVar12 = pcVar12 + 5;
                                            } while (pbVar15 !=
                                                     (byte *)(iVar19 + 0x37ac + (uVar6 & 0xffff) +
                                                             (uint)(ushort)(uVar2 - 1)));
                                          }
                                        }
                                      }
                                      else {
                                        local_b4 = strcmp(pcVar12,"mask");
                                        iVar14 = local_b0;
                                        if (local_b4 == 0) {
                                          *local_b8 = '\0';
                                          uVar6 = rtw_get_efuse_mask_arraylen(local_b0);
                                          rtw_efuse_mask_array(iVar14,local_82);
                                          if (*(char *)(iVar14 + 0x2fa9) == '\x01') {
                                            _rtw_memcpy(local_82,maskfileBuffer,uVar6);
                                          }
                                          pcVar12 = local_b8;
                                          local_b8[0] = '\n';
                                          local_b8[1] = '\0';
                                          sVar5 = strlen(local_b8);
                                          pcVar12 = pcVar12 + sVar5;
                                          for (uVar9 = 0; (uVar9 & 0xffff) < uVar6;
                                              uVar9 = uVar9 + 1) {
                                            sprintf(pcVar12,"0x%02X\n",(uint)local_82[uVar9]);
                                            pcVar12 = pcVar12 + 5;
                                          }
                                        }
                                        else {
                                          local_b4 = strcmp(pcVar12,"btmask");
                                          iVar14 = local_b0;
                                          if (local_b4 == 0) {
                                            *local_b8 = '\0';
                                            uVar6 = rtw_get_bt_efuse_mask_arraylen(local_b0);
                                            rtw_bt_efuse_mask_array(iVar14,local_82);
                                            if (*(char *)(iVar14 + 0x2faa) == '\x01') {
                                              _rtw_memcpy(local_82,btmaskfileBuffer,uVar6);
                                            }
                                            pcVar12 = local_b8;
                                            local_b8[0] = '\n';
                                            local_b8[1] = '\0';
                                            sVar5 = strlen(local_b8);
                                            pcVar12 = pcVar12 + sVar5;
                                            for (uVar9 = 0; (uVar9 & 0xffff) < uVar6;
                                                uVar9 = uVar9 + 1) {
                                              sprintf(pcVar12,"0x%02X\n",(uint)local_82[uVar9]);
                                              pcVar12 = pcVar12 + 5;
                                            }
                                          }
                                          else {
                                            builtin_strncpy(local_b8,"Command not found!",0x13);
                                            local_b4 = 0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_00070e02;
              }
              local_c0 = (char *)0x0;
              EFUSE_GetEfuseDefinition(local_b0,1,1,&local_3e);
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: Real content len = %d\n",&_LC2,&_LC2,local_3e);
              }
              local_c0 = local_ac;
              iVar14 = rtw_efuse_bt_access(local_b0,0,0,local_3e);
              pcVar12 = local_b8;
              if (iVar14 == 0) {
                if (rtw_drv_log_level < 4) {
                  local_b4 = -0xe;
                }
                else {
                  printk("%s%sRTW: %s: rtw_efuse_access Fail!!\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
                  local_b4 = -0xe;
                }
                goto LAB_00070e02;
              }
              sVar5 = strlen(local_b8);
              _rtw_memset(pcVar12,0,sVar5);
              local_98 = (char *)((uint)DAT_001c7117 * 0x200);
              pcVar4 = local_ac + (int)local_98;
              local_9c = (char *)((uint)local_3e + (uint)DAT_001c7117 * -0x200);
              local_ac = pcVar4;
              if (local_9c < (char *)0x201) {
                DAT_001c7117 = 0;
                local_b8[0] = '\n';
                local_b8[1] = '\0';
                pcVar12 = (char *)0x0;
                if (local_9c != (char *)0x0) goto LAB_0007165e;
              }
              else {
                DAT_001c7117 = DAT_001c7117 + 1;
                pcVar12[0] = '\n';
                pcVar12[1] = '\0';
                local_9c = (char *)0x200;
LAB_0007165e:
                pcVar21 = (char *)0x0;
                local_94 = "0x%02x\t";
                local_8c = &_LC145;
                do {
                  pcVar12 = local_b8;
                  sVar5 = strlen(local_b8);
                  iVar14 = sprintf(pcVar12 + sVar5,local_94,local_98 + (int)pcVar21);
                  pbVar15 = (byte *)(pcVar21 + -1 + (int)pcVar4);
                  pcVar12 = pcVar12 + sVar5 + iVar14;
                  local_a0 = pcVar21;
                  do {
                    pcVar13 = pcVar12;
                    pbVar15 = pbVar15 + 1;
                    sprintf(pcVar13,"%02X ",(uint)*pbVar15);
                    pcVar12 = pcVar13 + 3;
                  } while (pbVar15 != (byte *)(pcVar4 + 7 + (int)pcVar21));
                  *(undefined2 *)(pcVar13 + 3) = *local_8c;
                  pbVar17 = (byte *)(pcVar4 + 0x10 + (int)local_a0);
                  pcVar13 = pcVar13 + 4;
                  pbVar15 = (byte *)(pcVar21 + 8 + (int)pcVar4);
                  do {
                    pcVar12 = pcVar13;
                    pbVar16 = pbVar15 + 1;
                    sprintf(pcVar12,"%02X ",(uint)*pbVar15);
                    pcVar13 = pcVar12 + 3;
                    pbVar15 = pbVar16;
                  } while (pbVar17 != pbVar16);
                  pcVar13[0] = '\n';
                  pcVar13[1] = '\0';
                  pcVar21 = (char *)((uint)(pcVar21 + 0x10) & 0xffff);
                } while (pcVar21 < local_9c);
                pcVar12 = pcVar12 + 4;
              }
              pcVar4 = (char *)(uint)local_3e;
              if (local_9c + (int)local_98 < pcVar4) {
                sprintf(pcVar12,"\t...more (left:%d/%d)\n",
                        (int)pcVar4 - (int)(local_9c + (int)local_98),(int)pcVar4);
              }
              goto LAB_00070e02;
            }
            local_c0 = (char *)0x0;
            EFUSE_GetEfuseDefinition(local_b0,0,1,&local_3e);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: Real content len = %d\n",&_LC2,&_LC2,local_3e);
            }
            local_c0 = local_ac;
            iVar14 = rtw_efuse_access(local_b0,0,0,local_3e);
            pcVar12 = local_b8;
            if (iVar14 == 0) {
              if (rtw_drv_log_level < 4) {
                local_b4 = -0xe;
              }
              else {
                printk("%s%sRTW: %s: rtw_efuse_access Fail!!\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
                local_b4 = -0xe;
              }
              goto LAB_00070e02;
            }
            sVar5 = strlen(local_b8);
            _rtw_memset(pcVar12,0,sVar5);
            local_98 = (char *)((uint)DAT_001c7116 * 0x200);
            pcVar4 = local_ac + (int)local_98;
            local_9c = (char *)((uint)local_3e + (uint)DAT_001c7116 * -0x200);
            local_ac = pcVar4;
            if (local_9c < (char *)0x201) {
              DAT_001c7116 = 0;
              local_b8[0] = '\n';
              local_b8[1] = '\0';
              pcVar12 = (char *)0x0;
              if (local_9c != (char *)0x0) goto LAB_0007148e;
            }
            else {
              DAT_001c7116 = DAT_001c7116 + 1;
              pcVar12[0] = '\n';
              pcVar12[1] = '\0';
              local_9c = (char *)0x200;
LAB_0007148e:
              pcVar21 = (char *)0x0;
              local_94 = "0x%02x\t";
              local_8c = &_LC145;
              do {
                pcVar12 = local_b8;
                sVar5 = strlen(local_b8);
                iVar14 = sprintf(pcVar12 + sVar5,local_94,local_98 + (int)pcVar21);
                pbVar15 = (byte *)(pcVar21 + -1 + (int)pcVar4);
                pcVar12 = pcVar12 + sVar5 + iVar14;
                local_a0 = pcVar21;
                do {
                  pcVar13 = pcVar12;
                  pbVar15 = pbVar15 + 1;
                  sprintf(pcVar13,"%02X ",(uint)*pbVar15);
                  pcVar12 = pcVar13 + 3;
                } while ((byte *)(pcVar4 + 7 + (int)pcVar21) != pbVar15);
                *(undefined2 *)(pcVar13 + 3) = *local_8c;
                pbVar17 = (byte *)(pcVar4 + 0x10 + (int)local_a0);
                pcVar13 = pcVar13 + 4;
                pbVar15 = (byte *)(pcVar21 + 8 + (int)pcVar4);
                do {
                  pcVar12 = pcVar13;
                  pbVar16 = pbVar15 + 1;
                  sprintf(pcVar12,"%02X ",(uint)*pbVar15);
                  pcVar13 = pcVar12 + 3;
                  pbVar15 = pbVar16;
                } while (pbVar16 != pbVar17);
                pcVar13[0] = '\n';
                pcVar13[1] = '\0';
                pcVar21 = (char *)((uint)(pcVar21 + 0x10) & 0xffff);
              } while (pcVar21 < local_9c);
              pcVar12 = pcVar12 + 4;
            }
            pcVar4 = (char *)(uint)local_3e;
            if (local_98 + (int)local_9c < pcVar4) {
              sprintf(pcVar12,"\t...more (left:%d/%d)\n",
                      (int)pcVar4 - (int)(local_98 + (int)local_9c),(int)pcVar4);
            }
            goto LAB_00070e02;
          }
          local_c0 = (char *)0x0;
          EFUSE_GetEfuseDefinition(local_b0,0,4,&local_3e);
          iVar14 = rtw_efuse_mask_map_read(iVar14,0,local_3e,iVar19 + 0xba0);
          if (iVar14 == 0) {
            if (rtw_drv_log_level < 4) {
              local_b4 = -0xe;
            }
            else {
              printk("%s%sRTW: %s: read realmap Fail!!\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
              local_b4 = -0xe;
            }
            goto LAB_00070e02;
          }
          local_9c = (char *)((uint)DAT_001c7115 * 0x200);
          pcVar12 = local_9c + iVar19 + 0xba0;
          local_a0 = (char *)((uint)local_3e + (uint)DAT_001c7115 * -0x200);
          if (local_a0 < (char *)0x201) {
            DAT_001c7115 = 0;
            local_b8[0] = '\n';
            local_b8[1] = '\0';
            pcVar4 = (char *)0x0;
            if (local_a0 != (char *)0x0) goto LAB_00070ffc;
          }
          else {
            DAT_001c7115 = DAT_001c7115 + 1;
            local_b8[0] = '\n';
            local_b8[1] = '\0';
            local_a0 = (char *)0x200;
LAB_00070ffc:
            pcVar21 = (char *)0x0;
            local_98 = "0x%02x\t";
            local_94 = "\t";
            do {
              pcVar4 = local_b8;
              sVar5 = strlen(local_b8);
              iVar14 = sprintf(pcVar4 + sVar5,local_98,local_9c + (int)pcVar21);
              pbVar15 = (byte *)(pcVar21 + -1 + (int)pcVar12);
              pcVar4 = pcVar4 + sVar5 + iVar14;
              do {
                pcVar13 = pcVar4;
                pbVar15 = pbVar15 + 1;
                sprintf(pcVar13,"%02X ",(uint)*pbVar15);
                pcVar4 = pcVar13 + 3;
              } while ((byte *)(pcVar12 + 7 + (int)pcVar21) != pbVar15);
              *(undefined2 *)(pcVar13 + 3) = *(undefined2 *)local_94;
              pcVar13 = pcVar13 + 4;
              pbVar15 = (byte *)(pcVar21 + 8 + (int)pcVar12);
              do {
                pcVar4 = pcVar13;
                pbVar17 = pbVar15 + 1;
                sprintf(pcVar4,"%02X ",(uint)*pbVar15);
                pcVar13 = pcVar4 + 3;
                pbVar15 = pbVar17;
              } while ((byte *)(pcVar21 + (int)(pcVar12 + 0x10)) != pbVar17);
              pcVar13[0] = '\n';
              pcVar13[1] = '\0';
              pcVar21 = (char *)((uint)(pcVar21 + 0x10) & 0xffff);
            } while (pcVar21 < local_a0);
            pcVar4 = pcVar4 + 4;
          }
          pcVar12 = (char *)(uint)local_3e;
          if (local_a0 + (int)local_9c < pcVar12) {
            sprintf(pcVar4,"\t...more (left:%d/%d)\n",(int)pcVar12 - (int)(local_a0 + (int)local_9c)
                    ,(int)pcVar12);
          }
        }
      }
    }
    else {
      __memzero(local_b8 + (uVar11 - uVar6),uVar6);
      local_b4 = -0xe;
      local_90 = 0xb;
    }
  }
LAB_00070e02:
  local_c0 = (char *)0x23d7;
  dbg_rtw_mfree(local_a4,0x400,1,"rtw_mp_efuse_get");
  if (local_ac != (char *)0x0) {
    local_c0 = (char *)0x23d9;
    dbg_rtw_mfree(local_ac,0x400,1,"rtw_mp_efuse_get");
  }
LAB_00070e2e:
  if (local_b4 == 0) {
    sVar5 = strlen(local_b8);
    *(short *)(local_a8 + 1) = (short)sVar5;
  }
  if (*(char *)(local_b0 + 0x2af5) == '\0') {
    rtw_pm_set_lps(local_b0,local_90);
  }
  return local_b4;
}
