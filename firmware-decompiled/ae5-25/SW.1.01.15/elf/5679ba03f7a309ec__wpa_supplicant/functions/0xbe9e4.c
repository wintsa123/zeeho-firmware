// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、strncmp、strchr、strcmp、strdup，使用字符串 "IFNAME="，并访问全局量 LAB_000beeca，根据条件分支处理。
// 名称：FUN_000be9e4
// 地址：0xbe9e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000bea9c) */

char * FUN_000be9e4(int *param_1,char *param_2,size_t *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  size_t sVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  code *pcVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  char cVar19;
  char **ppcVar20;
  char *pcVar21;
  char *pcVar22;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  char *local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *pcStack_34;
  char *local_30;
  undefined4 uStack_2c;

  iVar8 = strncmp(param_2,"IFNAME=",7);
  if (iVar8 == 0) {
    pcVar21 = param_2 + 7;
    pcVar9 = strchr(pcVar21,0x20);
    if (pcVar9 != (char *)0x0) {
      param_2 = pcVar9 + 1;
      *pcVar9 = '\0';
      for (iVar8 = *param_1; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
        iVar10 = strcmp(pcVar21,(char *)(iVar8 + 0x50));
        if (iVar10 == 0) goto LAB_000beeca;
      }
      pcVar9 = strdup("FAIL-NO-IFNAME-MATCH\n");
      if (pcVar9 != (char *)0x0) {
        sVar11 = strlen(pcVar9);
        *param_3 = sVar11;
        return pcVar9;
      }
      goto LAB_000bea20;
    }
  }
  iVar8 = param_1[0x19];
  if (iVar8 != 0) {
    puVar17 = &DAT_0014627c;
    do {
      bVar7 = false;
      if ((char *)*puVar17 == (char *)0x0) goto LAB_000bea5c;
      iVar10 = strcmp(param_2,(char *)*puVar17);
      puVar17 = puVar17 + 1;
    } while (iVar10 != 0);
    bVar7 = true;
LAB_000bea5c:
    puVar17 = &DAT_001462b4;
    while (!bVar7) {
      pcVar9 = (char *)*puVar17;
      if (pcVar9 == (char *)0x0) goto LAB_000bea94;
      sVar11 = strlen(pcVar9);
      iVar10 = strncmp(param_2,pcVar9,sVar11);
      puVar17 = puVar17 + 1;
      bVar7 = iVar10 == 0;
    }
    pcVar9 = (char *)FUN_000bb048(iVar8,param_2,param_3);
    if (pcVar9 != (char *)0x0) {
      return pcVar9;
    }
  }
LAB_000bea94:
  iVar8 = param_1[0x19];
  pcVar9 = (char *)0x0;
  if (iVar8 != 0) {
    iVar10 = strncmp(param_2,"WFD_SUBELEM_SET ",0x10);
    if ((iVar10 == 0) || (iVar10 = strncmp(param_2,"WFD_SUBELEM_GET ",0x10), iVar10 == 0)) {
      pcVar9 = (char *)FUN_000bb048(iVar8,param_2,param_3);
    }
    else {
      pcVar9 = (char *)0x0;
    }
  }
  if (pcVar9 != (char *)0x0) {
    return pcVar9;
  }
  iVar8 = strcmp(param_2,"PING");
  uVar18 = 0;
  if (iVar8 != 0) {
    uVar18 = 2;
  }
  sVar11 = strlen(param_2);
  FUN_000208cc(uVar18,"RX global ctrl_iface",param_2,sVar11);
  pcVar9 = malloc(0x800);
  if (pcVar9 == (char *)0x0) {
LAB_000bea20:
    *param_3 = 1;
    return (char *)0x0;
  }
  pcVar9[0] = 'O';
  pcVar9[1] = 'K';
  pcVar9[2] = '\n';
  iVar8 = strcmp(param_2,"PING");
  if (iVar8 == 0) {
    pcVar21 = "PONG\n";
  }
  else {
    iVar8 = strncmp(param_2,"INTERFACE_ADD ",0xe);
    if (iVar8 == 0) {
      pcVar22 = param_2 + 0xe;
      FUN_000204c8(2,"CTRL_IFACE GLOBAL INTERFACE_ADD \'%s\'",pcVar22);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_3c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48 = (char *)0x0;
      local_38 = (char *)0x0;
      local_30 = (char *)0x0;
      pcStack_34 = pcVar22;
      uStack_2c = uStack_44;
      pcVar12 = strchr(pcVar22,9);
      pcVar21 = pcVar12;
      if (pcVar12 != (char *)0x0) {
        pcVar21 = pcVar12 + 1;
        *pcVar12 = '\0';
      }
      if (param_2[0xe] == '\0') goto LAB_000bed08;
      if (pcVar21 == (char *)0x0) {
LAB_000beb70:
        cVar19 = '\0';
      }
      else {
        local_48 = pcVar21;
        pcVar13 = strchr(pcVar21,9);
        pcVar12 = pcVar13;
        if (pcVar13 != (char *)0x0) {
          pcVar12 = pcVar13 + 1;
          *pcVar13 = '\0';
        }
        if (*pcVar21 == '\0') {
          local_48 = (char *)0x0;
        }
        if (pcVar12 == (char *)0x0) goto LAB_000beb70;
        local_3c = pcVar12;
        pcVar13 = strchr(pcVar12,9);
        pcVar21 = pcVar13;
        if (pcVar13 != (char *)0x0) {
          pcVar21 = pcVar13 + 1;
          *pcVar13 = '\0';
        }
        if (*pcVar12 == '\0') {
          local_3c = (char *)0x0;
        }
        if (pcVar21 == (char *)0x0) goto LAB_000beb70;
        local_40 = pcVar21;
        pcVar13 = strchr(pcVar21,9);
        pcVar12 = pcVar13;
        if (pcVar13 != (char *)0x0) {
          pcVar12 = pcVar13 + 1;
          *pcVar13 = '\0';
        }
        if (*pcVar21 == '\0') {
          local_40 = (char *)0x0;
        }
        if (pcVar12 == (char *)0x0) goto LAB_000beb70;
        local_38 = pcVar12;
        pcVar13 = strchr(pcVar12,9);
        pcVar21 = pcVar13;
        if (pcVar13 != (char *)0x0) {
          pcVar21 = pcVar13 + 1;
          *pcVar13 = '\0';
        }
        if (*pcVar12 == '\0') {
          local_38 = (char *)0x0;
        }
        if (pcVar21 == (char *)0x0) goto LAB_000beb70;
        local_30 = pcVar21;
        pcVar12 = strchr(pcVar21,9);
        param_2 = pcVar12;
        if (pcVar12 != (char *)0x0) {
          param_2 = pcVar12 + 1;
          *pcVar12 = '\0';
        }
        if (*pcVar21 == '\0') {
          local_30 = (char *)0x0;
        }
        if (param_2 == (char *)0x0) goto LAB_000beb70;
        pcVar21 = strchr(param_2,9);
        pcVar12 = pcVar21;
        if (pcVar21 != (char *)0x0) {
          pcVar12 = pcVar21 + 1;
          *pcVar21 = '\0';
        }
        if (*param_2 == '\0') goto LAB_000beb70;
        iVar8 = strcmp(param_2,"create");
        if (iVar8 != 0) {
          pcVar21 = "INTERFACE_ADD unsupported extra parameter: \'%s\'";
LAB_000bec8c:
          FUN_000204c8(2,pcVar21,param_2);
          goto LAB_000bed08;
        }
        uVar18 = 0;
        if (pcVar12 != (char *)0x0) {
          iVar8 = strcmp(pcVar12,"sta");
          if (iVar8 == 0) {
            uVar18 = 0;
          }
          else {
            iVar8 = strcmp(pcVar12,"ap");
            if (iVar8 != 0) {
              pcVar21 = "INTERFACE_ADD unsupported interface type: \'%s\'";
              param_2 = pcVar12;
              goto LAB_000bec8c;
            }
            uVar18 = 2;
          }
        }
        FUN_000204c8(2,"CTRL_IFACE creating interface \'%s\'",pcVar22);
        iVar8 = *param_1;
        if (iVar8 == 0) goto LAB_000bed08;
        pcVar16 = *(code **)(*(int *)(iVar8 + 0x1a8) + 0xf0);
        if ((pcVar16 == (code *)0x0) ||
           (iVar8 = (*pcVar16)(*(undefined4 *)(iVar8 + 0x128),uVar18,pcStack_34,0,0,0,0,&local_50,0,
                               0,0), iVar8 < 0)) {
          FUN_000204c8(5,"CTRL_IFACE interface creation failed");
          goto LAB_000bed08;
        }
        cVar19 = '\x01';
        FUN_000204c8(2,
                     "CTRL_IFACE interface \'%s\' created with MAC addr: %02x:%02x:%02x:%02x:%02x:%02x"
                     ,pcStack_34,local_50,local_4f,local_4e,local_4d,local_4c,local_4b);
      }
      iVar8 = FUN_000cb6b4(param_1,pcStack_34);
      if ((iVar8 == 0) && (iVar8 = FUN_000cd460(param_1,&local_48,0), iVar8 != 0)) {
        *(byte *)(iVar8 + 0x366) = *(byte *)(iVar8 + 0x366) & 0xef | cVar19 << 4;
LAB_000beb9c:
        sVar11 = 3;
        goto LAB_000beb9e;
      }
      if (cVar19 != '\0') {
        pcVar16 = *(code **)(*(int *)(*param_1 + 0x1a8) + 0xf4);
        if (pcVar16 != (code *)0x0) {
          (*pcVar16)(*(undefined4 *)(*param_1 + 0x128),0,pcStack_34);
        }
      }
    }
    else {
      iVar8 = strncmp(param_2,"INTERFACE_REMOVE ",0x11);
      if (iVar8 == 0) {
        param_2 = param_2 + 0x11;
        FUN_000204c8(2,"CTRL_IFACE GLOBAL INTERFACE_REMOVE \'%s\'",param_2);
        iVar8 = FUN_000cb6b4(param_1,param_2);
        if (iVar8 != 0) {
          bVar1 = *(byte *)(iVar8 + 0x366);
          iVar8 = FUN_000cb1e8(param_1,iVar8,0);
          if (iVar8 == 0) {
            if ((int)((uint)bVar1 << 0x1b) < 0) {
              FUN_000204c8(2,"CTRL_IFACE deleting the interface \'%s\'",param_2);
              pcVar16 = *(code **)(*(int *)(*param_1 + 0x1a8) + 0xf4);
              if (pcVar16 != (code *)0x0) {
                iVar8 = (*pcVar16)(*(undefined4 *)(*param_1 + 0x128),0,param_2);
LAB_000bede6:
                if (iVar8 == 0) goto LAB_000beb9c;
              }
              goto LAB_000bed08;
            }
            goto LAB_000beb9c;
          }
        }
      }
      else {
        iVar8 = strcmp(param_2,"INTERFACE_LIST");
        if (iVar8 == 0) {
          sVar11 = FUN_000b6b8c(param_1 + 0x14,pcVar9,0x800);
        }
        else {
          iVar8 = strncmp(param_2,"INTERFACES",10);
          if (iVar8 != 0) {
            iVar8 = strcmp(param_2,"TERMINATE");
            if (iVar8 == 0) {
              FUN_000c9ba2(param_1);
            }
            else {
              iVar8 = strcmp(param_2,"SUSPEND");
              if (iVar8 == 0) {
                FUN_0001e132(param_1);
              }
              else {
                iVar8 = strcmp(param_2,"RESUME");
                if (iVar8 != 0) {
                  iVar8 = strncmp(param_2,"SET ",4);
                  if (iVar8 != 0) {
                    iVar8 = strncmp(param_2,"DUP_NETWORK ",0xc);
                    if (iVar8 == 0) {
                      param_2 = param_2 + 0xc;
                      ppcVar20 = &local_48;
                      do {
                        pcVar21 = strchr(param_2,0x20);
                        if (pcVar21 == (char *)0x0) goto LAB_000bed08;
                        *pcVar21 = '\0';
                        pcVar12 = (char *)*param_1;
                        while( true ) {
                          *ppcVar20 = pcVar12;
                          pcVar12 = *ppcVar20;
                          if (pcVar12 == (char *)0x0) {
                            pcVar21 = "CTRL_IFACE: Could not find iface=%s";
                            goto LAB_000bec8c;
                          }
                          iVar8 = strcmp(param_2,pcVar12 + 0x50);
                          if (iVar8 == 0) break;
                          pcVar12 = *(char **)(pcVar12 + 0x18);
                        }
                        ppcVar20 = ppcVar20 + 1;
                        param_2 = pcVar21 + 1;
                      } while (&local_40 != ppcVar20);
                      iVar8 = FUN_000b6ee0(local_48,param_2,uStack_44);
                      goto LAB_000bede6;
                    }
                    iVar8 = strcmp(param_2,"SAVE_CONFIG");
                    if (iVar8 == 0) {
                      bVar7 = false;
                      iVar8 = 0;
                      for (iVar10 = *param_1; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x18)) {
                        if (*(int *)(*(int *)(iVar10 + 0xcc) + 0x58) == 0) {
                          FUN_00020a34(iVar10,2,
                                       "CTRL_IFACE: SAVE_CONFIG - Not allowed to update configuration (update_config=0)"
                                      );
                        }
                        else {
                          iVar14 = FUN_000262c0(*(undefined4 *)(iVar10 + 0xc4));
                          if (iVar14 == 0) {
                            iVar8 = iVar8 + 1;
                            FUN_00020a34(iVar10,2,"CTRL_IFACE: SAVE_CONFIG - Configuration updated")
                            ;
                          }
                          else {
                            bVar7 = true;
                            FUN_00020a34(iVar10,2,
                                         "CTRL_IFACE: SAVE_CONFIG - Failed to update configuration")
                            ;
                          }
                        }
                      }
                      if (iVar8 != 0 || bVar7) {
                        if (!bVar7) goto LAB_000beb9c;
                      }
                      else {
                        FUN_00020a34(0,2,
                                     "CTRL_IFACE: SAVE_CONFIG - No configuration files could be updated"
                                    );
                      }
                    }
                    else {
                      iVar8 = strcmp(param_2,"STATUS");
                      if (iVar8 == 0) {
                        if (param_1[0x18] == 0) {
                          pcVar21 = pcVar9;
                        }
                        else if (param_1[0x24] == 0) {
                          bVar1 = *(byte *)(param_1 + 0x1d);
                          bVar2 = *(byte *)((int)param_1 + 0x75);
                          bVar3 = *(byte *)(param_1 + 0x1c);
                          bVar4 = *(byte *)((int)param_1 + 0x71);
                          bVar5 = *(byte *)((int)param_1 + 0x72);
                          bVar6 = *(byte *)((int)param_1 + 0x73);
                          pcVar21 = (char *)FUN_00053ca4();
                          uVar15 = snprintf(pcVar9,0x800,
                                            "p2p_device_address=%02x:%02x:%02x:%02x:%02x:%02x\np2p_state=%s\n"
                                            ,(uint)bVar3,(uint)bVar4,(uint)bVar5,(uint)bVar6,
                                            (uint)bVar1,(uint)bVar2,pcVar21);
                          sVar11 = 0;
                          if (0x7ff < uVar15) goto LAB_000beb9e;
                          pcVar21 = pcVar9 + uVar15;
                        }
                        else {
                          strcpy(pcVar9,"p2p_state=DISABLED\n");
                          pcVar21 = pcVar9 + 0x13;
                        }
                        pcVar12 = (char *)snprintf(pcVar21,(size_t)(pcVar9 + (0x800 - (int)pcVar21))
                                                   ,"wifi_display=%d\n",(uint)(param_1[0x2f] != 0));
                        if ((-1 < (int)pcVar12) && (pcVar12 < pcVar9 + (0x800 - (int)pcVar21))) {
                          pcVar21 = pcVar21 + (int)pcVar12;
                          for (iVar8 = *param_1; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
                            pcVar12 = (char *)snprintf(pcVar21,(size_t)(pcVar9 + (0x800 - (int)
                                                  pcVar21)),
                                                  "ifname=%s\naddress=%02x:%02x:%02x:%02x:%02x:%02x\n"
                                                  ,(char *)(iVar8 + 0x50),
                                                  (uint)*(byte *)(iVar8 + 0x44),
                                                  (uint)*(byte *)(iVar8 + 0x45),
                                                  (uint)*(byte *)(iVar8 + 0x46),
                                                  (uint)*(byte *)(iVar8 + 0x47),
                                                  (uint)*(byte *)(iVar8 + 0x48),
                                                  (uint)*(byte *)(iVar8 + 0x49));
                            if (((int)pcVar12 < 0) || (pcVar9 + (0x800 - (int)pcVar21) <= pcVar12))
                            break;
                            pcVar21 = pcVar21 + (int)pcVar12;
                          }
                        }
                        sVar11 = (int)pcVar21 - (int)pcVar9;
                        goto LAB_000bee06;
                      }
                      iVar8 = strncmp(param_2,"RELOG",5);
                      if (iVar8 != 0) {
                        pcVar21 = "UNKNOWN COMMAND\n";
                        pcVar12 = pcVar9;
                        do {
                          pcVar22 = pcVar21 + 8;
                          uVar18 = *(undefined4 *)(pcVar21 + 4);
                          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar21;
                          *(undefined4 *)(pcVar12 + 4) = uVar18;
                          pcVar12 = pcVar12 + 8;
                          pcVar21 = pcVar22;
                        } while (pcVar22 != "");
                        sVar11 = 0x10;
                        goto LAB_000beb9e;
                      }
                      iVar8 = FUN_000209d4();
                      if (-1 < iVar8) goto LAB_000beb9c;
                    }
                    goto LAB_000bed08;
                  }
                  pcVar12 = param_2 + 4;
                  pcVar21 = strchr(pcVar12,0x20);
                  if (pcVar21 != (char *)0x0) {
                    *pcVar21 = '\0';
                    FUN_000204c8(2,"GLOBAL_CTRL_IFACE SET \'%s\'=\'%s\'",pcVar12,pcVar21 + 1);
                    iVar8 = strcasecmp(pcVar12,"wifi_display");
                    if (iVar8 == 0) {
                      iVar8 = atoi(pcVar21 + 1);
                      FUN_00061e82(param_1,iVar8 != 0);
                      goto LAB_000beb9c;
                    }
                    *pcVar21 = ' ';
                  }
                  iVar8 = param_1[0x19];
                  if (iVar8 != 0) {
                    free(pcVar9);
LAB_000beeca:
                    pcVar9 = (char *)FUN_000bb048(iVar8,param_2,param_3);
                    return pcVar9;
                  }
                  goto LAB_000bed08;
                }
                FUN_0001e164(param_1);
              }
            }
            goto LAB_000beb9c;
          }
          sVar11 = FUN_000b6cb4(*param_1,param_2 + 10,pcVar9,0x800);
        }
LAB_000bee06:
        if (-1 < (int)sVar11) goto LAB_000beb9e;
      }
    }
LAB_000bed08:
    pcVar21 = "FAIL\n";
  }
  sVar11 = 5;
  cVar19 = pcVar21[4];
  *(undefined4 *)pcVar9 = *(undefined4 *)pcVar21;
  pcVar9[4] = cVar19;
LAB_000beb9e:
  *param_3 = sVar11;
  return pcVar9;
}
