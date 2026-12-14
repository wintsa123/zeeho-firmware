// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strncmp、FUN_00020a34、strcmp、strlen、FUN_000208e8，使用字符串 "CTRL-RSP-"，并访问全局量 DAT_00172458，根据条件分支处理。
// 名称：FUN_000bb048
// 地址：0xbb048
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char * FUN_000bb048(int *param_1,char *param_2,size_t *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  undefined *puVar11;
  undefined4 uVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined *puVar16;
  char *pcVar17;
  undefined *puVar18;
  char *pcVar19;
  undefined *puVar20;
  char *pcVar21;
  uint uVar22;
  int *piVar23;
  byte *pbVar24;
  undefined4 *puVar25;
  char *__s;
  int iVar26;
  bool bVar27;
  bool bVar28;
  undefined8 uVar29;
  size_t local_104;
  char *local_100;
  char *local_fc;
  undefined4 local_f8;
  undefined1 local_f4;
  undefined1 local_f3;
  byte local_f0 [6];
  undefined2 uStack_ea;
  char *local_e8;
  char *pcStack_e4;
  int local_e0;
  char *pcStack_dc;
  int local_d8;
  char *pcStack_d4;
  int local_d0;
  char *pcStack_cc;
  undefined4 local_c8;
  char *pcStack_c4;
  ulong local_ac;

  iVar3 = strncmp(param_2,"CTRL-RSP-",9);
  pcVar5 = param_2;
  if ((((iVar3 == 0) || (iVar4 = strncmp(param_2,"SET_NETWORK ",0xc), iVar4 == 0)) ||
      (iVar4 = strncmp(param_2,"PMKSA_ADD ",10), iVar4 == 0)) ||
     (iVar4 = strncmp(param_2,"MESH_PMKSA_ADD ",0xf), iVar4 == 0)) {
    if (DAT_00172458 == 0) {
      if (iVar3 == 0) {
        pcVar5 = "CTRL-RSP-";
      }
      else {
        iVar3 = strncmp(param_2,"SET_NETWORK ",0xc);
        pcVar5 = "SET_NETWORK";
        if (iVar3 != 0) {
          pcVar5 = "key-add";
        }
      }
      pcVar17 = "Control interface command \'%s [REMOVED]\'";
    }
    else {
      pcVar17 = "Control interface command \'%s\'";
    }
    uVar14 = 2;
LAB_000bb092:
    FUN_00020a34(param_1,uVar14,pcVar17,pcVar5);
  }
  else {
    iVar3 = strncmp(param_2,"WPS_NFC_TAG_READ",0x10);
    if ((iVar3 != 0) && (iVar3 = strncmp(param_2,"NFC_REPORT_HANDOVER",0x13), iVar3 != 0)) {
      iVar3 = strcmp(param_2,"PING");
      uVar14 = 0;
      if (iVar3 != 0) {
        iVar3 = strncmp(param_2,"BSS ",4);
        uVar14 = 0;
        if (iVar3 != 0) {
          iVar3 = strncmp(param_2,"GET_NETWORK ",0xc);
          uVar14 = 0;
          if (iVar3 != 0) {
            iVar3 = strncmp(param_2,"STATUS",6);
            uVar14 = 0;
            if (iVar3 != 0) {
              iVar3 = strncmp(param_2,"STA ",4);
              uVar14 = 0;
              if (iVar3 != 0) {
                iVar3 = strncmp(param_2,"STA-",4);
                uVar14 = 0;
                if (iVar3 != 0) {
                  uVar14 = 2;
                }
              }
            }
          }
        }
      }
      pcVar17 = "Control interface command \'%s\'";
      goto LAB_000bb092;
    }
    sVar6 = strlen(param_2);
    FUN_000208e8(2,"RX ctrl_iface",param_2,sVar6);
  }
  pcVar5 = malloc(0x1000);
  if (pcVar5 == (char *)0x0) {
    local_104 = 1;
    goto LAB_000bb0f0;
  }
  local_104 = 3;
  pcVar5[0] = 'O';
  pcVar5[1] = 'K';
  pcVar5[2] = '\n';
  iVar3 = strcmp(param_2,"PING");
  if (iVar3 == 0) {
    pcVar17 = "PONG\n";
  }
  else {
    iVar3 = strcmp(param_2,"IFNAME");
    if (iVar3 == 0) {
      local_104 = strlen((char *)(param_1 + 0x14));
      memcpy(pcVar5,param_1 + 0x14,local_104);
      goto LAB_000bb0f0;
    }
    iVar3 = strncmp(param_2,"RELOG",5);
    if (iVar3 == 0) {
      iVar3 = FUN_000209d4();
      goto joined_r0x000bc5ea;
    }
    iVar3 = strncmp(param_2,"NOTE ",5);
    if (iVar3 == 0) {
      FUN_000204c8(3,"NOTE: %s",param_2 + 5);
LAB_000bb1c6:
      if (-1 < (int)local_104) goto LAB_000bb0f0;
    }
    else {
      iVar3 = strcmp(param_2,"MIB");
      if (iVar3 == 0) {
        local_104 = FUN_00041c68(param_1[0x6c],pcVar5,0x1000);
        if ((int)local_104 < 0) goto LAB_000bb1aa;
        iVar3 = FUN_0008384c(param_1[0x6e],pcVar5 + local_104,0x1000 - local_104);
        local_104 = local_104 + iVar3;
        iVar3 = FUN_00081df0(param_1[0x355],pcVar5 + local_104,0x1000 - local_104);
        local_104 = local_104 + iVar3;
        goto LAB_000bb1c6;
      }
      iVar3 = strncmp(param_2,"STATUS",6);
      if (iVar3 == 0) {
        local_104 = FUN_000b9b74(param_1,param_2 + 6,pcVar5);
        goto LAB_000bb1c6;
      }
      iVar3 = strcmp(param_2,"PMKSA");
      if (iVar3 == 0) {
        iVar3 = FUN_00043568(param_1[0x6c],pcVar5,0x1000);
        iVar4 = FUN_00086ec0(param_1,pcVar5 + iVar3,0x1000 - iVar3);
        local_104 = iVar3 + iVar4;
        goto LAB_000bb1c6;
      }
      iVar3 = strcmp(param_2,"PMKSA_FLUSH");
      if (iVar3 == 0) {
        FUN_000437ca(param_1[0x6c],0);
        FUN_00086f90(param_1);
        goto LAB_000bb1c6;
      }
      iVar3 = strncmp(param_2,"SET ",4);
      if (iVar3 == 0) {
        iVar3 = FUN_000ba25c(param_1,param_2 + 4);
        goto joined_r0x000be7b6;
      }
      iVar3 = strncmp(param_2,"DUMP",4);
      if (iVar3 == 0) {
        local_104 = FUN_0001dd24(param_1[0x33],pcVar5,0x1000);
        goto LAB_000bb1c6;
      }
      iVar3 = strncmp(param_2,"GET ",4);
      if (iVar3 == 0) {
        local_104 = FUN_000b9a78(param_1,param_2 + 4,pcVar5);
        goto LAB_000bb1c6;
      }
      iVar3 = strcmp(param_2,"LOGON");
      if (iVar3 == 0) {
        FUN_00083c7c(param_1[0x6e],0);
        goto LAB_000bb1c6;
      }
      iVar3 = strcmp(param_2,"LOGOFF");
      if (iVar3 == 0) {
        FUN_00083c7c(param_1[0x6e],1);
        goto LAB_000bb1c6;
      }
      iVar3 = strcmp(param_2,"REASSOCIATE");
      if (iVar3 == 0) {
        if (param_1[0x70] != 1) {
LAB_000bb398:
          FUN_000cdf42(param_1);
          goto LAB_000bb1c6;
        }
      }
      else {
        iVar3 = strcmp(param_2,"REATTACH");
        if (iVar3 == 0) {
          if ((param_1[0x70] != 1) && (param_1[0x3d] != 0)) {
            *(byte *)((int)param_1 + 0x366) = *(byte *)((int)param_1 + 0x366) | 4;
            FUN_000cdf42(param_1);
            goto LAB_000bb1c6;
          }
        }
        else {
          iVar3 = strcmp(param_2,"RECONNECT");
          if (iVar3 == 0) {
            if (param_1[0x70] != 1) {
              if (param_1[0x3c] == 0) goto LAB_000bb0f0;
              goto LAB_000bb398;
            }
          }
          else {
            iVar3 = strncmp(param_2,"PREAUTH ",8);
            if (iVar3 == 0) {
              iVar4 = param_1[0x3d];
              iVar3 = FUN_0001f814(param_2 + 8,local_f0);
              if (iVar3 == 0) {
                FUN_000204c8(2,"CTRL_IFACE PREAUTH %02x:%02x:%02x:%02x:%02x:%02x",local_f0[0],
                             local_f0[1],local_f0[2],local_f0[3],local_f0[4],local_f0[5]);
                FUN_00043bac(param_1[0x6c]);
                if (iVar4 != 0) {
                  iVar4 = iVar4 + 0xa8;
                }
                iVar3 = FUN_00043a00(param_1[0x6c],local_f0,iVar4);
                goto joined_r0x000bba48;
              }
              FUN_000204c8(2,"CTRL_IFACE PREAUTH: invalid address \'%s\'",param_2 + 8);
            }
            else {
              iVar3 = strncmp(param_2,"FT_DS ",6);
              if (iVar3 == 0) {
                iVar3 = FUN_0001f814(param_2 + 6,local_f0);
                if (iVar3 != 0) {
                  FUN_000204c8(2,"CTRL_IFACE FT_DS: invalid address \'%s\'",param_2 + 6);
                  goto LAB_000bb1aa;
                }
                FUN_000204c8(2,"CTRL_IFACE FT_DS %02x:%02x:%02x:%02x:%02x:%02x",local_f0[0],
                             local_f0[1],local_f0[2],local_f0[3],local_f0[4],local_f0[5]);
                iVar3 = FUN_0001ea3c(param_1,local_f0);
                uVar14 = 0;
                if (iVar3 != 0) {
                  uVar14 = FUN_0001eb52(iVar3,0x36,iVar3);
                }
                iVar3 = FUN_00029354(param_1[0x6c],local_f0,uVar14);
              }
              else {
                iVar3 = strcmp(param_2,"WPS_PBC");
                pcVar17 = pcVar5;
                if (iVar3 == 0) {
                  iVar3 = FUN_000b480c(param_1,0);
                  if (iVar3 == -2) {
                    pcVar21 = "FAIL-PBC-OVERLAP\n";
                    do {
                      pcVar19 = pcVar21 + 8;
                      uVar14 = *(undefined4 *)(pcVar21 + 4);
                      *(undefined4 *)pcVar17 = *(undefined4 *)pcVar21;
                      *(undefined4 *)(pcVar17 + 4) = uVar14;
                      pcVar17 = pcVar17 + 8;
                      pcVar21 = pcVar19;
                    } while (pcVar19 != "\n");
LAB_000bb508:
                    *pcVar17 = *pcVar19;
                    local_104 = 0x11;
                    goto LAB_000bb0f0;
                  }
                }
                else {
                  iVar3 = strncmp(param_2,"WPS_PBC ",8);
                  if (iVar3 != 0) {
                    iVar3 = strncmp(param_2,"WPS_PIN ",8);
                    if (iVar3 == 0) {
                      local_104 = FUN_000b8f78(param_1,param_2 + 8,pcVar5);
                      goto LAB_000bb1c6;
                    }
                    iVar3 = strncmp(param_2,"WPS_CHECK_PIN ",0xe);
                    if (iVar3 == 0) {
                      pbVar24 = (byte *)(param_2 + 0xd);
                      sVar6 = strlen(param_2 + 0xe);
                      FUN_000208e8(2,"WPS_CHECK_PIN",param_2 + 0xe,sVar6);
                      iVar3 = 0;
                      while( true ) {
                        pbVar24 = pbVar24 + 1;
                        bVar2 = *pbVar24;
                        if (bVar2 == 0) break;
                        if (bVar2 - 0x30 < 10) {
                          local_f0[iVar3] = bVar2;
                          if (iVar3 == 8) {
                            FUN_000204c8(2,"WPS: Too long PIN");
                            goto LAB_000bb5d8;
                          }
                          iVar3 = iVar3 + 1;
                        }
                      }
                      if ((iVar3 == 4) || (iVar3 == 8)) {
                        local_f0[iVar3] = 0;
                        if (iVar3 == 8) {
                          atoi((char *)local_f0);
                          iVar3 = FUN_00074764();
                          if (iVar3 == 0) {
                            FUN_000204c8(2,"WPS: Invalid checksum digit");
                            strcpy(pcVar5,"FAIL-CHECKSUM\n");
                            local_104 = 0xe;
                            goto LAB_000bb5dc;
                          }
                        }
                        local_104 = snprintf(pcVar5,0x1000,"%s",local_f0);
                      }
                      else {
                        FUN_000204c8(2,"WPS: Invalid PIN length %d");
LAB_000bb5d8:
                        local_104 = 0xffffffff;
                      }
LAB_000bb5dc:
                      goto LAB_000bb1c6;
                    }
                    iVar3 = strcmp(param_2,"WPS_CANCEL");
                    if (iVar3 == 0) {
                      iVar3 = FUN_0007265e(param_1);
                      goto joined_r0x000bba48;
                    }
                    iVar3 = strncmp(param_2,"WPS_REG ",8);
                    if (iVar3 == 0) {
                      param_2 = param_2 + 8;
                      pcVar17 = strchr(param_2,0x20);
                      if (pcVar17 != (char *)0x0) {
                        *pcVar17 = '\0';
                        iVar3 = FUN_0001f814(param_2,&local_f8);
                        if (iVar3 == 0) {
                          pcVar19 = strchr(pcVar17 + 1,0x20);
                          pbVar24 = (byte *)0x0;
                          if (pcVar19 == (char *)0x0) {
LAB_000bb6dc:
                            iVar3 = FUN_00072708(param_1,&local_f8,pcVar17 + 1,pbVar24);
                            goto joined_r0x000bba48;
                          }
                          pcVar21 = pcVar19 + 1;
                          *pcVar19 = '\0';
                          pcVar19 = strchr(pcVar21,0x20);
                          if (pcVar19 != (char *)0x0) {
                            __s = pcVar19 + 1;
                            *pcVar19 = '\0';
                            pcVar19 = strchr(__s,0x20);
                            if (pcVar19 != (char *)0x0) {
                              *pcVar19 = '\0';
                              pcVar7 = strchr(pcVar19 + 1,0x20);
                              if (pcVar7 != (char *)0x0) {
                                pcStack_e4 = pcVar7 + 1;
                                *pcVar7 = '\0';
                                pbVar24 = local_f0;
                                local_f0[0] = (byte)pcVar21;
                                local_f0[1] = (byte)((uint)pcVar21 >> 8);
                                local_f0[2] = (byte)((uint)pcVar21 >> 0x10);
                                local_f0[3] = (byte)((uint)pcVar21 >> 0x18);
                                local_f0[4] = (byte)__s;
                                local_f0[5] = (byte)((uint)__s >> 8);
                                uStack_ea = (undefined2)((uint)__s >> 0x10);
                                local_e8 = pcVar19 + 1;
                                goto LAB_000bb6dc;
                              }
                            }
                          }
                        }
                        else {
                          FUN_000204c8(2,"CTRL_IFACE WPS_REG: invalid BSSID \'%s\'",param_2);
                        }
                      }
                      goto LAB_000bb1aa;
                    }
                    iVar3 = strncmp(param_2,"WPS_AP_PIN ",0xb);
                    if (iVar3 != 0) {
                      iVar3 = strncmp(param_2,"IBSS_RSN ",9);
                      if (iVar3 == 0) {
                        iVar3 = FUN_0001f814(param_2 + 9,local_f0);
                        if (iVar3 != 0) {
                          FUN_000204c8(2,"CTRL_IFACE IBSS_RSN: invalid address \'%s\'",param_2 + 9);
                          goto LAB_000bb1aa;
                        }
                        FUN_000204c8(2,"CTRL_IFACE IBSS_RSN %02x:%02x:%02x:%02x:%02x:%02x",
                                     local_f0[0],local_f0[1],local_f0[2],local_f0[3],local_f0[4],
                                     local_f0[5]);
                        iVar3 = FUN_00048420(param_1[0xdd],local_f0);
                      }
                      else {
                        iVar3 = strncmp(param_2,"P2P_FIND ",9);
                        if (iVar3 == 0) {
                          iVar3 = FUN_000b48f8(param_1,param_2 + 8);
                        }
                        else {
                          iVar3 = strcmp(param_2,"P2P_FIND");
                          if (iVar3 == 0) {
                            iVar3 = FUN_000b48f8(param_1,&DAT_00157976);
                          }
                          else {
                            iVar3 = strcmp(param_2,"P2P_STOP_FIND");
                            if (iVar3 == 0) {
                              FUN_0004e4e8(param_1);
                              goto LAB_000bb1c6;
                            }
                            iVar3 = strncmp(param_2,"P2P_ASP_PROVISION ",0x12);
                            if (iVar3 == 0) {
                              FUN_000204c8(2,"%s: %s","p2p_ctrl_asp_provision",param_2 + 0x12);
                              iVar3 = FUN_0001f814(param_2 + 0x12,local_f0);
                              if (((iVar3 != 0) || (param_2[0x23] != ' ')) ||
                                 (pbVar24 = (byte *)FUN_000b4b68(param_2 + 0x23),
                                 pbVar24 == (byte *)0x0)) goto LAB_000bb1aa;
                              *pbVar24 = *pbVar24 | 1;
                              iVar3 = FUN_00051dee(param_1,local_f0,0,3,pbVar24);
                            }
                            else {
                              iVar3 = strncmp(param_2,"P2P_ASP_PROVISION_RESP ",0x17);
                              if (iVar3 == 0) {
                                iVar3 = FUN_000b4d2c(param_1,param_2 + 0x17);
                              }
                              else {
                                iVar3 = strncmp(param_2,"P2P_CONNECT ",0xc);
                                if (iVar3 == 0) {
                                  local_104 = FUN_000b7d44(param_1,param_2 + 0xc,pcVar5);
                                  goto LAB_000bb1c6;
                                }
                                iVar3 = strncmp(param_2,"P2P_LISTEN ",0xb);
                                if (iVar3 == 0) {
                                  iVar3 = FUN_000b6d38(param_1,param_2 + 0xb);
                                }
                                else {
                                  iVar3 = strcmp(param_2,"P2P_LISTEN");
                                  if (iVar3 == 0) {
                                    iVar3 = FUN_000b6d38(param_1,&DAT_00157976);
                                  }
                                  else {
                                    iVar3 = strncmp(param_2,"P2P_GROUP_REMOVE ",0x11);
                                    if (iVar3 == 0) {
                                      iVar3 = FUN_0004f114(param_1,param_2 + 0x11);
                                    }
                                    else {
                                      iVar3 = strcmp(param_2,"P2P_GROUP_ADD");
                                      if (iVar3 == 0) {
                                        iVar3 = FUN_000b677c(param_1,&DAT_00157976);
                                      }
                                      else {
                                        iVar3 = strncmp(param_2,"P2P_GROUP_ADD ",0xe);
                                        if (iVar3 != 0) {
                                          iVar3 = strncmp(param_2,"P2P_GROUP_MEMBER ",0x11);
                                          if (iVar3 == 0) {
                                            local_104 = FUN_000b7b34(param_1,param_2 + 0x11,pcVar5);
                                            goto LAB_000bb1c6;
                                          }
                                          iVar3 = strncmp(param_2,"P2P_PROV_DISC ",0xe);
                                          if (iVar3 == 0) {
                                            iVar3 = FUN_000b4a6c(param_1,param_2 + 0xe);
                                            goto joined_r0x000be7b6;
                                          }
                                          iVar3 = strcmp(param_2,"P2P_GET_PASSPHRASE");
                                          if (iVar3 == 0) {
                                            iVar3 = param_1[0x3d];
                                            if (((iVar3 == 0) || (*(int *)(iVar3 + 0x230) != 3)) ||
                                               (*(int *)(iVar3 + 0x6c) == 0)) {
                                              local_104 = 0xffffffff;
                                            }
                                            else {
                                              FUN_000252c2(pcVar5,*(int *)(iVar3 + 0x6c),0x1000);
                                              local_104 = strlen(pcVar5);
                                            }
                                          }
                                          else {
                                            iVar3 = strncmp(param_2,"P2P_SERV_DISC_REQ ",0x12);
                                            if (iVar3 != 0) {
                                              iVar3 = strncmp(param_2,"P2P_SERV_DISC_CANCEL_REQ ",
                                                              0x19);
                                              if (iVar3 == 0) {
                                                uVar29 = __isoc99_sscanf(param_2 + 0x19,"%llx",
                                                                         local_f0);
                                                if ((int)uVar29 == 1) {
                                                  iVar3 = FUN_00053394(param_1,(int)((ulonglong)
                                                                                     uVar29 >> 0x20)
                                                                       ,CONCAT13(local_f0[3],
                                                                                 CONCAT12(local_f0[2
                                                  ],CONCAT11(local_f0[1],local_f0[0]))),
                                                  CONCAT22(uStack_ea,
                                                           CONCAT11(local_f0[5],local_f0[4])));
                                                  goto joined_r0x000bc5ea;
                                                }
                                              }
                                              else {
                                                iVar3 = strncmp(param_2,"P2P_SERV_DISC_RESP ",0x13);
                                                if (iVar3 == 0) {
                                                  pcVar17 = strchr(param_2 + 0x13,0x20);
                                                  if (pcVar17 != (char *)0x0) {
                                                    *pcVar17 = '\0';
                                                    iVar3 = atoi(param_2 + 0x13);
                                                    if (((iVar3 != 0) &&
                                                        (iVar4 = FUN_0001f814(pcVar17 + 1,local_f0),
                                                        iVar4 == 0)) && (pcVar17[0x12] == ' ')) {
                                                      pcVar19 = strchr(pcVar17 + 0x13,0x20);
                                                      if (pcVar19 != (char *)0x0) {
                                                        *pcVar19 = '\0';
                                                        uVar8 = atoi(pcVar17 + 0x13);
                                                        sVar6 = strlen(pcVar19 + 1);
                                                        if (-1 < (int)(sVar6 << 0x1f)) {
                                                          uVar22 = sVar6 >> 1;
                                                          iVar4 = FUN_00020e90(uVar22);
                                                          if (iVar4 != 0) {
                                                            uVar14 = FUN_00020f7a(iVar4,uVar22);
                                                            iVar9 = FUN_0001f8f2(pcVar19 + 1,uVar14,
                                                                                 uVar22);
                                                            if (-1 < iVar9) {
                                                              FUN_000533ac(param_1,iVar3,local_f0,
                                                                           uVar8 & 0xff,iVar4);
                                                              FUN_00020f40(iVar4);
                                                              goto LAB_000bb1c6;
                                                            }
                                                            FUN_00020f40(iVar4);
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                else {
                                                  iVar3 = strcmp(param_2,"P2P_SERVICE_UPDATE");
                                                  if (iVar3 == 0) {
                                                    FUN_0005398c(param_1);
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"P2P_SERV_DISC_EXTERNAL ",
                                                                  0x17);
                                                  if (iVar3 == 0) {
                                                    param_2 = param_2 + 0x17;
                                                    iVar3 = strcmp(param_2,"0");
                                                    if ((iVar3 == 0) ||
                                                       (iVar3 = strcmp(param_2,"1"), iVar3 == 0)) {
                                                      iVar3 = atoi(param_2);
                                                      param_1[0x2db] = iVar3;
                                                      goto LAB_000bb0f0;
                                                    }
                                                    goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strcmp(param_2,"P2P_SERVICE_FLUSH");
                                                  if (iVar3 == 0) {
                                                    FUN_00053a04(param_1);
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"P2P_SERVICE_ADD ",0x10);
                                                  if (iVar3 == 0) {
                                                    param_2 = param_2 + 0x10;
                                                    pcVar17 = strchr(param_2,0x20);
                                                    if (pcVar17 != (char *)0x0) {
                                                      pcVar19 = pcVar17 + 1;
                                                      *pcVar17 = '\0';
                                                      iVar3 = strcmp(param_2,"bonjour");
                                                      if (iVar3 == 0) {
                                                        pcVar17 = strchr(pcVar19,0x20);
                                                        if (pcVar17 != (char *)0x0) {
                                                          *pcVar17 = '\0';
                                                          sVar6 = strlen(pcVar19);
                                                          if (-1 < (int)(sVar6 << 0x1f)) {
                                                            uVar8 = sVar6 >> 1;
                                                            iVar3 = FUN_00020e90(uVar8);
                                                            if (iVar3 != 0) {
                                                              uVar14 = FUN_00020f7a(iVar3,uVar8);
                                                              iVar4 = FUN_0001f8f2(pcVar19,uVar14,
                                                                                   uVar8);
                                                              if (iVar4 < 0) {
                                                                FUN_00020f40(iVar3);
                                                              }
                                                              else {
                                                                sVar6 = strlen(pcVar17 + 1);
                                                                if ((int)(sVar6 << 0x1f) < 0) {
                                                                  FUN_00020f40(iVar3);
                                                                }
                                                                else {
                                                                  uVar8 = sVar6 >> 1;
                                                                  iVar4 = FUN_00020e90(uVar8);
                                                                  if (iVar4 == 0) {
                                                                    FUN_00020f40(iVar3);
                                                                  }
                                                                  else {
                                                                    uVar14 = FUN_00020f7a(iVar4,
                                                  uVar8);
                                                  iVar9 = FUN_0001f8f2(pcVar17 + 1,uVar14,uVar8);
                                                  if (iVar9 < 0) {
                                                    FUN_00020f40(iVar3);
                                                    FUN_00020f40(iVar4);
                                                  }
                                                  else {
                                                    iVar9 = FUN_00053a4c(param_1,iVar3,iVar4);
                                                    if (-1 < iVar9) goto LAB_000bb1c6;
                                                    FUN_00020f40(iVar3);
                                                    FUN_00020f40(iVar4);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar3 = strcmp(param_2,"upnp");
                                                    if (iVar3 == 0) {
                                                      pcVar17 = strchr(pcVar19,0x20);
                                                      if (pcVar17 != (char *)0x0) {
                                                        *pcVar17 = '\0';
                                                        iVar3 = FUN_0001f8f2(pcVar19,local_f0,1);
                                                        if (-1 < iVar3) {
                                                          iVar3 = FUN_00053acc(param_1,local_f0[0],
                                                                               pcVar17 + 1);
                                                          goto joined_r0x000bc5ea;
                                                        }
                                                      }
                                                    }
                                                    else {
                                                      iVar3 = strcmp(param_2,"asp");
                                                      if (iVar3 == 0) {
                                                        iVar3 = FUN_000b4d88(param_1,0,pcVar19);
                                                        goto joined_r0x000bc5ea;
                                                      }
                                                      FUN_000204c8(2,"Unknown service \'%s\'",
                                                                   param_2);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"P2P_SERVICE_DEL ",0x10)
                                                    ;
                                                    if (iVar3 == 0) {
                                                      param_2 = param_2 + 0x10;
                                                      pcVar17 = strchr(param_2,0x20);
                                                      if (pcVar17 != (char *)0x0) {
                                                        pcVar19 = pcVar17 + 1;
                                                        *pcVar17 = '\0';
                                                        iVar3 = strcmp(param_2,"bonjour");
                                                        if (iVar3 == 0) {
                                                          sVar6 = strlen(pcVar19);
                                                          if (-1 < (int)(sVar6 << 0x1f)) {
                                                            uVar8 = sVar6 >> 1;
                                                            iVar4 = FUN_00020e90(uVar8);
                                                            if (iVar4 != 0) {
                                                              uVar14 = FUN_00020f7a(iVar4,uVar8);
                                                              iVar3 = FUN_0001f8f2(pcVar19,uVar14,
                                                                                   uVar8);
                                                              if (-1 < iVar3) {
                                                                iVar3 = FUN_00053a82(param_1,iVar4);
                                                                FUN_00020f40(iVar4);
                                                                goto joined_r0x000bc5ea;
                                                              }
                                                              FUN_00020f40(iVar4);
                                                            }
                                                          }
                                                        }
                                                        else {
                                                          iVar3 = strcmp(param_2,"upnp");
                                                          if (iVar3 == 0) {
                                                            pcVar17 = strchr(pcVar19,0x20);
                                                            if (pcVar17 != (char *)0x0) {
                                                              *pcVar17 = '\0';
                                                              iVar3 = FUN_0001f8f2(pcVar19,local_f0,
                                                                                   1);
                                                              if (-1 < iVar3) {
                                                                iVar3 = FUN_00053b20(param_1,
                                                  local_f0[0],pcVar17 + 1);
                                                  goto joined_r0x000bc5ea;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar3 = strcmp(param_2,"asp");
                                                    if (iVar3 == 0) {
                                                      iVar3 = strcmp(pcVar19,"all");
                                                      if (iVar3 == 0) {
                                                        FUN_000539fc(param_1);
                                                        goto LAB_000bb1c6;
                                                      }
                                                      iVar3 = __isoc99_sscanf(pcVar19,"%x",local_f0)
                                                      ;
                                                      if (iVar3 == 1) {
                                                        iVar3 = FUN_000539b0(param_1,CONCAT13(
                                                  local_f0[3],
                                                  CONCAT12(local_f0[2],
                                                           CONCAT11(local_f0[1],local_f0[0]))));
                                                  goto joined_r0x000bc5ea;
                                                  }
                                                  }
                                                  else {
                                                    FUN_000204c8(2,"Unknown service \'%s\'",param_2)
                                                    ;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"P2P_SERVICE_REP ",0x10)
                                                    ;
                                                    if (iVar3 == 0) {
                                                      param_2 = param_2 + 0x10;
                                                      pcVar17 = strchr(param_2,0x20);
                                                      if (pcVar17 != (char *)0x0) {
                                                        *pcVar17 = '\0';
                                                        iVar3 = strcmp(param_2,"asp");
                                                        if (iVar3 == 0) {
                                                          iVar3 = FUN_000b4d88(param_1,1,pcVar17 + 1
                                                                              );
                                                          goto joined_r0x000bc5ea;
                                                        }
                                                        FUN_000204c8(2,"Unknown service \'%s\'",
                                                                     param_2);
                                                      }
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,"P2P_REJECT ",0xb);
                                                      if (iVar3 == 0) {
                                                        iVar3 = FUN_0001f814(param_2 + 0xb,local_f0)
                                                        ;
                                                        if (iVar3 == 0) {
                                                          iVar3 = FUN_0004e6b2(param_1,local_f0);
                                                          goto joined_r0x000bc5ea;
                                                        }
                                                      }
                                                      else {
                                                        iVar3 = strncmp(param_2,"P2P_INVITE ",0xb);
                                                        if (iVar3 == 0) {
                                                          iVar3 = FUN_000b6930(param_1,param_2 + 0xb
                                                                              );
                                                          goto joined_r0x000bc5ea;
                                                        }
                                                        iVar3 = strncmp(param_2,"P2P_PEER ",9);
                                                        if (iVar3 == 0) {
                                                          local_104 = FUN_000b7920(param_1,param_2 +
                                                                                           9,pcVar5)
                                                          ;
                                                          goto LAB_000bb1c6;
                                                        }
                                                        iVar3 = strncmp(param_2,"P2P_SET ",8);
                                                        if (iVar3 == 0) {
                                                          iVar3 = FUN_000b4f38(param_1,param_2 + 8);
                                                          goto joined_r0x000bc5ea;
                                                        }
                                                        iVar3 = strcmp(param_2,"P2P_FLUSH");
                                                        if (iVar3 == 0) {
                                                          FUN_000b4f04(param_1);
                                                          goto LAB_000bb1c6;
                                                        }
                                                        iVar3 = strncmp(param_2,"P2P_UNAUTHORIZE ",
                                                                        0x10);
                                                        if (iVar3 == 0) {
                                                          iVar3 = FUN_0004f084(param_1,param_2 +
                                                  0x10);
                                                  goto joined_r0x000bc5ea;
                                                  }
                                                  iVar3 = strcmp(param_2,"P2P_CANCEL");
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_0004ef0c(param_1);
                                                    goto joined_r0x000bba48;
                                                  }
                                                  iVar3 = strncmp(param_2,"P2P_PRESENCE_REQ ",0x11);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_000b5434(param_1,param_2 + 0x11);
                                                  }
                                                  else {
                                                    iVar3 = strcmp(param_2,"P2P_PRESENCE_REQ");
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_000b5434(param_1,&DAT_00157976);
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,"P2P_EXT_LISTEN ",0xf)
                                                      ;
                                                      if (iVar3 == 0) {
                                                        iVar3 = FUN_000b54be(param_1,param_2 + 0xf);
                                                      }
                                                      else {
                                                        iVar3 = strcmp(param_2,"P2P_EXT_LISTEN");
                                                        if (iVar3 != 0) {
                                                          iVar3 = strncmp(param_2,
                                                  "P2P_REMOVE_CLIENT ",0x12);
                                                  if (iVar3 == 0) {
                                                    pcVar17 = param_2 + 0x12;
                                                    iVar3 = strncmp(pcVar17,"iface=",6);
                                                    if (iVar3 == 0) {
                                                      pcVar17 = param_2 + 0x18;
                                                    }
                                                    iVar4 = FUN_0001f814(pcVar17,local_f0);
                                                    if (iVar4 == 0) {
                                                      FUN_00052254(param_1,local_f0,iVar3 == 0);
                                                      goto LAB_000bb1c6;
                                                    }
                                                  }
                                                  else {
                                                    local_100 = (char *)strncmp(param_2,
                                                  "P2P_LO_START ",0xd);
                                                  if (local_100 != (char *)0x0) {
                                                    iVar3 = strcmp(param_2,"P2P_LO_STOP");
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_0005272c(param_1);
                                                      goto joined_r0x000bba48;
                                                    }
                                                    iVar3 = strncmp(param_2,"WFD_SUBELEM_SET ",0x10)
                                                    ;
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_00061f94(*param_1,param_2 + 0x10);
                                                      goto joined_r0x000bc5ea;
                                                    }
                                                    iVar3 = strncmp(param_2,"WFD_SUBELEM_GET ",0x10)
                                                    ;
                                                    if (iVar3 == 0) {
                                                      local_104 = FUN_00062080(*param_1,param_2 +
                                                  0x10,pcVar5,0x1000);
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strcmp(param_2,"FETCH_ANQP");
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_00066574(param_1);
                                                    goto joined_r0x000bc5ea;
                                                  }
                                                  iVar3 = strcmp(param_2,"STOP_FETCH_ANQP");
                                                  if (iVar3 == 0) {
                                                    FUN_00066592(param_1);
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strcmp(param_2,"INTERWORKING_SELECT");
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_0006668c(param_1,0,0);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"INTERWORKING_SELECT ",
                                                                    0x14);
                                                    if (iVar3 == 0) {
                                                      pcVar17 = strstr(param_2 + 0x14,"auto");
                                                      pcVar19 = strstr(param_2 + 0x14,"freq=");
                                                      iVar3 = 0;
                                                      if ((pcVar19 != (char *)0x0) &&
                                                         (iVar3 = FUN_000b4618(param_1,pcVar19 + 5,
                                                                               pcVar19), iVar3 == 0)
                                                         ) goto LAB_000bb1aa;
                                                      iVar3 = FUN_0006668c(param_1,pcVar17 !=
                                                                                   (char *)0x0,iVar3
                                                                          );
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,
                                                  "INTERWORKING_CONNECT ",0x15);
                                                  if (iVar3 != 0) {
                                                    iVar3 = strncmp(param_2,
                                                  "INTERWORKING_ADD_NETWORK ",0x19);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_000b5500(param_1,param_2 + 0x19,1);
                                                    if (iVar3 < 0) goto LAB_000bb1aa;
                                                    pcVar17 = "%d\n";
LAB_000bc2ba:
                                                    local_104 = snprintf(pcVar5,0x1000,pcVar17);
                                                    goto LAB_000bb0f0;
                                                  }
                                                  iVar3 = strncmp(param_2,"ANQP_GET ",9);
                                                  if (iVar3 == 0) {
                                                    param_2 = param_2 + 9;
                                                    iVar3 = FUN_0001f8a6(param_2,&local_f8);
                                                    if (-1 < iVar3) {
                                                      pcVar17 = param_2 + iVar3;
                                                      if (param_2[iVar3] == ' ') {
                                                        pcVar17 = pcVar17 + 1;
                                                      }
                                                      iVar4 = strncmp(pcVar17,"freq=",5);
                                                      iVar3 = 0;
                                                      if (iVar4 == 0) {
                                                        iVar3 = atoi(pcVar17 + 5);
                                                        pcVar17 = strchr(pcVar17,0x20);
                                                        if (pcVar17 == (char *)0x0)
                                                        goto LAB_000bb1aa;
                                                        pcVar17 = pcVar17 + 1;
                                                      }
                                                      iVar4 = 0;
                                                      uVar8 = 0;
                                                      do {
                                                        iVar9 = strncmp(pcVar17,"hs20:",5);
                                                        if (iVar9 == 0) {
                                                          uVar22 = atoi(pcVar17 + 5);
                                                          if (0x1e < uVar22 - 1) goto LAB_000bb1aa;
                                                          uVar8 = uVar8 | 1 << (uVar22 & 0xff);
                                                        }
                                                        else {
                                                          iVar9 = strncmp(pcVar17,"mbo:",4);
                                                          if (iVar9 == 0) goto LAB_000bb1aa;
                                                          uVar22 = atoi(pcVar17);
                                                          *(short *)(local_f0 + iVar4 * 2) =
                                                               (short)uVar22;
                                                          if ((uVar22 & 0xffff) != 0) {
                                                            iVar4 = iVar4 + 1;
                                                          }
                                                        }
                                                        pcVar17 = strchr(pcVar17 + 1,0x2c);
                                                        if (pcVar17 == (char *)0x0) {
                                                          if (iVar4 == 0 && uVar8 == 0)
                                                          goto LAB_000bb1aa;
                                                          break;
                                                        }
                                                        pcVar17 = pcVar17 + 1;
                                                      } while (iVar4 != 100);
                                                      iVar3 = FUN_000665a4(param_1,&local_f8,iVar3,
                                                                           local_f0,iVar4,uVar8,0);
                                                      goto joined_r0x000bc5ea;
                                                    }
                                                    goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strncmp(param_2,"GAS_REQUEST ",0xc);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_0001f8a6(param_2 + 0xc,local_f0);
                                                    if (-1 < iVar3) {
                                                      pcVar17 = param_2 + 0xc + iVar3;
                                                      do {
                                                        pcVar19 = pcVar17;
                                                        pcVar17 = pcVar19 + 1;
                                                      } while (*pcVar19 == ' ');
                                                      pcVar17 = strchr(pcVar19,0x20);
                                                      if (pcVar17 == (char *)0x0) {
                                                        uVar8 = strlen(pcVar19);
                                                      }
                                                      else {
                                                        uVar8 = (int)pcVar17 - (int)pcVar19;
                                                      }
                                                      if ((-1 < (int)(uVar8 << 0x1f)) && (1 < uVar8)
                                                         ) {
                                                        uVar8 = uVar8 >> 1;
                                                        iVar4 = FUN_00020e90(uVar8);
                                                        if (iVar4 != 0) {
                                                          uVar14 = FUN_00020f7a(iVar4,uVar8);
                                                          iVar3 = FUN_0001f8f2(pcVar19,uVar14,uVar8)
                                                          ;
                                                          if (iVar3 < 0) goto LAB_000bc47c;
                                                          iVar9 = 0;
                                                          if (pcVar17 == (char *)0x0) {
LAB_000bc4ea:
                                                            iVar3 = FUN_000666f0(param_1,local_f0,
                                                                                 iVar4,iVar9);
                                                          }
                                                          else {
                                                            do {
                                                              pcVar17 = pcVar17 + 1;
                                                            } while (*pcVar17 == ' ');
                                                            sVar6 = strlen(pcVar17);
                                                            if (sVar6 == 0) {
                                                              iVar9 = 0;
                                                              goto LAB_000bc4ea;
                                                            }
                                                            if (((int)(sVar6 << 0x1f) < 0) ||
                                                               (sVar6 == 1)) {
LAB_000bc47c:
                                                              iVar3 = -1;
                                                              iVar9 = 0;
                                                            }
                                                            else {
                                                              uVar8 = sVar6 >> 1;
                                                              iVar9 = FUN_00020e90(uVar8);
                                                              if (iVar9 == 0) goto LAB_000bc47c;
                                                              uVar14 = FUN_00020f7a(iVar9,uVar8);
                                                              iVar3 = FUN_0001f8f2(pcVar17,uVar14,
                                                                                   uVar8);
                                                              if (-1 < iVar3) goto LAB_000bc4ea;
                                                              iVar3 = -1;
                                                            }
                                                          }
                                                          FUN_00020f40(iVar4);
                                                          FUN_00020f40(iVar9);
                                                          goto joined_r0x000bc5ea;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"GAS_RESPONSE_GET ",0x11
                                                                   );
                                                    if (iVar3 == 0) {
                                                      local_104 = FUN_000b780c(param_1,param_2 +
                                                  0x11,pcVar5);
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"HS20_ANQP_GET ",0xe);
                                                  if (iVar3 == 0) {
                                                    param_2 = param_2 + 0xe;
                                                    iVar3 = FUN_0001f8a6(param_2,local_f0);
                                                    if (-1 < iVar3) {
                                                      pcVar17 = param_2 + iVar3;
                                                      uVar8 = 0;
                                                      if (param_2[iVar3] == ' ') {
                                                        pcVar17 = pcVar17 + 1;
                                                      }
                                                      while (uVar22 = atoi(pcVar17),
                                                            uVar22 - 1 < 0x1f) {
                                                        uVar8 = uVar8 | 1 << (uVar22 & 0xff);
                                                        pcVar17 = strchr(pcVar17 + 1,0x2c);
                                                        if (pcVar17 == (char *)0x0) {
                                                          iVar3 = FUN_00062616(param_1,local_f0,
                                                                               uVar8,0,0,0);
                                                          goto joined_r0x000bc5ea;
                                                        }
                                                        pcVar17 = pcVar17 + 1;
                                                      }
                                                    }
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,
                                                  "HS20_GET_NAI_HOME_REALM_LIST ",0x1d);
                                                  if (iVar3 != 0) {
                                                    iVar3 = strncmp(param_2,"HS20_ICON_REQUEST ",
                                                                    0x12);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_000b5628(param_1,param_2 + 0x12,0)
                                                      ;
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,"REQ_HS20_ICON ",0xe);
                                                      if (iVar3 == 0) {
                                                        iVar3 = FUN_000b5628(param_1,param_2 + 0xe,1
                                                                            );
                                                      }
                                                      else {
                                                        iVar3 = strncmp(param_2,"GET_HS20_ICON ",0xe
                                                                       );
                                                        if (iVar3 == 0) {
                                                          local_f8 = (char *)0x0;
                                                          iVar3 = FUN_0001f8a6(param_2 + 0xe,
                                                                               local_f0);
                                                          if (iVar3 < 0) {
LAB_000bc6b8:
                                                            local_104 = 0xffffffff;
                                                          }
                                                          else {
                                                            pcVar19 = param_2 + 0xe + iVar3;
                                                            iVar3 = FUN_000200fc(pcVar19,&
                                                  DAT_000f0ce6,&local_f8);
                                                  pcVar17 = (char *)FUN_000200fc(pcVar19,&
                                                  DAT_000f0ce6,&local_f8);
                                                  pcVar19 = (char *)FUN_000200fc(pcVar19,&
                                                  DAT_000f0ce6,&local_f8);
                                                  if (((iVar3 == 0) || (pcVar17 == (char *)0x0)) ||
                                                     (pcVar19 == (char *)0x0)) goto LAB_000bc6b8;
                                                  *(byte *)((int)param_1 + 0xd19) =
                                                       *(byte *)((int)param_1 + 0xd19) & 0xfe;
                                                  iVar4 = atoi(pcVar17);
                                                  iVar9 = atoi(pcVar19);
                                                  local_104 = FUN_0006273c(param_1,local_f0,iVar3,
                                                                           iVar4,iVar9,pcVar5,0x1000
                                                                          );
                                                  }
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"DEL_HS20_ICON ",0xe);
                                                  if (iVar3 == 0) {
                                                    if (param_2[0xe] == '\0') {
                                                      pbVar24 = (byte *)0x0;
                                                      pcVar19 = (char *)0x0;
                                                    }
                                                    else {
                                                      iVar3 = FUN_0001f8a6(param_2 + 0xe,local_f0);
                                                      if (iVar3 < 0) goto LAB_000bb1aa;
                                                      pcVar17 = param_2 + iVar3 + 0xe;
                                                      do {
                                                        pcVar19 = pcVar17;
                                                        pcVar17 = pcVar19 + 1;
                                                      } while (*pcVar19 == ' ');
                                                      if (*pcVar19 == '\0') {
                                                        pcVar19 = (char *)0x0;
                                                      }
                                                      pbVar24 = local_f0;
                                                    }
                                                    iVar3 = FUN_000627fc(param_1,pbVar24,pcVar19);
                                                  }
                                                  else {
                                                    iVar3 = strcmp(param_2,"FETCH_OSU");
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_00063738(param_1,0);
                                                    }
                                                    else {
                                                      iVar3 = strcmp(param_2,"FETCH_OSU no-scan");
                                                      if (iVar3 != 0) {
                                                        iVar3 = strcmp(param_2,"CANCEL_FETCH_OSU");
                                                        if (iVar3 == 0) {
                                                          FUN_000637d0(param_1);
                                                          goto LAB_000bb1c6;
                                                        }
                                                        iVar3 = strncmp(param_2,"CTRL-RSP-",9);
                                                        if (iVar3 == 0) {
                                                          param_2 = param_2 + 9;
                                                          pcVar17 = strchr(param_2,0x2d);
                                                          if (pcVar17 != (char *)0x0) {
                                                            *pcVar17 = '\0';
                                                            pcVar19 = strchr(pcVar17 + 1,0x3a);
                                                            if (pcVar19 != (char *)0x0) {
                                                              pcVar21 = pcVar19 + 1;
                                                              *pcVar19 = '\0';
                                                              iVar3 = atoi(pcVar17 + 1);
                                                              FUN_000204c8(2,
                                                  "CTRL_IFACE: field=%s id=%d",param_2,iVar3);
                                                  sVar6 = strlen(pcVar21);
                                                  FUN_000208e8(2,"CTRL_IFACE: value",pcVar21,sVar6);
                                                  iVar4 = FUN_0001c8f8(param_1[0x33],iVar3);
                                                  if (iVar4 == 0) {
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE: Could not find SSID id=%d to update",
                                                  iVar3);
                                                  }
                                                  else {
                                                    iVar3 = FUN_000cbb80(param_1,iVar4,param_2,
                                                                         pcVar21);
                                                    if (iVar3 == 0) {
                                                      FUN_000256e6(0,0,&LAB_000b4610_1,param_1,0);
                                                      goto LAB_000bb1c6;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strcmp(param_2,"RECONFIGURE");
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_000cceec(param_1);
                                                    goto joined_r0x000bba48;
                                                  }
                                                  iVar3 = strcmp(param_2,"TERMINATE");
                                                  if (iVar3 == 0) {
                                                    FUN_000c9ba2(*param_1);
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"BSSID ",6);
                                                  if (iVar3 == 0) {
                                                    pcVar17 = strchr(param_2 + 6,0x20);
                                                    if (pcVar17 != (char *)0x0) {
                                                      pcVar19 = pcVar17 + 1;
                                                      *pcVar17 = '\0';
                                                      iVar3 = atoi(param_2 + 6);
                                                      FUN_000204c8(2,
                                                  "CTRL_IFACE: id=%d bssid=\'%s\'",iVar3,pcVar19);
                                                  iVar4 = FUN_0001f814(pcVar19,local_f0);
                                                  if (iVar4 == 0) {
                                                    iVar4 = FUN_0001c8f8(param_1[0x33],iVar3);
                                                    if (iVar4 != 0) {
                                                      *(uint *)(iVar4 + 0x18) =
                                                           CONCAT13(local_f0[3],
                                                                    CONCAT12(local_f0[2],
                                                                             CONCAT11(local_f0[1],
                                                                                      local_f0[0])))
                                                      ;
                                                      *(ushort *)(iVar4 + 0x1c) =
                                                           CONCAT11(local_f0[5],local_f0[4]);
                                                      *(uint *)(iVar4 + 0x30) =
                                                           (uint)(((((local_f0[0] != 0 ||
                                                                     local_f0[1] != '\0') ||
                                                                    local_f0[2] != '\0') ||
                                                                   local_f0[3] != '\0') ||
                                                                  local_f0[4] != '\0') ||
                                                                 local_f0[5] != '\0');
                                                      goto LAB_000bb1c6;
                                                    }
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE: Could not find SSID id=%d to update",
                                                  iVar3);
                                                  }
                                                  else {
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE: invalid BSSID \'%s\'",pcVar19);
                                                  }
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strncmp(param_2,"BSSID_IGNORE",0xc);
                                                  if (iVar3 == 0) {
                                                    local_104 = FUN_000b8eac(param_1,param_2 + 0xc,
                                                                             pcVar5);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"BLACKLIST",9);
                                                    if (iVar3 == 0) {
                                                      local_104 = FUN_000b8eac(param_1,param_2 + 9,
                                                                               pcVar5);
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,"LOG_LEVEL",9);
                                                      if (iVar3 == 0) {
                                                        if (param_2[9] == '\0') {
                                                          pcVar17 = (char *)FUN_00020e08(
                                                  DAT_001718ec);
                                                  local_104 = snprintf(pcVar5,0x1000,

                                                  "Current level: %s\nTimestamp: %d\n",pcVar17,
                                                  DAT_0017244c);
                                                  if (0xfff < local_104) {
                                                    local_104 = 0;
                                                  }
                                                  }
                                                  else {
                                                    pcVar17 = param_2 + 9;
                                                    do {
                                                      pcVar19 = pcVar17;
                                                      pcVar17 = pcVar19 + 1;
                                                    } while (*pcVar19 == ' ');
                                                    pcVar21 = strchr(pcVar19,0x20);
                                                    pcVar17 = (char *)0x0;
                                                    if (pcVar21 != (char *)0x0) {
                                                      *pcVar21 = '\0';
                                                      pcVar17 = pcVar21;
                                                      do {
                                                        pcVar17 = pcVar17 + 1;
                                                      } while (*pcVar17 == ' ');
                                                    }
                                                    if (*pcVar19 != '\0') {
                                                      iVar3 = FUN_00020e20(pcVar19);
                                                      if (iVar3 < 0) {
                                                        local_104 = 0xffffffff;
                                                        goto LAB_000bca2a;
                                                      }
                                                      DAT_001718ec = iVar3;
                                                    }
                                                    if ((pcVar17 != (char *)0x0) &&
                                                       (*pcVar17 != '\0')) {
                                                      DAT_0017244c = atoi(pcVar17);
                                                    }
                                                    local_104 = 3;
                                                    pcVar5[0] = 'O';
                                                    pcVar5[1] = 'K';
                                                    pcVar5[2] = '\n';
                                                  }
LAB_000bca2a:
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"LIST_NETWORKS ",0xe);
                                                    if (iVar3 == 0) {
                                                      local_104 = FUN_000b8d44(param_1,param_2 + 0xe
                                                                               ,pcVar5);
                                                    }
                                                    else {
                                                      iVar3 = strcmp(param_2,"LIST_NETWORKS");
                                                      if (iVar3 == 0) {
                                                        local_104 = FUN_000b8d44(param_1,0,pcVar5);
                                                      }
                                                      else {
                                                        iVar3 = strcmp(param_2,"DISCONNECT");
                                                        if (iVar3 == 0) {
                                                          FUN_000cdf82(param_1);
                                                        }
                                                        else {
                                                          iVar3 = strcmp(param_2,"SCAN");
                                                          if (iVar3 == 0) {
                                                            FUN_000b6fa4(param_1,0,pcVar5,&local_104
                                                                        );
                                                          }
                                                          else {
                                                            iVar3 = strncmp(param_2,"SCAN ",5);
                                                            if (iVar3 == 0) {
                                                              FUN_000b6fa4(param_1,param_2 + 5,
                                                                           pcVar5,&local_104);
                                                            }
                                                            else {
                                                              iVar3 = strcmp(param_2,"SCAN_RESULTS")
                                                              ;
                                                              if (iVar3 == 0) {
                                                                strcpy(pcVar5,
                                                  "bssid / frequency / signal level / flags / ssid\n"
                                                  );
                                                  pcVar17 = pcVar5 + 0x30;
                                                  for (piVar23 = (int *)param_1[0x60];
                                                      piVar23 != param_1 + 0x60;
                                                      piVar23 = (int *)*piVar23) {
                                                    iVar3 = FUN_000b59a8(param_1,piVar23 + -2,
                                                                         pcVar17,pcVar5 + (0x1000 -
                                                  (int)pcVar17));
                                                  if ((iVar3 < 0) ||
                                                     ((int)(pcVar5 + (0x1000 - (int)pcVar17)) <=
                                                      iVar3)) break;
                                                  pcVar17 = pcVar17 + iVar3;
                                                  }
                                                  local_104 = (int)pcVar17 - (int)pcVar5;
                                                  }
                                                  else {
                                                    iVar3 = strcmp(param_2,"ABORT_SCAN");
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_000d7ca0(param_1);
                                                      goto joined_r0x000bc5ea;
                                                    }
                                                    iVar3 = strncmp(param_2,"SELECT_NETWORK ",0xf);
                                                    if (iVar3 == 0) {
                                                      param_2 = param_2 + 0xf;
                                                      iVar3 = strncmp(param_2,"any",3);
                                                      if (iVar3 != 0) {
                                                        iVar3 = atoi(param_2);
                                                        FUN_000204c8(2,
                                                  "CTRL_IFACE: SELECT_NETWORK id=%d",iVar3);
                                                  iVar4 = FUN_0001c8f8(param_1[0x33],iVar3);
                                                  if (iVar4 == 0) {
                                                    FUN_000204c8(2,&LAB_0014346e_1,iVar3);
                                                  }
                                                  else {
                                                    if (*(int *)(iVar4 + 0x238) != 2)
                                                    goto LAB_000bcba6;
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE: Cannot use SELECT_NETWORK with persistent P2P group"
                                                  );
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  FUN_000204c8(2,"CTRL_IFACE: SELECT_NETWORK any");
                                                  iVar4 = 0;
LAB_000bcba6:
                                                  pcVar17 = strstr(param_2," freq=");
                                                  if ((pcVar17 != (char *)0x0) &&
                                                     (iVar3 = FUN_000b4618(param_1,pcVar17 + 6),
                                                     iVar3 != 0)) {
                                                    free((void *)param_1[0x94]);
                                                    param_1[0x94] = iVar3;
                                                  }
                                                  param_1[0x90] = 0;
                                                  param_1[0x91] = 0;
                                                  FUN_000cdd78(param_1,iVar4);
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"ENABLE_NETWORK ",0xf);
                                                  if (iVar3 == 0) {
                                                    param_2 = param_2 + 0xf;
                                                    iVar3 = strcmp(param_2,"all");
                                                    if (iVar3 == 0) {
                                                      FUN_000204c8(2,
                                                  "CTRL_IFACE: ENABLE_NETWORK all");
                                                  iVar3 = 0;
LAB_000bcc40:
                                                  param_1[0x90] = 0;
                                                  param_1[0x91] = 0;
                                                  FUN_000cdd06(param_1,iVar3);
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar4 = atoi(param_2);
                                                  FUN_000204c8(2,"CTRL_IFACE: ENABLE_NETWORK id=%d",
                                                               iVar4);
                                                  iVar3 = FUN_0001c8f8(param_1[0x33],iVar4);
                                                  if (iVar3 == 0) {
                                                    FUN_000204c8(2,&LAB_0014346e_1,iVar4);
                                                  }
                                                  else {
                                                    if (*(int *)(iVar3 + 0x238) != 2) {
                                                      pcVar17 = strstr(param_2," no-connect");
                                                      if (pcVar17 != (char *)0x0) {
                                                        *(undefined4 *)(iVar3 + 0x238) = 0;
                                                        goto LAB_000bb1c6;
                                                      }
                                                      goto LAB_000bcc40;
                                                    }
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE: Cannot use ENABLE_NETWORK with persistent P2P group"
                                                  );
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strncmp(param_2,"DISABLE_NETWORK ",0x10);
                                                  if (iVar3 == 0) {
                                                    iVar3 = strcmp(param_2 + 0x10,"all");
                                                    if (iVar3 == 0) {
                                                      FUN_000204c8(2,
                                                  "CTRL_IFACE: DISABLE_NETWORK all");
                                                  iVar3 = 0;
LAB_000bccce:
                                                  FUN_000cb0f2(param_1,iVar3);
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar4 = atoi(param_2 + 0x10);
                                                  FUN_000204c8(2,"CTRL_IFACE: DISABLE_NETWORK id=%d"
                                                               ,iVar4);
                                                  iVar3 = FUN_0001c8f8(param_1[0x33],iVar4);
                                                  if (iVar3 == 0) {
                                                    FUN_000204c8(2,&LAB_0014346e_1,iVar4);
                                                  }
                                                  else {
                                                    if (*(int *)(iVar3 + 0x238) != 2)
                                                    goto LAB_000bccce;
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE: Cannot use DISABLE_NETWORK with persistent P2P group"
                                                  );
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strcmp(param_2,"ADD_NETWORK");
                                                  if (iVar3 == 0) {
                                                    FUN_000204c8(2,"CTRL_IFACE: ADD_NETWORK");
                                                    iVar3 = FUN_000ca228(param_1);
                                                    if (iVar3 == 0) {
                                                      local_104 = 0xffffffff;
                                                    }
                                                    else {
                                                      local_104 = snprintf(pcVar5,0x1000,"%d\n",
                                                                           *(int *)(iVar3 + 8));
                                                    }
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"REMOVE_NETWORK ",0xf);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_000b6d6c(param_1,param_2 + 0xf);
                                                    goto joined_r0x000bba48;
                                                  }
                                                  iVar3 = strncmp(param_2,"SET_NETWORK ",0xc);
                                                  if (iVar3 == 0) {
                                                    pcVar17 = strchr(param_2 + 0xc,0x20);
                                                    if (pcVar17 != (char *)0x0) {
                                                      pcVar19 = pcVar17 + 1;
                                                      *pcVar17 = '\0';
                                                      pcVar17 = strchr(pcVar19,0x20);
                                                      if (pcVar17 != (char *)0x0) {
                                                        pcVar21 = pcVar17 + 1;
                                                        *pcVar17 = '\0';
                                                        iVar3 = atoi(param_2 + 0xc);
                                                        FUN_000204c8(2,
                                                  "CTRL_IFACE: SET_NETWORK id=%d name=\'%s\'",iVar3,
                                                  pcVar19);
                                                  sVar6 = strlen(pcVar21);
                                                  FUN_000208e8(2,"CTRL_IFACE: value",pcVar21,sVar6);
                                                  iVar4 = FUN_0001c8f8(param_1[0x33],iVar3);
                                                  if (iVar4 != 0) {
                                                    iVar26 = *(int *)(iVar4 + 0x30);
                                                    iVar9 = *(int *)(iVar4 + 0x238);
                                                    uVar14 = *(undefined4 *)(iVar4 + 0x18);
                                                    local_f0[0] = (byte)uVar14;
                                                    local_f0[1] = (byte)((uint)uVar14 >> 8);
                                                    local_f0[2] = (byte)((uint)uVar14 >> 0x10);
                                                    local_f0[3] = (byte)((uint)uVar14 >> 0x18);
                                                    local_f0[4] = (byte)*(undefined2 *)
                                                                         (iVar4 + 0x1c);
                                                    local_f0[5] = (byte)((ushort)*(undefined2 *)
                                                                                  (iVar4 + 0x1c) >>
                                                                        8);
                                                    iVar3 = FUN_000b6de8(param_1,iVar4,pcVar19,
                                                                         pcVar21);
                                                    if ((iVar3 == 0) &&
                                                       ((iVar26 != *(int *)(iVar4 + 0x30) ||
                                                        (iVar26 = memcmp((undefined4 *)
                                                                         (iVar4 + 0x18),local_f0,6),
                                                        iVar26 != 0)))) {
                                                      FUN_0001e2e0(param_1,iVar4);
                                                    }
                                                    if ((iVar9 != *(int *)(iVar4 + 0x238)) &&
                                                       ((iVar9 == 2 ||
                                                        (*(int *)(iVar4 + 0x238) == 2)))) {
                                                      FUN_0001e330(param_1,iVar4);
                                                    }
                                                    goto joined_r0x000bba48;
                                                  }
                                                  FUN_000204c8(2,&LAB_0014346e_1,iVar3);
                                                  }
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strncmp(param_2,"GET_NETWORK ",0xc);
                                                  if (iVar3 != 0) {
                                                    iVar3 = strncmp(param_2,"DUP_NETWORK ",0xc);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_000b6ee0(param_1,param_2 + 0xc,
                                                                           param_1);
                                                      goto joined_r0x000be7b6;
                                                    }
                                                    iVar3 = strcmp(param_2,"LIST_CREDS");
                                                    if (iVar3 == 0) {
                                                      strcpy(pcVar5,
                                                  "cred id / realm / username / domain / imsi\n");
                                                  pcVar17 = pcVar5 + 0x2b;
                                                  for (piVar23 = *(int **)(param_1[0x33] + 0xc);
                                                      piVar23 != (int *)0x0;
                                                      piVar23 = (int *)*piVar23) {
                                                    puVar20 = (undefined *)piVar23[5];
                                                    puVar18 = (undefined *)piVar23[6];
                                                    if (puVar20 == (undefined *)0x0) {
                                                      puVar20 = &DAT_00157976;
                                                    }
                                                    if (puVar18 == (undefined *)0x0) {
                                                      puVar18 = &DAT_00157976;
                                                    }
                                                    if ((undefined4 *)piVar23[0x15] ==
                                                        (undefined4 *)0x0) {
                                                      puVar11 = &DAT_00157976;
                                                    }
                                                    else {
                                                      puVar11 = *(undefined **)piVar23[0x15];
                                                    }
                                                    puVar16 = (undefined *)piVar23[0xd];
                                                    if (puVar16 == (undefined *)0x0) {
                                                      puVar16 = &DAT_00157976;
                                                    }
                                                    pcVar19 = (char *)snprintf(pcVar17,(size_t)(
                                                  pcVar5 + (0x1000 - (int)pcVar17)),
                                                  "%d\t%s\t%s\t%s\t%s\n",piVar23[1],puVar20,puVar18,
                                                  puVar11,puVar16);
                                                  if (((int)pcVar19 < 0) ||
                                                     (pcVar5 + (0x1000 - (int)pcVar17) <= pcVar19))
                                                  break;
                                                  pcVar17 = pcVar17 + (int)pcVar19;
                                                  }
                                                  local_104 = (int)pcVar17 - (int)pcVar5;
                                                  }
                                                  else {
                                                    iVar3 = strcmp(param_2,"ADD_CRED");
                                                    if (iVar3 == 0) {
                                                      FUN_000204c8(2,"CTRL_IFACE: ADD_CRED");
                                                      iVar3 = FUN_0001d91c(param_1[0x33]);
                                                      if (iVar3 == 0) {
                                                        local_104 = 0xffffffff;
                                                      }
                                                      else {
                                                        FUN_00020a34(param_1,3,"CRED-ADDED %d",
                                                                     *(undefined4 *)(iVar3 + 4));
                                                        local_104 = snprintf(pcVar5,0x1000,"%d\n",
                                                                             *(int *)(iVar3 + 4));
                                                      }
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,"REMOVE_CRED ",0xc);
                                                      if (iVar3 == 0) {
                                                        iVar3 = FUN_000b5d64(param_1,param_2 + 0xc);
                                                        goto joined_r0x000be7b6;
                                                      }
                                                      iVar3 = strncmp(param_2,"SET_CRED ",9);
                                                      if (iVar3 == 0) {
                                                        pcVar17 = strchr(param_2 + 9,0x20);
                                                        if (pcVar17 != (char *)0x0) {
                                                          pcVar19 = pcVar17 + 1;
                                                          *pcVar17 = '\0';
                                                          pcVar17 = strchr(pcVar19,0x20);
                                                          if (pcVar17 != (char *)0x0) {
                                                            pcVar21 = pcVar17 + 1;
                                                            *pcVar17 = '\0';
                                                            iVar3 = atoi(param_2 + 9);
                                                            FUN_000204c8(2,
                                                  "CTRL_IFACE: SET_CRED id=%d name=\'%s\'",iVar3,
                                                  pcVar19);
                                                  sVar6 = strlen(pcVar21);
                                                  FUN_000208e8(2,"CTRL_IFACE: value",pcVar21,sVar6);
                                                  iVar4 = FUN_0001d90c(param_1[0x33],iVar3);
                                                  if (iVar4 == 0) {
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE: Could not find cred id=%d",iVar3);
                                                  }
                                                  else {
                                                    iVar3 = FUN_0001cca8(iVar4,pcVar19,pcVar21,0);
                                                    if (-1 < iVar3) {
                                                      FUN_00020a34(param_1,3,"CRED-MODIFIED %d %s",
                                                                   *(undefined4 *)(iVar4 + 4),
                                                                   pcVar19);
                                                      goto LAB_000bb1c6;
                                                    }
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE: Failed to set cred variable \'%s\'",
                                                  pcVar19);
                                                  }
                                                  }
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strncmp(param_2,"GET_CRED ",9);
                                                  if (iVar3 != 0) {
                                                    iVar3 = strcmp(param_2,"SAVE_CONFIG");
                                                    if (iVar3 == 0) {
                                                      if (*(int *)(param_1[0x33] + 0x58) == 0) {
                                                        FUN_000204c8(2,
                                                  "CTRL_IFACE: SAVE_CONFIG - Not allowed to update configuration (update_config=0)"
                                                  );
                                                  }
                                                  else {
                                                    iVar3 = FUN_000262c0(param_1[0x31]);
                                                    if (iVar3 == 0) {
                                                      FUN_000204c8(2,
                                                  "CTRL_IFACE: SAVE_CONFIG - Configuration updated")
                                                  ;
                                                  goto LAB_000bb1c6;
                                                  }
                                                  FUN_000204c8(2,
                                                  "CTRL_IFACE: SAVE_CONFIG - Failed to update configuration"
                                                  );
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strncmp(param_2,"GET_CAPABILITY ",0xf);
                                                  if (iVar3 == 0) {
                                                    local_104 = FUN_000b906c(param_1,param_2 + 0xf,
                                                                             pcVar5);
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"AP_SCAN ",8);
                                                  if (iVar3 == 0) {
                                                    iVar3 = atoi(param_2 + 8);
                                                    iVar3 = FUN_000ca2ea(param_1,iVar3);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"SCAN_INTERVAL ",0xe);
                                                    if (iVar3 != 0) {
                                                      iVar3 = strcmp(param_2,"INTERFACE_LIST");
                                                      if (iVar3 == 0) {
                                                        local_104 = FUN_000b6b8c(*param_1 + 0x50,
                                                                                 pcVar5,0x1000);
                                                      }
                                                      else {
                                                        iVar3 = strncmp(param_2,"INTERFACES",10);
                                                        if (iVar3 == 0) {
                                                          local_104 = FUN_000b6cb4(*(undefined4 *)
                                                                                    *param_1,
                                                                                   param_2 + 10,
                                                                                   pcVar5,0x1000);
                                                        }
                                                        else {
                                                          iVar3 = strncmp(param_2,"BSS ",4);
                                                          if (iVar3 == 0) {
                                                            local_104 = FUN_000b8148(param_1,param_2
                                                                                             + 4,
                                                                                     pcVar5);
                                                          }
                                                          else {
                                                            iVar3 = strcmp(param_2,"STA-FIRST");
                                                            if (iVar3 == 0) {
                                                              local_104 = FUN_00086c4c(param_1,
                                                  pcVar5,0x1000);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"STA ",4);
                                                    if (iVar3 == 0) {
                                                      local_104 = FUN_00086c68(param_1,param_2 + 4,
                                                                               pcVar5,0x1000);
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,"STA-NEXT ",9);
                                                      if (iVar3 != 0) {
                                                        iVar3 = strncmp(param_2,"DEAUTHENTICATE ",
                                                                        0xf);
                                                        if (iVar3 == 0) {
                                                          iVar3 = FUN_00086ccc(param_1,param_2 + 0xf
                                                                              );
                                                        }
                                                        else {
                                                          iVar3 = strncmp(param_2,"DISASSOCIATE ",
                                                                          0xd);
                                                          if (iVar3 == 0) {
                                                            iVar3 = FUN_00086cb8(param_1,param_2 +
                                                  0xd);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"CHAN_SWITCH ",0xc);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_00086dbc(param_1,param_2 + 0xc);
                                                    }
                                                    else {
                                                      iVar3 = strcmp(param_2,"STOP_AP");
                                                      if (iVar3 == 0) {
                                                        iVar3 = FUN_00086eac(param_1);
                                                      }
                                                      else {
                                                        iVar3 = strcmp(param_2,"UPDATE_BEACON");
                                                        if (iVar3 != 0) {
                                                          iVar3 = strcmp(param_2,"SUSPEND");
                                                          if (iVar3 == 0) {
                                                            FUN_0001e132(*param_1);
                                                          }
                                                          else {
                                                            iVar3 = strcmp(param_2,"RESUME");
                                                            if (iVar3 != 0) {
                                                              iVar3 = strncmp(param_2,"ROAM ",5);
                                                              if (iVar3 == 0) {
                                                                iVar4 = param_1[0x3d];
                                                                iVar3 = FUN_0001f814(param_2 + 5,
                                                                                     local_f0);
                                                                if (iVar3 == 0) {
                                                                  FUN_000204c8(2,
                                                  "CTRL_IFACE ROAM %02x:%02x:%02x:%02x:%02x:%02x",
                                                  local_f0[0],local_f0[1],local_f0[2],local_f0[3],
                                                  local_f0[4],local_f0[5]);
                                                  if (iVar4 == 0) {
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE ROAM: No network configuration known for the target AP"
                                                  );
                                                  }
                                                  else {
                                                    iVar3 = FUN_0001e760(param_1,local_f0,
                                                                         *(undefined4 *)
                                                                          (iVar4 + 0x10),
                                                                         *(undefined4 *)
                                                                          (iVar4 + 0x14));
                                                    if (iVar3 != 0) {
                                                      iVar9 = FUN_000cb1bc(param_1,"sme-connect");
                                                      param_1[0x3a] = 1;
                                                      FUN_000d1380(param_1,iVar3,iVar4);
                                                      if (iVar9 == 0) {
                                                        iVar3 = FUN_000cb1bc(param_1,"sme-connect");
                                                        if (iVar3 != 0) {
                                                          *(undefined1 *)(param_1 + 0x3b) = 1;
                                                        }
                                                      }
                                                      goto LAB_000bb1c6;
                                                    }
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE ROAM: Target AP not found from BSS table"
                                                  );
                                                  }
                                                  }
                                                  else {
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE ROAM: invalid address \'%s\'",
                                                  param_2 + 5);
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strncmp(param_2,"STA_AUTOCONNECT ",0x10);
                                                  if (iVar3 == 0) {
                                                    iVar3 = atoi(param_2 + 0x10);
                                                    param_1[0x340] = (uint)(iVar3 == 0);
                                                    goto LAB_000bb0f0;
                                                  }
                                                  iVar3 = strncmp(param_2,"BSS_EXPIRE_AGE ",0xf);
                                                  if (iVar3 == 0) {
                                                    iVar3 = atoi(param_2 + 0xf);
                                                    iVar3 = FUN_000ca354(param_1,iVar3);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"BSS_EXPIRE_COUNT ",0x11
                                                                   );
                                                    if (iVar3 != 0) {
                                                      iVar3 = strncmp(param_2,"BSS_FLUSH ",10);
                                                      if (iVar3 == 0) {
                                                        iVar3 = atoi(param_2 + 10);
                                                        if (iVar3 == 0) {
                                                          FUN_0001e9f0();
                                                        }
                                                        else {
                                                          FUN_0001e97c(param_1);
                                                        }
                                                        goto LAB_000bb1c6;
                                                      }
                                                      iVar3 = strncmp(param_2,"TDLS_DISCOVER ",0xe);
                                                      if (iVar3 == 0) {
                                                        iVar3 = FUN_0001f814(param_2 + 0xe,local_f0)
                                                        ;
                                                        if (iVar3 == 0) {
                                                          FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_DISCOVER %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,local_f0[0],local_f0[1],local_f0[2],local_f0[3],
                                                  local_f0[4],local_f0[5]);
                                                  iVar3 = FUN_0003fd24(param_1[0x6c]);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_000b452e(param_1,0,local_f0);
                                                  }
                                                  else {
                                                    iVar3 = FUN_0003f6e4(param_1[0x6c],local_f0);
                                                  }
                                                  goto joined_r0x000bba48;
                                                  }
                                                  FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_DISCOVER: invalid address \'%s\'"
                                                  ,param_2 + 0xe);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"TDLS_SETUP ",0xb);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_0001f814(param_2 + 0xb,local_f0);
                                                      if (iVar3 == 0) {
                                                        FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_SETUP %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,local_f0[0],local_f0[1],local_f0[2],local_f0[3],
                                                  local_f0[4],local_f0[5]);
                                                  if ((*(int *)(param_1[0x33] + 0x2ac) == 0) ||
                                                     (iVar3 = FUN_0003fd24(param_1[0x6c]),
                                                     iVar3 == 0)) {
                                                    FUN_0003fa18(param_1[0x6c],local_f0);
                                                    iVar3 = FUN_0003fd24(param_1[0x6c]);
                                                    if (iVar3 != 0) {
                                                      iVar3 = FUN_0003f738(param_1[0x6c],local_f0);
                                                      goto joined_r0x000be7b6;
                                                    }
                                                  }
                                                  iVar3 = FUN_000b452e(param_1,1,local_f0);
                                                  goto joined_r0x000be7b6;
                                                  }
                                                  FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_SETUP: invalid address \'%s\'",
                                                  param_2 + 0xb);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"TDLS_TEARDOWN ",0xe);
                                                    if (iVar3 == 0) {
                                                      param_2 = param_2 + 0xe;
                                                      iVar3 = strcmp(param_2,(char *)((int)&
                                                  DAT_0010bf59 + 1));
                                                  if (iVar3 == 0) {
                                                    FUN_000204c8(2,"CTRL_IFACE TDLS_TEARDOWN *");
                                                    FUN_0003fb4c(param_1[0x6c]);
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = FUN_0001f814(param_2,local_f0);
                                                  if (iVar3 == 0) {
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_TEARDOWN %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,local_f0[0],local_f0[1],local_f0[2],local_f0[3],
                                                  local_f0[4],local_f0[5]);
                                                  if (((*(int *)(param_1[0x33] + 0x2ac) == 0) ||
                                                      (iVar3 = FUN_0003fd24(param_1[0x6c]),
                                                      iVar3 == 0)) &&
                                                     (iVar3 = FUN_0003fd24(param_1[0x6c]),
                                                     iVar3 != 0)) {
                                                    iVar3 = FUN_0003f56c(param_1[0x6c],local_f0,0x1a
                                                                        );
                                                  }
                                                  else {
                                                    iVar3 = FUN_000b452e(param_1,2,local_f0);
                                                  }
                                                  goto joined_r0x000be7b6;
                                                  }
                                                  FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_TEARDOWN: invalid address \'%s\'"
                                                  ,param_2);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"TDLS_CHAN_SWITCH ",0x11
                                                                   );
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_0003fd24(param_1[0x6c]);
                                                      if (iVar3 == 0) {
                                                        FUN_000204c8(3,
                                                  "tdls_chanswitch: Only supported with external setup"
                                                  );
                                                  }
                                                  else {
                                                    pcStack_dc = *(char **)((undefined1  [16])0x0 +
                                                                           (undefined1  [16])0x4);
                                                    local_e8 = *(char **)((undefined1  [16])0x0 +
                                                                         (undefined1  [16])0x8);
                                                    pcStack_e4 = *(char **)((undefined1  [16])0x0 +
                                                                           (undefined1  [16])0xc);
                                                    param_2 = param_2 + 0x11;
                                                    local_f0[0] = 0;
                                                    local_f0[1] = 0;
                                                    local_f0[2] = 0;
                                                    local_f0[3] = 0;
                                                    local_f0[4] = (byte)pcStack_dc;
                                                    local_f0[5] = (byte)((uint)pcStack_dc >> 8);
                                                    uStack_ea = (undefined2)
                                                                ((uint)pcStack_dc >> 0x10);
                                                    local_e0 = 0;
                                                    local_d8 = 0;
                                                    local_d0 = 0;
                                                    local_c8 = 0;
                                                    pcStack_d4 = pcStack_dc;
                                                    pcStack_cc = pcStack_dc;
                                                    pcStack_c4 = pcStack_dc;
                                                    pcVar17 = strchr(param_2,0x20);
                                                    if (pcVar17 != (char *)0x0) {
                                                      *pcVar17 = '\0';
                                                      uVar8 = strtol(pcVar17 + 1,&local_fc,10);
                                                      if (pcVar17 + 1 == local_fc) {
                                                        FUN_000204c8(3,
                                                  "tdls_chanswitch: Invalid op class provided");
                                                  }
                                                  else {
                                                    iVar3 = atoi(local_fc);
                                                    local_f0[4] = (byte)iVar3;
                                                    local_f0[5] = (byte)((uint)iVar3 >> 8);
                                                    uStack_ea = (undefined2)((uint)iVar3 >> 0x10);
                                                    if (iVar3 == 0) {
                                                      FUN_000204c8(3,
                                                  "tdls_chanswitch: Invalid freq provided");
                                                  }
                                                  else {
                                                    pcVar17 = strstr(local_fc," center_freq1=");
                                                    if (pcVar17 != (char *)0x0) {
                                                      pcStack_d4 = (char *)atoi(pcVar17 + 0xe);
                                                    }
                                                    pcVar17 = strstr(local_fc," center_freq2=");
                                                    if (pcVar17 != (char *)0x0) {
                                                      local_d0 = atoi(pcVar17 + 0xe);
                                                    }
                                                    pcVar17 = strstr(local_fc," bandwidth=");
                                                    if (pcVar17 != (char *)0x0) {
                                                      pcStack_cc = (char *)atoi(pcVar17 + 0xb);
                                                    }
                                                    pcVar17 = strstr(local_fc," sec_channel_offset="
                                                                    );
                                                    if (pcVar17 != (char *)0x0) {
                                                      local_e0 = atoi(pcVar17 + 0x14);
                                                    }
                                                    pcVar17 = strstr(local_fc," ht");
                                                    pcStack_e4 = (char *)(uint)(pcVar17 !=
                                                                               (char *)0x0);
                                                    pcVar17 = strstr(local_fc," vht");
                                                    pcStack_dc = (char *)(uint)(pcVar17 !=
                                                                               (char *)0x0);
                                                    iVar3 = FUN_0001f814(param_2,&local_f8);
                                                    if (iVar3 == 0) {
                                                      pcVar17 = " HT";
                                                      if (pcStack_e4 == (char *)0x0) {
                                                        pcVar17 = "";
                                                      }
                                                      puVar18 = &DAT_00144580;
                                                      if (pcStack_dc == (char *)0x0) {
                                                        puVar18 = &DAT_00157976;
                                                      }
                                                      FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_CHAN_SWITCH %02x:%02x:%02x:%02x:%02x:%02x OP CLASS %d FREQ %d CENTER1 %d CENTER2 %d BW %d SEC_OFFSET %d%s%s"
                                                  ,(uint)local_f8 & 0xff,local_f8._1_1_,
                                                  (uint)local_f8 >> 0x10 & 0xff,
                                                  (uint)local_f8 >> 0x18,local_f4,local_f3,
                                                  uVar8 & 0xff,
                                                  CONCAT22(uStack_ea,
                                                           CONCAT11(local_f0[5],local_f0[4])),
                                                  pcStack_d4,local_d0,pcStack_cc,local_e0,pcVar17,
                                                  puVar18);
                                                  iVar3 = FUN_0003fd2a(param_1[0x6c],&local_f8,
                                                                       uVar8 & 0xff,local_f0);
                                                  goto joined_r0x000be7b6;
                                                  }
                                                  FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_CHAN_SWITCH: Invalid address \'%s\'"
                                                  ,param_2);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,
                                                  "TDLS_CANCEL_CHAN_SWITCH ",0x18);
                                                  if (iVar3 != 0) {
                                                    iVar3 = strncmp(param_2,"TDLS_LINK_STATUS ",0x11
                                                                   );
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_0001f814(param_2 + 0x11,local_f0);
                                                      if (iVar3 == 0) {
                                                        FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_LINK_STATUS %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,local_f0[0],local_f0[1],local_f0[2],local_f0[3],
                                                  local_f0[4],local_f0[5]);
                                                  pcVar17 = (char *)FUN_0003f694(param_1[0x6c],
                                                                                 local_f0);
                                                  FUN_000204c8(2,"CTRL_IFACE TDLS_LINK_STATUS: %s",
                                                               pcVar17);
                                                  local_104 = snprintf(pcVar5,0x1000,
                                                                       "TDLS link status: %s\n",
                                                                       pcVar17);
                                                  if (0xfff < local_104) {
                                                    local_104 = 0xffffffff;
                                                  }
                                                  }
                                                  else {
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_LINK_STATUS: Invalid address \'%s\'"
                                                  ,param_2 + 0x11);
                                                  local_104 = 0xffffffff;
                                                  }
                                                  }
                                                  else {
                                                    iVar3 = strcmp(param_2,"WMM_AC_STATUS");
                                                    if (iVar3 != 0) {
                                                      iVar3 = strncmp(param_2,"WMM_AC_ADDTS ",0xd);
                                                      if (iVar3 == 0) {
                                                        pcStack_e4 = *(char **)((undefined1  [16])
                                                                                0x0 + (undefined1
                                                                                        [16])0x4);
                                                        local_e0 = *(int *)((undefined1  [16])0x0 +
                                                                           (undefined1  [16])0x8);
                                                        pcStack_dc = *(char **)((undefined1  [16])
                                                                                0x0 + (undefined1
                                                                                        [16])0xc);
                                                        local_e8 = (char *)0x0;
                                                        local_d8 = 0;
                                                        local_f0[0] = 0xff;
                                                        local_f0[1] = 0;
                                                        local_f0[2] = 0;
                                                        local_f0[3] = 0;
                                                        local_f0[4] = 0xff;
                                                        local_f0[5] = 0;
                                                        uStack_ea = 0;
                                                        local_f8 = (char *)0x0;
                                                        pcStack_d4 = pcStack_e4;
LAB_000bdb16:
                                                        pcVar17 = (char *)FUN_000200fc(param_2 + 0xd
                                                                                       ,&
                                                  DAT_000f0ce6,&local_f8);
                                                  if (pcVar17 != (char *)0x0) {
                                                    iVar3 = __isoc99_sscanf(pcVar17,"tsid=%i",
                                                                            local_f0);
                                                    if ((((iVar3 != 1) &&
                                                         (iVar3 = __isoc99_sscanf(pcVar17,"up=%i",
                                                                                  &local_e8),
                                                         iVar3 != 1)) &&
                                                        ((iVar3 = __isoc99_sscanf(pcVar17,
                                                  "nominal_msdu_size=%i",&pcStack_e4), iVar3 != 1 &&
                                                  ((iVar3 = __isoc99_sscanf(pcVar17,
                                                  "mean_data_rate=%i",&pcStack_dc), iVar3 != 1 &&
                                                  (iVar3 = __isoc99_sscanf(pcVar17,"min_phy_rate=%i"
                                                                           ,&local_d8), iVar3 != 1))
                                                  )))) && (iVar3 = __isoc99_sscanf(pcVar17,"sba=%i",
                                                                                   &pcStack_d4),
                                                          iVar3 != 1)) {
                                                    iVar3 = strcasecmp(pcVar17,"downlink");
                                                    if (iVar3 == 0) {
                                                      local_f0[4] = 1;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(pcVar17,"uplink");
                                                      if (iVar3 == 0) {
                                                        local_f0[4] = 0;
                                                        local_f0[5] = 0;
                                                        uStack_ea = 0;
                                                        goto LAB_000bdb16;
                                                      }
                                                      iVar3 = strcasecmp(pcVar17,"bidi");
                                                      if (iVar3 != 0) {
                                                        iVar3 = strcasecmp(pcVar17,
                                                  "fixed_nominal_msdu");
                                                  if (iVar3 != 0) {
                                                    FUN_000204c8(2,
                                                  "CTRL: Invalid WMM_AC_ADDTS parameter: \'%s\'",
                                                  pcVar17);
                                                  goto LAB_000bb1aa;
                                                  }
                                                  local_e0 = 1;
                                                  goto LAB_000bdb16;
                                                  }
                                                  local_f0[4] = 3;
                                                  }
                                                  local_f0[5] = 0;
                                                  uStack_ea = 0;
                                                  }
                                                  goto LAB_000bdb16;
                                                  }
                                                  iVar3 = FUN_0002473c(param_1,local_f0);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"WMM_AC_DELTS ",0xd);
                                                    if (iVar3 != 0) {
                                                      iVar3 = strncmp(param_2,"SIGNAL_POLL",0xb);
                                                      if (iVar3 == 0) {
                                                        iVar3 = FUN_000cf2f8(param_1,local_f0);
                                                        if (iVar3 == 0) {
                                                          iVar3 = snprintf(pcVar5,0x1000,

                                                  "RSSI=%d\nLINKSPEED=%d\nNOISE=%d\nFREQUENCY=%u\n",
                                                  (int)local_e8,local_d8 / 1000,(int)pcStack_dc,
                                                  CONCAT13(local_f0[3],
                                                           CONCAT12(local_f0[2],
                                                                    CONCAT11(local_f0[1],local_f0[0]
                                                                            ))));
                                                  pcVar17 = pcVar5 + iVar3;
                                                  if (pcStack_d4 != (char *)0xa) {
                                                    pcVar19 = (char *)FUN_000c8680();
                                                    uVar8 = snprintf(pcVar17,0x1000U - iVar3,
                                                                     "WIDTH=%s\n",pcVar19);
                                                    if (((int)uVar8 < 0) ||
                                                       (0x1000U - iVar3 <= uVar8))
                                                    goto LAB_000bdc10;
                                                    pcVar17 = pcVar17 + uVar8;
                                                  }
                                                  if (0 < local_d0) {
                                                    pcVar19 = (char *)snprintf(pcVar17,(size_t)(
                                                  pcVar5 + (0x1000 - (int)pcVar17)),
                                                  "CENTER_FRQ1=%d\n",local_d0);
                                                  if (((int)pcVar19 < 0) ||
                                                     (pcVar5 + (0x1000 - (int)pcVar17) <= pcVar19))
                                                  goto LAB_000bdc10;
                                                  pcVar17 = pcVar17 + (int)pcVar19;
                                                  }
                                                  if (0 < (int)pcStack_cc) {
                                                    pcVar19 = (char *)snprintf(pcVar17,(size_t)(
                                                  pcVar5 + (0x1000 - (int)pcVar17)),
                                                  "CENTER_FRQ2=%d\n",(int)pcStack_cc);
                                                  if (((int)pcVar19 < 0) ||
                                                     (pcVar5 + (0x1000 - (int)pcVar17) <= pcVar19))
                                                  goto LAB_000bdc10;
                                                  pcVar17 = pcVar17 + (int)pcVar19;
                                                  }
                                                  if (pcStack_e4 != (char *)0x0) {
                                                    pcVar19 = (char *)snprintf(pcVar17,(size_t)(
                                                  pcVar5 + (0x1000 - (int)pcVar17)),"AVG_RSSI=%d\n",
                                                  (int)pcStack_e4);
                                                  if (((int)pcVar19 < 0) ||
                                                     (pcVar5 + (0x1000 - (int)pcVar17) <= pcVar19))
                                                  goto LAB_000bdc10;
                                                  pcVar17 = pcVar17 + (int)pcVar19;
                                                  }
                                                  if (local_e0 != 0) {
                                                    pcVar19 = (char *)snprintf(pcVar17,(size_t)(
                                                  pcVar5 + (0x1000 - (int)pcVar17)),
                                                  "AVG_BEACON_RSSI=%d\n",local_e0);
                                                  if (((int)pcVar19 < 0) ||
                                                     (pcVar5 + (0x1000 - (int)pcVar17) <= pcVar19))
                                                  goto LAB_000bdc10;
                                                  pcVar17 = pcVar17 + (int)pcVar19;
                                                  }
                                                  local_104 = (int)pcVar17 - (int)pcVar5;
                                                  }
                                                  else {
LAB_000bdc10:
                                                    local_104 = 0xffffffff;
                                                  }
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"SIGNAL_MONITOR",0xe);
                                                  if (iVar3 == 0) {
                                                    if ((param_1[0x333] == 0) ||
                                                       (param_1[0x334] == 0)) {
                                                      pcVar17 = strstr(param_2 + 0xe,"THRESHOLD=");
                                                      iVar3 = 0;
                                                      if (pcVar17 != (char *)0x0) {
                                                        iVar3 = atoi(pcVar17 + 10);
                                                      }
                                                      pcVar17 = strstr(param_2 + 0xe,"HYSTERESIS=");
                                                      iVar4 = 0;
                                                      if (pcVar17 != (char *)0x0) {
                                                        iVar4 = atoi(pcVar17 + 0xb);
                                                      }
                                                      if (*(code **)(param_1[0x6a] + 0x138) !=
                                                          (code *)0x0) {
                                                        iVar3 = (**(code **)(param_1[0x6a] + 0x138))
                                                                          (param_1[0x4a],iVar3,iVar4
                                                                          );
                                                        goto joined_r0x000bba48;
                                                      }
                                                    }
                                                    else {
                                                      FUN_000204c8(2,
                                                  "Reject SIGNAL_MONITOR command - bgscan is active"
                                                  );
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strncmp(param_2,"PKTCNT_POLL",0xb);
                                                  if (iVar3 == 0) {
                                                    if ((*(code **)(param_1[0x6a] + 0xa8) ==
                                                         (code *)0x0) ||
                                                       (iVar3 = (**(code **)(param_1[0x6a] + 0xa8))
                                                                          (param_1[0x4a],local_f0,
                                                                           param_1 + 0x37),
                                                       iVar3 != 0)) {
                                                      local_104 = 0xffffffff;
                                                    }
                                                    else {
                                                      local_104 = snprintf(pcVar5,0x1000,

                                                  "TXGOOD=%lu\nTXBAD=%lu\nRXGOOD=%lu\n",
                                                  CONCAT22(uStack_ea,
                                                           CONCAT11(local_f0[5],local_f0[4])),
                                                  local_ac,CONCAT13(local_f0[3],
                                                                    CONCAT12(local_f0[2],
                                                                             CONCAT11(local_f0[1],
                                                                                      local_f0[0])))
                                                  );
                                                  }
                                                  }
                                                  else {
                                                    iVar3 = strcmp(param_2,"DRIVER_FLAGS");
                                                    if (iVar3 == 0) {
                                                      uVar14 = (undefined4)
                                                               *(ulonglong *)(param_1 + 0xb8);
                                                      pcVar17 = pcVar5 + 0x12;
                                                      snprintf(pcVar5,0x1000,"%016llX:\n",
                                                               *(ulonglong *)(param_1 + 0xb8));
                                                      uVar8 = 0;
                                                      do {
                                                        if ((((uint)param_1[0xb8] >> (uVar8 & 0xff)
                                                              | param_1[0xb9] <<
                                                                (0x20 - uVar8 & 0xff) |
                                                             (uint)param_1[0xb9] >>
                                                             (uVar8 - 0x20 & 0xff)) & 1) != 0) {
                                                          uVar12 = FUN_000c8804(1 << (uVar8 & 0xff),
                                                                                0 << (uVar8 & 0xff)
                                                                                | 1 << (uVar8 - 0x20
                                                                                       & 0xff) |
                                                                                1U >> (0x20 - uVar8
                                                                                      & 0xff));
                                                          pcVar19 = (char *)snprintf(pcVar17,(size_t
                                                  )(pcVar5 + (0x1000 - (int)pcVar17)),"%s\n",uVar12,
                                                  uVar14);
                                                  if (((int)pcVar19 < 0) ||
                                                     (pcVar5 + (0x1000 - (int)pcVar17) <= pcVar19))
                                                  {
                                                    local_104 = 0xffffffff;
                                                    goto LAB_000bde9c;
                                                  }
                                                  pcVar17 = pcVar17 + (int)pcVar19;
                                                  }
                                                  uVar8 = uVar8 + 1;
                                                  } while (uVar8 != 0x40);
                                                  local_104 = (int)pcVar17 - (int)pcVar5;
LAB_000bde9c:
                                                  }
                                                  else {
                                                    iVar3 = strcmp(param_2,"DRIVER_FLAGS2");
                                                    if (iVar3 == 0) {
                                                      uVar14 = (undefined4)
                                                               *(ulonglong *)(param_1 + 0xba);
                                                      pcVar17 = pcVar5 + 0x12;
                                                      snprintf(pcVar5,0x1000,"%016llX:\n",
                                                               *(ulonglong *)(param_1 + 0xba));
                                                      uVar8 = 0;
                                                      do {
                                                        if ((((uint)param_1[0xba] >> (uVar8 & 0xff)
                                                              | param_1[0xbb] <<
                                                                (0x20 - uVar8 & 0xff) |
                                                             (uint)param_1[0xbb] >>
                                                             (uVar8 - 0x20 & 0xff)) & 1) != 0) {
                                                          uVar12 = FUN_000c8d98(1 << (uVar8 & 0xff),
                                                                                0 << (uVar8 & 0xff)
                                                                                | 1 << (uVar8 - 0x20
                                                                                       & 0xff) |
                                                                                1U >> (0x20 - uVar8
                                                                                      & 0xff));
                                                          pcVar19 = (char *)snprintf(pcVar17,(size_t
                                                  )(pcVar5 + (0x1000 - (int)pcVar17)),"%s\n",uVar12,
                                                  uVar14);
                                                  if (((int)pcVar19 < 0) ||
                                                     (pcVar5 + (0x1000 - (int)pcVar17) <= pcVar19))
                                                  {
                                                    local_104 = 0xffffffff;
                                                    goto LAB_000bdf3c;
                                                  }
                                                  pcVar17 = pcVar17 + (int)pcVar19;
                                                  }
                                                  uVar8 = uVar8 + 1;
                                                  } while (uVar8 != 0x40);
                                                  local_104 = (int)pcVar17 - (int)pcVar5;
LAB_000bdf3c:
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"DRIVER ",7);
                                                    if (iVar3 == 0) {
                                                      if (*(code **)(param_1[0x6a] + 0x184) ==
                                                          (code *)0x0) {
                                                        sVar6 = 0xffffffff;
                                                      }
                                                      else {
                                                        sVar6 = (**(code **)(param_1[0x6a] + 0x184))
                                                                          (param_1[0x4a],param_2 + 7
                                                                           ,pcVar5,0x1000);
                                                        if (sVar6 == 0) {
                                                          iVar3 = strncasecmp(param_2 + 7,"COUNTRY",
                                                                              7);
                                                          if ((iVar3 == 0) &&
                                                             (*(int *)(*param_1 + 0x60) != 0)) {
                                                            local_f0[0] = param_2[0xf];
                                                            local_f0[1] = param_2[0x10];
                                                            local_f0[2] = '\x04';
                                                            FUN_000540a6(*(int *)(*param_1 + 0x60),
                                                                         local_f0);
                                                          }
                                                          snprintf(pcVar5,0x1000,"%s\n",
                                                                   &LAB_0013e934);
                                                          sVar6 = 3;
                                                        }
                                                      }
                                                      local_104 = sVar6;
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,"VENDOR ",7);
                                                      if (iVar3 == 0) {
                                                        local_104 = FUN_000b75dc(param_1,param_2 + 7
                                                                                 ,pcVar5);
                                                      }
                                                      else {
                                                        iVar3 = strcmp(param_2,"REAUTHENTICATE");
                                                        if (iVar3 == 0) {
                                                          FUN_00044720(param_1[0x6c]);
                                                          FUN_00083d64(param_1[0x6e]);
                                                        }
                                                        else {
                                                          iVar3 = strcmp(param_2,"FLUSH");
                                                          if (iVar3 == 0) {
                                                            FUN_000bac94(param_1);
                                                          }
                                                          else {
                                                            iVar3 = strncmp(param_2,"RADIO_WORK ",
                                                                            0xb);
                                                            if (iVar3 != 0) {
                                                              iVar3 = strncmp(param_2,
                                                  "VENDOR_ELEM_ADD ",0x10);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_000b5e64(param_1,param_2 + 0x10);
                                                    goto joined_r0x000bc5ea;
                                                  }
                                                  iVar3 = strncmp(param_2,"VENDOR_ELEM_GET ",0x10);
                                                  if (iVar3 == 0) {
                                                    uVar8 = atoi(param_2 + 0x10);
                                                    if (uVar8 < 0xf) {
                                                      iVar3 = FUN_000ce14a(param_1,uVar8);
                                                      iVar3 = *(int *)(iVar3 + uVar8 * 4 + 0xda4);
                                                      sVar6 = 0;
                                                      if (iVar3 != 0) {
                                                        sVar6 = FUN_0001faa0(pcVar5,0x1000,
                                                                             *(undefined4 *)
                                                                              (iVar3 + 8),
                                                                             *(undefined4 *)
                                                                              (iVar3 + 4));
                                                      }
                                                    }
                                                    else {
                                                      sVar6 = 0xffffffff;
                                                    }
                                                    local_104 = sVar6;
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"VENDOR_ELEM_REMOVE ",0x13
                                                                 );
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_000b5f50(param_1,param_2 + 0x13);
                                                    goto joined_r0x000bc5ea;
                                                  }
                                                  iVar3 = strncmp(param_2,"NEIGHBOR_REP_REQUEST",
                                                                  0x14);
                                                  if (iVar3 == 0) {
                                                    param_2 = param_2 + 0x14;
                                                    pcVar17 = strstr(param_2,"ssid=");
                                                    pbVar24 = (byte *)0x0;
                                                    if (pcVar17 == (char *)0x0) {
LAB_000be14c:
                                                      pcVar17 = strstr(param_2,"lci");
                                                      bVar27 = pcVar17 != (char *)0x0;
                                                      pcVar17 = strstr(param_2,"civic");
                                                      bVar28 = pcVar17 != (char *)0x0;
                                                    }
                                                    else {
                                                      iVar3 = FUN_000201de(pcVar17 + 5,local_f0);
                                                      if (iVar3 != 0) {
                                                        FUN_00020a34(param_1,3,

                                                  "CTRL: Send Neighbor Report: bad SSID");
                                                  goto LAB_000bb1aa;
                                                  }
                                                  if (pcVar17[5] == '\"') {
                                                    iVar3 = 0x22;
                                                  }
                                                  else {
                                                    iVar3 = 0x20;
                                                  }
                                                  param_2 = strchr(pcVar17 + 6,iVar3);
                                                  if (param_2 != (char *)0x0) {
                                                    param_2 = param_2 + 1;
                                                    pbVar24 = local_f0;
                                                    goto LAB_000be14c;
                                                  }
                                                  pbVar24 = local_f0;
                                                  bVar28 = false;
                                                  bVar27 = false;
                                                  }
                                                  iVar3 = FUN_00021c84(param_1,pbVar24,bVar27,bVar28
                                                                       ,0xb469b,param_1);
                                                  goto joined_r0x000be7b6;
                                                  }
                                                  iVar3 = strcmp(param_2,"ERP_FLUSH");
                                                  if (iVar3 == 0) {
                                                    FUN_00083e9c(param_1[0x6e]);
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"MAC_RAND_SCAN ",0xe);
                                                  if (iVar3 == 0) {
                                                    uVar22 = 0xffffffff;
                                                    pbVar24 = (byte *)0x0;
                                                    uVar8 = 0;
                                                    puVar25 = (undefined4 *)0x0;
                                                    local_fc = (char *)0x0;
                                                    while (pcVar17 = (char *)FUN_000200fc(param_2 +
                                                  0xe,&DAT_000f0ce6,&local_fc),
                                                  pcVar17 != (char *)0x0) {
                                                    iVar3 = strcasecmp(pcVar17,"scan");
                                                    if (iVar3 == 0) {
                                                      uVar8 = uVar8 | 1;
                                                    }
                                                    else {
                                                      iVar3 = strcasecmp(pcVar17,"sched");
                                                      if (iVar3 == 0) {
                                                        uVar8 = uVar8 | 2;
                                                      }
                                                      else {
                                                        iVar3 = strcasecmp(pcVar17,"pno");
                                                        if (iVar3 == 0) {
                                                          uVar8 = uVar8 | 4;
                                                        }
                                                        else {
                                                          iVar3 = strcasecmp(pcVar17,"all");
                                                          if (iVar3 == 0) {
                                                            uVar8 = param_1[0x361];
                                                          }
                                                          else {
                                                            iVar3 = strncasecmp(pcVar17,"enable=",7)
                                                            ;
                                                            if (iVar3 == 0) {
                                                              uVar22 = atoi(pcVar17 + 7);
                                                            }
                                                            else {
                                                              iVar3 = strncasecmp(pcVar17,"addr=",5)
                                                              ;
                                                              if (iVar3 == 0) {
                                                                iVar3 = FUN_0001f814(pcVar17 + 5,
                                                                                     &local_f8);
                                                                if (iVar3 != 0) {
                                                                  FUN_000204c8(3,
                                                  "CTRL: Invalid MAC address: %s",pcVar17);
                                                  goto LAB_000bb1aa;
                                                  }
                                                  puVar25 = &local_f8;
                                                  }
                                                  else {
                                                    iVar3 = strncasecmp(pcVar17,"mask=",5);
                                                    if (iVar3 != 0) {
                                                      FUN_000204c8(3,
                                                  "CTRL: Invalid MAC_RAND_SCAN parameter: %s",
                                                  pcVar17);
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = FUN_0001f814(pcVar17 + 5,local_f0);
                                                  if (iVar3 != 0) {
                                                    FUN_000204c8(3,
                                                  "CTRL: Invalid MAC address mask: %s",pcVar17);
                                                  goto LAB_000bb1aa;
                                                  }
                                                  pbVar24 = local_f0;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  if (uVar8 == 0) {
                                                    FUN_000204c8(3,
                                                  "CTRL: MAC_RAND_SCAN no type specified");
                                                  }
                                                  else {
                                                    if (uVar22 < 2) {
                                                      if (uVar22 == 0) {
                                                        iVar3 = FUN_000cf2c0(param_1,uVar8);
                                                      }
                                                      else {
                                                        iVar3 = FUN_000cf218(param_1,uVar8,puVar25,
                                                                             pbVar24);
                                                      }
                                                      goto joined_r0x000bba48;
                                                    }
                                                    FUN_000204c8(3,
                                                  "CTRL: MAC_RAND_SCAN enable=<0/1> not specified");
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strncmp(param_2,"GET_PREF_FREQ_LIST ",0x13
                                                                 );
                                                  if (iVar3 == 0) {
                                                    local_104 = FUN_000b7708(param_1,param_2 + 0x13,
                                                                             pcVar5);
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"DPP_QR_CODE ",0xc);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_0003a208(param_1,param_2 + 0xc);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"DPP_NFC_URI ",0xc);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_0003a2cc(param_1,param_2 + 0xc);
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,
                                                  "DPP_NFC_HANDOVER_REQ ",0x15);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_0003a2e2(param_1,param_2 + 0x14);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"DPP_NFC_HANDOVER_SEL ",
                                                                    0x15);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_0003a354(param_1,param_2 + 0x14);
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,"DPP_BOOTSTRAP_GEN ",
                                                                      0x12);
                                                      if (iVar3 != 0) {
                                                        iVar3 = strncmp(param_2,
                                                  "DPP_BOOTSTRAP_REMOVE ",0x15);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_0002faf2(param_1[0x3e1],
                                                                         param_2 + 0x15);
                                                    goto joined_r0x000bc5ea;
                                                  }
                                                  iVar3 = strncmp(param_2,"DPP_BOOTSTRAP_GET_URI ",
                                                                  0x16);
                                                  if (iVar3 == 0) {
                                                    iVar3 = atoi(param_2 + 0x16);
                                                    iVar3 = FUN_0002fb24(param_1[0x3e1],iVar3);
                                                    if ((iVar3 != 0) &&
                                                       (local_104 = snprintf(pcVar5,0x1000,"%s",
                                                                             iVar3),
                                                       local_104 < 0x1000)) goto LAB_000bb0f0;
                                                    goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strncmp(param_2,"DPP_BOOTSTRAP_INFO ",0x13
                                                                 );
                                                  if (iVar3 == 0) {
                                                    iVar3 = atoi(param_2 + 0x13);
                                                    local_104 = FUN_0002fb30(param_1[0x3e1],iVar3,
                                                                             pcVar5,0x1000);
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"DPP_BOOTSTRAP_SET ",0x12)
                                                  ;
                                                  if (iVar3 == 0) {
                                                    iVar3 = atoi(param_2 + 0x12);
                                                    pcVar17 = strchr(param_2 + 0x12,0x20);
                                                    iVar3 = FUN_0002fbe0(param_1[0x3e1],iVar3,
                                                                         pcVar17);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"DPP_AUTH_INIT ",0xe);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_0003a5ec(param_1,param_2 + 0xd);
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,"DPP_LISTEN ",0xb);
                                                      if (iVar3 == 0) {
                                                        iVar3 = FUN_0003ae94(param_1,param_2 + 0xb);
                                                      }
                                                      else {
                                                        iVar3 = strcmp(param_2,"DPP_STOP_LISTEN");
                                                        if (iVar3 == 0) {
                                                          FUN_0003b768(param_1);
                                                          FUN_0003a934(param_1);
                                                          goto LAB_000bb1c6;
                                                        }
                                                        iVar3 = strncmp(param_2,
                                                  "DPP_CONFIGURATOR_ADD",0x14);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_0002fe18(param_1[0x3e1],
                                                                         param_2 + 0x14);
                                                    goto LAB_000be308;
                                                  }
                                                  iVar3 = strncmp(param_2,"DPP_CONFIGURATOR_REMOVE "
                                                                  ,0x18);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_0002ffa0(param_1[0x3e1],
                                                                         param_2 + 0x18);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"DPP_CONFIGURATOR_SIGN "
                                                                    ,0x16);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_0003b2d0(param_1,param_2 + 0x15);
                                                    }
                                                    else {
                                                      iVar3 = strncmp(param_2,
                                                  "DPP_CONFIGURATOR_GET_KEY ",0x19);
                                                  if (iVar3 == 0) {
                                                    iVar3 = atoi(param_2 + 0x19);
                                                    local_104 = FUN_0002ffd0(param_1[0x3e1],iVar3,
                                                                             pcVar5,0x1000);
                                                    goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = strncmp(param_2,"DPP_PKEX_ADD ",0xd);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_0003b53c(param_1,param_2 + 0xc);
                                                    goto LAB_000be308;
                                                  }
                                                  iVar3 = strncmp(param_2,"DPP_PKEX_REMOVE ",0x10);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_0003b708(param_1,param_2 + 0x10);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"DPP_CONTROLLER_START ",
                                                                    0x15);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_0003b818(param_1,param_2 + 0x14);
                                                    }
                                                    else {
                                                      iVar3 = strcmp(param_2,"DPP_CONTROLLER_START")
                                                      ;
                                                      if (iVar3 == 0) {
                                                        iVar3 = FUN_0003b818(param_1,0);
                                                      }
                                                      else {
                                                        iVar3 = strcmp(param_2,"DPP_CONTROLLER_STOP"
                                                                      );
                                                        if (iVar3 == 0) {
                                                          FUN_00038f30(param_1[0x3e1]);
                                                          goto LAB_000bb1c6;
                                                        }
                                                        iVar3 = strncmp(param_2,"DPP_CHIRP ",10);
                                                        if (iVar3 == 0) {
                                                          iVar3 = FUN_0003cd94(param_1,param_2 + 9);
                                                          goto joined_r0x000bc5ea;
                                                        }
                                                        iVar3 = strcmp(param_2,"DPP_STOP_CHIRP");
                                                        if (iVar3 == 0) {
                                                          FUN_0003b8d0(param_1);
                                                          goto LAB_000bb1c6;
                                                        }
                                                        iVar3 = strncmp(param_2,"DPP_RECONFIG ",0xd)
                                                        ;
                                                        if (iVar3 == 0) {
                                                          iVar3 = FUN_0003d2c4(param_1,param_2 + 0xd
                                                                              );
                                                        }
                                                        else {
                                                          iVar3 = strncmp(param_2,"DPP_CA_SET ",0xb)
                                                          ;
                                                          if (iVar3 != 0) {
                                                            iVar3 = strncmp(param_2,"MSCS ",5);
                                                            if (iVar3 != 0) {
                                                              iVar3 = strncmp(param_2,"SCS ",4);
                                                              if (iVar3 == 0) {
                                                                iVar3 = FUN_000b6014(param_1,param_2
                                                                                             + 4);
                                                              }
                                                              else {
                                                                iVar3 = strncmp(param_2,"DSCP_RESP "
                                                                                ,10);
                                                                if (iVar3 == 0) {
                                                                  param_2 = param_2 + 10;
                                                                  local_f0[0] = 0;
                                                                  local_f0[1] = 0;
                                                                  local_f0[2] = 0;
                                                                  local_f0[3] = 0;
                                                                  local_f0[4] = 0;
                                                                  local_f0[5] = 0;
                                                                  uStack_ea = 0;
                                                                  local_e8 = (char *)0x0;
                                                                  pcVar17 = strstr(param_2,"more");
                                                                  local_f0[0] = pcVar17 !=
                                                                                (char *)0x0;
                                                                  pcVar17 = strstr(param_2,"reset");
                                                                  if (pcVar17 == (char *)0x0) {
                                                                    pcVar17 = strstr(param_2,
                                                  "solicited");
                                                  local_f0[2] = pcVar17 != (char *)0x0;
                                                  pcVar19 = strstr(param_2,"policy_id=");
                                                  pcVar17 = (char *)0x0;
                                                  pvVar10 = (void *)0x0;
                                                  for (; pcVar19 != (char *)0x0;
                                                      pcVar19 = strstr(pcVar19 + 7,"policy_id")) {
                                                    pcVar17 = pcVar17 + 1;
                                                    sVar6 = (int)pcVar17 * 2;
                                                    pvVar13 = realloc(pvVar10,sVar6);
                                                    if (pvVar13 == (void *)0x0) {
LAB_000be8f4:
                                                      iVar3 = -1;
                                                      goto LAB_000be882;
                                                    }
                                                    uVar8 = atoi(pcVar19 + 10);
                                                    *(char *)((int)pvVar13 + (sVar6 - 2)) =
                                                         (char)uVar8;
                                                    pvVar10 = pvVar13;
                                                    if ((uVar8 & 0xff) == 0) {
                                                      pcVar17 = "DSCP: Invalid policy id";
LAB_000be8ec:
                                                      FUN_000204c8(5,pcVar17);
                                                      goto LAB_000be8f4;
                                                    }
                                                    pcVar19 = strstr(pcVar19 + 10,"status=");
                                                    if (pcVar19 == (char *)0x0) {
                                                      pcVar17 =
                                                  "DSCP: Status is not found for a policy";
                                                  goto LAB_000be8ec;
                                                  }
                                                  iVar3 = atoi(pcVar19 + 7);
                                                  *(char *)((int)pvVar13 + (sVar6 - 1)) =
                                                       (char)iVar3;
                                                  }
                                                  local_f0[4] = (byte)pvVar10;
                                                  local_f0[5] = (byte)((uint)pvVar10 >> 8);
                                                  uStack_ea = (undefined2)((uint)pvVar10 >> 0x10);
                                                  local_e8 = pcVar17;
                                                  }
                                                  else {
                                                    local_f0[2] = 0;
                                                    local_f0[1] = 1;
                                                    pvVar10 = (void *)0x0;
                                                  }
                                                  iVar3 = FUN_00023ed8(param_1,local_f0);
                                                  if (iVar3 != 0) {
                                                    FUN_000204c8(5,
                                                  "DSCP: Failed to send DSCP response");
                                                  }
LAB_000be882:
                                                  free(pvVar10);
                                                  }
                                                  else {
                                                    iVar3 = strncmp(param_2,"DSCP_QUERY ",0xb);
                                                    if (iVar3 != 0) {
                                                      pcVar17 = "UNKNOWN COMMAND\n";
                                                      pcVar19 = pcVar5;
                                                      do {
                                                        pcVar21 = pcVar17 + 8;
                                                        uVar14 = *(undefined4 *)(pcVar17 + 4);
                                                        *(undefined4 *)pcVar19 =
                                                             *(undefined4 *)pcVar17;
                                                        *(undefined4 *)(pcVar19 + 4) = uVar14;
                                                        pcVar19 = pcVar19 + 8;
                                                        pcVar17 = pcVar21;
                                                      } while (pcVar21 != "");
                                                      local_104 = 0x10;
                                                      goto LAB_000bb0f0;
                                                    }
                                                    pcVar17 = strstr(param_2 + 0xb,"wildcard");
                                                    if (pcVar17 == (char *)0x0) {
                                                      pcVar17 = strstr(param_2 + 0xb,"domain_name=")
                                                      ;
                                                      if ((pcVar17 == (char *)0x0) ||
                                                         (pcVar17[0xc] == '\0')) {
                                                        FUN_000204c8(5,"QM: Domain name not preset")
                                                        ;
                                                        goto LAB_000bb1aa;
                                                      }
                                                      pcVar17 = pcVar17 + 0xc;
                                                      sVar6 = strlen(pcVar17);
                                                    }
                                                    else {
                                                      FUN_000204c8(2,
                                                  "QM: Send wildcard DSCP policy query");
                                                  pcVar17 = (char *)0x0;
                                                  sVar6 = 0;
                                                  }
                                                  iVar3 = FUN_0002400c(param_1,pcVar17,sVar6);
                                                  }
                                                  }
                                                  goto joined_r0x000be7b6;
                                                  }
                                                  param_2 = param_2 + 5;
                                                  memset(param_1 + 0x419,0,0x48);
                                                  iVar3 = strncmp(param_2,"add ",4);
                                                  if (iVar3 == 0) {
                                                    param_1[0x41a] = 0;
LAB_000be6c4:
                                                    pcVar17 = strstr(param_2,"up_bitmap=");
                                                    if ((pcVar17 != (char *)0x0) &&
                                                       (iVar3 = FUN_0001f7bc(pcVar17 + 10),
                                                       -1 < iVar3)) {
                                                      *(char *)(param_1 + 0x41b) = (char)iVar3;
                                                      pcVar17 = strstr(param_2,"up_limit=");
                                                      if (pcVar17 != (char *)0x0) {
                                                        iVar3 = atoi(pcVar17 + 9);
                                                        *(char *)((int)param_1 + 0x106d) =
                                                             (char)iVar3;
                                                        pcVar17 = strstr(param_2,"stream_timeout=");
                                                        if (pcVar17 != (char *)0x0) {
                                                          iVar3 = atoi(pcVar17 + 0xf);
                                                          param_1[0x41c] = iVar3;
                                                          if ((iVar3 != 0) &&
                                                             (pcVar17 = strstr(param_2,
                                                  "frame_classifier="), pcVar17 != (char *)0x0)) {
                                                    pcVar17 = pcVar17 + 0x11;
                                                    pcVar19 = strchr(pcVar17,0x20);
                                                    if (pcVar19 == (char *)0x0) {
                                                      sVar6 = strlen(pcVar17);
                                                      pcVar19 = pcVar17 + sVar6;
                                                    }
                                                    iVar3 = (int)pcVar19 - (int)pcVar17;
                                                    if (((uint)(iVar3 - (iVar3 >> 0x1f)) < 0x62) &&
                                                       (iVar4 = FUN_0001f8f2(pcVar17,param_1 + 0x41d
                                                                             ,iVar3 / 2), iVar4 == 0
                                                       )) {
                                                      param_1[0x429] = iVar3 / 2;
                                                      *(undefined1 *)(param_1 + 0x42a) = 1;
                                                      goto LAB_000be776;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = strcmp(param_2,"remove");
                                                  if (iVar3 != 0) {
                                                    iVar3 = strncmp(param_2,"change ",7);
                                                    if (iVar3 != 0) goto LAB_000bb1aa;
                                                    param_1[0x41a] = 2;
                                                    goto LAB_000be6c4;
                                                  }
                                                  *(undefined1 *)(param_1 + 0x42a) = 0;
                                                  param_1[0x41a] = 1;
LAB_000be776:
                                                  iVar3 = FUN_0002344a(param_1);
                                                  goto joined_r0x000be7b6;
                                                  }
                                                  iVar3 = FUN_0003d3c4(param_1,param_2 + 10);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto joined_r0x000bc5ea;
                                                  }
                                                  iVar3 = FUN_0002f960(param_1[0x3e1],param_2 + 0x12
                                                                      );
                                                  }
                                                  }
                                                  }
                                                  }
LAB_000be308:
                                                  if (-1 < iVar3) {
                                                    pcVar17 = "%d";
                                                    goto LAB_000bc2ba;
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  local_104 = FUN_000b73d8(param_1,param_2 + 0xb,
                                                                           pcVar5);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_000bb1c6;
                                                  }
                                                  uVar8 = atoi(param_2 + 0xd);
                                                  iVar3 = FUN_000246b8(param_1,uVar8 & 0xff);
                                                  }
                                                  goto joined_r0x000be7b6;
                                                  }
                                                  local_104 = FUN_00024cec(param_1,pcVar5,0x1000);
                                                  }
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = FUN_0003fd24(param_1[0x6c]);
                                                  if (iVar3 == 0) {
                                                    FUN_000204c8(3,
                                                  "tdls_chanswitch: Only supported with external setup"
                                                  );
                                                  }
                                                  else {
                                                    iVar3 = FUN_0001f814(param_2 + 0x18,local_f0);
                                                    if (iVar3 == 0) {
                                                      FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_CANCEL_CHAN_SWITCH %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,local_f0[0],local_f0[1],local_f0[2],local_f0[3],
                                                  local_f0[4],local_f0[5]);
                                                  iVar3 = FUN_0003fe00(param_1[0x6c],local_f0);
                                                  goto joined_r0x000be7b6;
                                                  }
                                                  FUN_000204c8(2,
                                                  "CTRL_IFACE TDLS_CANCEL_CHAN_SWITCH: Invalid address \'%s\'"
                                                  ,param_2 + 0x18);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = atoi(param_2 + 0x11);
                                                  iVar3 = FUN_000ca38c(param_1,iVar3);
                                                  }
                                                  goto joined_r0x000be7b6;
                                                  }
                                                  FUN_0001e164(*param_1);
                                                  }
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = FUN_00086fca(param_1);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto joined_r0x000be7b6;
                                                  }
                                                  local_104 = FUN_00086c90(param_1,param_2 + 9,
                                                                           pcVar5,0x1000);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = atoi(param_2 + 0xe);
                                                  iVar3 = FUN_000ca3c0(param_1,iVar3);
                                                  }
joined_r0x000be7b6:
                                                  if (iVar3 != 0) goto LAB_000bb1aa;
                                                  goto LAB_000bb1c6;
                                                  }
                                                  pcVar17 = strchr(param_2 + 9,0x20);
                                                  if (pcVar17 == (char *)0x0) {
LAB_000bd1a2:
                                                    uVar8 = 0xffffffff;
                                                  }
                                                  else {
                                                    pcVar19 = pcVar17 + 1;
                                                    *pcVar17 = '\0';
                                                    pcVar17 = (char *)atoi(param_2 + 9);
                                                    FUN_000204c8(2,
                                                  "CTRL_IFACE: GET_CRED id=%d name=\'%s\'",pcVar17,
                                                  pcVar19);
                                                  iVar3 = FUN_0001d90c(param_1[0x33],pcVar17);
                                                  if (iVar3 == 0) {
                                                    pcVar21 =
                                                  "CTRL_IFACE: Could not find cred id=%d";
                                                  pcVar19 = pcVar17;
LAB_000bd19c:
                                                  FUN_000204c8(2,pcVar21,pcVar19);
                                                  goto LAB_000bd1a2;
                                                  }
                                                  pvVar10 = (void *)FUN_0001d3b4(iVar3,pcVar19);
                                                  if (pvVar10 == (void *)0x0) {
                                                    pcVar21 =
                                                  "CTRL_IFACE: Failed to get cred variable \'%s\'";
                                                  goto LAB_000bd19c;
                                                  }
                                                  uVar8 = FUN_000252c2(pcVar5,pvVar10,0x1000);
                                                  if (0xfff < uVar8) {
                                                    free(pvVar10);
                                                    goto LAB_000bd1a2;
                                                  }
                                                  free(pvVar10);
                                                  }
                                                  local_104 = uVar8;
                                                  }
                                                  }
                                                  goto LAB_000bb1c6;
                                                  }
                                                  pcVar17 = strchr(param_2 + 0xc,0x20);
                                                  if (pcVar17 == (char *)0x0) {
LAB_000bcf12:
                                                    uVar8 = 0xffffffff;
                                                  }
                                                  else {
                                                    pcVar19 = pcVar17 + 1;
                                                    *pcVar17 = '\0';
                                                    pcVar17 = (char *)atoi(param_2 + 0xc);
                                                    FUN_000204c8(0,
                                                  "CTRL_IFACE: GET_NETWORK id=%d name=\'%s\'",
                                                  pcVar17,pcVar19);
                                                  iVar3 = FUN_0001c8f8(param_1[0x33],pcVar17);
                                                  if (iVar3 == 0) {
                                                    puVar15 = &LAB_0014346e_1;
                                                    pcVar19 = pcVar17;
LAB_000bcf0e:
                                                    FUN_000204c8(0,puVar15,pcVar19);
                                                    goto LAB_000bcf12;
                                                  }
                                                  pvVar10 = (void *)FUN_0001cbfc(iVar3,pcVar19);
                                                  if (pvVar10 == (void *)0x0) {
                                                    puVar15 = &LAB_00143532_1;
                                                    goto LAB_000bcf0e;
                                                  }
                                                  uVar8 = FUN_000252c2(pcVar5,pvVar10,0x1000);
                                                  if (0xfff < uVar8) {
                                                    free(pvVar10);
                                                    goto LAB_000bcf12;
                                                  }
                                                  free(pvVar10);
                                                  }
                                                  local_104 = uVar8;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_000bb1c6;
                                                  }
                                                  iVar3 = FUN_00063738(param_1,1);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto joined_r0x000bc5ea;
                                                  }
                                                  iVar4 = *(int *)(param_1[0x33] + 0xc);
                                                  iVar3 = FUN_0001f8a6(param_2 + 0x1d,local_f0);
                                                  if (-1 < iVar3) {
                                                    pcVar17 = param_2 + iVar3 + 0x1d;
                                                    do {
                                                      pcVar19 = pcVar17;
                                                      pcVar17 = pcVar19 + 1;
                                                    } while (*pcVar19 == ' ');
                                                    iVar3 = strncmp(pcVar19,"realm=",6);
                                                    if (iVar3 == 0) {
                                                      pcVar17 = param_2 + 0x1d +
                                                                (int)(pcVar19 +
                                                                     (-0x17 - (int)param_2));
LAB_000bc5de:
                                                      iVar3 = FUN_000b55d0(param_1,local_f0,pcVar17)
                                                      ;
                                                      goto joined_r0x000bc5ea;
                                                    }
                                                    sVar6 = strlen(pcVar19);
                                                    if (sVar6 == 0) {
                                                      if ((iVar4 != 0) &&
                                                         (pcVar17 = *(char **)(iVar4 + 0x14),
                                                         pcVar17 != (char *)0x0)) goto LAB_000bc5de;
                                                    }
                                                    else if ((int)(sVar6 << 0x1f) < 0)
                                                    goto LAB_000bb1aa;
                                                    uVar8 = sVar6 >> 1;
                                                    pvVar10 = malloc(uVar8);
                                                    if (pvVar10 != (void *)0x0) {
                                                      iVar3 = FUN_0001f8f2(pcVar19,pvVar10,uVar8);
                                                      if (-1 < iVar3) {
                                                        iVar3 = FUN_00062616(param_1,local_f0,0x40,
                                                                             pvVar10,uVar8,0);
                                                        free(pvVar10);
                                                        goto joined_r0x000bc5ea;
                                                      }
                                                      free(pvVar10);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = FUN_000b5500(param_1,param_2 + 0x15,0);
                                                  }
                                                  }
                                                  goto joined_r0x000bc5ea;
                                                  }
                                                  local_f0[0] = 0;
                                                  local_f0[1] = 0;
                                                  local_f0[2] = 0;
                                                  local_f0[3] = 0;
                                                  local_fc = local_100;
                                                  local_f8 = local_100;
                                                  iVar3 = __isoc99_sscanf(param_2 + 0xd,
                                                                          "%d %d %d %d",&local_100,
                                                                          &local_fc,&local_f8,
                                                                          local_f0);
                                                  if (iVar3 == 4) {
                                                    iVar3 = FUN_00052610(param_1,local_100,local_fc,
                                                                         local_f8,CONCAT13(local_f0[
                                                  3],CONCAT12(local_f0[2],
                                                              CONCAT11(local_f0[1],local_f0[0]))));
                                                  goto joined_r0x000bba48;
                                                  }
                                                  FUN_000204c8(2,
                                                  "CTRL: Invalid P2P LO Start parameter: \'%s\'",
                                                  param_2 + 0xd);
                                                  }
                                                  goto LAB_000bb1aa;
                                                  }
                                                  iVar3 = FUN_000b54be(param_1,&DAT_00157976);
                                                  }
                                                  }
                                                  }
joined_r0x000bc5ea:
                                                  if (-1 < iVar3) goto LAB_000bb1c6;
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                              goto LAB_000bb1aa;
                                            }
                                            local_104 = FUN_000b7ba0(param_1,param_2 + 0x12,pcVar5);
                                          }
                                          goto LAB_000bb1c6;
                                        }
                                        iVar3 = FUN_000b677c(param_1,param_2 + 0xe);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      goto joined_r0x000bba48;
                    }
                    param_2 = param_2 + 0xb;
                    if (param_1[0x29d] == 0) goto LAB_000bb758;
                    pcVar19 = strchr(param_2,0x20);
                    pcVar17 = pcVar19;
                    if (pcVar19 != (char *)0x0) {
                      pcVar17 = pcVar19 + 1;
                      *pcVar19 = '\0';
                    }
                    iVar3 = strcmp(param_2,"disable");
                    if (iVar3 == 0) {
                      FUN_00086adc(param_1);
                      strcpy(pcVar5,"OK\n");
                      local_104 = 3;
                    }
                    else {
                      iVar3 = strcmp(param_2,"random");
                      if (iVar3 == 0) {
                        if (pcVar17 == (char *)0x0) {
                          iVar3 = 300;
                        }
                        else {
                          iVar3 = atoi(pcVar17);
                        }
                        pcVar17 = (char *)FUN_00086b3c(param_1,iVar3);
LAB_000bb7a6:
                        if (pcVar17 != (char *)0x0) {
LAB_000bb7ac:
                          local_104 = snprintf(pcVar5,0x1000,"%s",pcVar17);
                          goto LAB_000bb75c;
                        }
                      }
                      else {
                        iVar3 = strcmp(param_2,"get");
                        if (iVar3 == 0) {
                          pcVar17 = (char *)FUN_00086b98(param_1);
                          goto LAB_000bb7a6;
                        }
                        iVar3 = strcmp(param_2,"set");
                        if ((iVar3 == 0) && (pcVar17 != (char *)0x0)) {
                          pcVar19 = strchr(pcVar17,0x20);
                          if (pcVar19 == (char *)0x0) {
                            iVar3 = 300;
                          }
                          else {
                            *pcVar19 = '\0';
                            iVar3 = atoi(pcVar19 + 1);
                          }
                          sVar6 = strlen(pcVar17);
                          if ((0x1000 < sVar6) ||
                             (iVar3 = FUN_00086baa(param_1,pcVar17,iVar3), iVar3 < 0))
                          goto LAB_000bb758;
                          goto LAB_000bb7ac;
                        }
                      }
LAB_000bb758:
                      local_104 = 0xffffffff;
                    }
LAB_000bb75c:
                    goto LAB_000bb1c6;
                  }
                  iVar3 = FUN_000b480c(param_1,param_2 + 8);
                  if (iVar3 == -2) {
                    pcVar19 = "FAIL-PBC-OVERLAP\n";
                    do {
                      pcVar21 = pcVar19 + 8;
                      uVar14 = *(undefined4 *)(pcVar19 + 4);
                      *(undefined4 *)pcVar17 = *(undefined4 *)pcVar19;
                      *(undefined4 *)(pcVar17 + 4) = uVar14;
                      pcVar17 = pcVar17 + 8;
                      pcVar19 = pcVar21;
                    } while (pcVar21 != "\n");
                    pcVar19 = "\n";
                    goto LAB_000bb508;
                  }
                }
              }
joined_r0x000bba48:
              if (iVar3 == 0) goto LAB_000bb1c6;
            }
          }
        }
      }
    }
LAB_000bb1aa:
    pcVar17 = "FAIL\n";
  }
  cVar1 = pcVar17[4];
  *(undefined4 *)pcVar5 = *(undefined4 *)pcVar17;
  pcVar5[4] = cVar1;
  local_104 = 5;
LAB_000bb0f0:
  *param_3 = local_104;
  return pcVar5;
}
