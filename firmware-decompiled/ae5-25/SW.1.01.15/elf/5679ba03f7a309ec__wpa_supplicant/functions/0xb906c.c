// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000252c2、strchr、strcmp、strncmp、FUN_000204c8，使用字符串 "strict"，并访问全局量 LAB_000b9144，根据条件分支处理。
// 名称：FUN_000b906c
// 地址：0xb906c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000b906c(int param_1,undefined4 param_2,char *param_3)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  code *pcVar9;
  undefined *puVar10;
  int iVar11;
  char *pcVar12;
  uint *puVar13;
  short *psVar14;
  int iVar15;
  char acStack_104 [52];
  uint local_d0;
  uint auStack_cc [11];
  uint local_a0;
  int local_9c;
  uint local_98;

  uVar2 = FUN_000252c2(acStack_104,param_2,0x32);
  if (uVar2 < 0x32) {
    pcVar3 = strchr(acStack_104,0x20);
    bVar1 = false;
    pcVar12 = (char *)0x0;
    while (pcVar3 != (char *)0x0) {
      pcVar7 = pcVar3 + 1;
      *pcVar3 = '\0';
      pcVar8 = strchr(pcVar7,0x20);
      if (pcVar8 != (char *)0x0) {
        *pcVar8 = '\0';
      }
      iVar4 = strcmp(pcVar7,"strict");
      if (iVar4 == 0) {
        bVar1 = true;
      }
      else {
        iVar4 = strncmp(pcVar7,"iftype=",7);
        if (iVar4 != 0) goto LAB_000b9144;
        pcVar12 = pcVar3 + 8;
      }
      pcVar3 = pcVar8;
    }
    if (pcVar12 == (char *)0x0) {
      pcVar8 = "";
      pcVar3 = "";
    }
    else {
      pcVar8 = " iftype=";
      pcVar3 = pcVar12;
    }
    pcVar7 = " strict";
    if (!bVar1) {
      pcVar7 = "";
    }
    FUN_000204c8(2,"CTRL_IFACE: GET_CAPABILITY \'%s\'%s%s%s",acStack_104,pcVar8,pcVar3,pcVar7);
    iVar4 = strcmp(acStack_104,"eap");
    if (iVar4 == 0) {
      uVar2 = FUN_000857ac(param_3,0x1000);
      return uVar2;
    }
    pcVar9 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x38);
    if (pcVar9 == (code *)0x0) {
      iVar4 = -1;
    }
    else {
      iVar4 = (*pcVar9)(*(undefined4 *)(param_1 + 0x128),&local_d0);
    }
    iVar5 = strcmp(acStack_104,"pairwise");
    pcVar8 = param_3;
    if (iVar5 == 0) {
      if (iVar4 < 0) {
        if (bVar1) {
          return 0;
        }
        pcVar3 = "CCMP TKIP NONE";
LAB_000b9138:
        uVar2 = FUN_000252c2(param_3,pcVar3,0x1000);
        if (uVar2 < 0x1000) {
          return uVar2;
        }
        goto LAB_000b9144;
      }
      puVar13 = &DAT_001461dc;
      do {
        if ((puVar13[2] == 0) && ((local_a0 & *puVar13) != 0)) {
          if (param_3 == pcVar8) {
            pcVar3 = "";
          }
          else {
            pcVar3 = " ";
          }
          pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),"%s%s",pcVar3,
                                    (char *)puVar13[1]);
          if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3)) break;
          pcVar8 = pcVar8 + (int)pcVar3;
        }
        puVar13 = puVar13 + 3;
      } while (puVar13 != &DAT_00146224);
    }
    else {
      iVar5 = strcmp(acStack_104,"group");
      if (iVar5 == 0) {
        if (iVar4 < 0) {
          if (bVar1) {
            return 0;
          }
          pcVar3 = "CCMP TKIP";
          goto LAB_000b9138;
        }
        puVar13 = &DAT_001461dc;
        do {
          if ((local_a0 & *puVar13) != 0) {
            if (param_3 == pcVar8) {
              pcVar3 = "";
            }
            else {
              pcVar3 = " ";
            }
            pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),"%s%s",
                                      pcVar3,(char *)puVar13[1]);
            if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3)) break;
            pcVar8 = pcVar8 + (int)pcVar3;
          }
          puVar13 = puVar13 + 3;
        } while (puVar13 != &DAT_00146224);
      }
      else {
        iVar5 = strcmp(acStack_104,"group_mgmt");
        if (iVar5 == 0) {
          if (iVar4 < 0) {
            return 0;
          }
          puVar13 = &DAT_00146224;
          do {
            if ((local_a0 & *puVar13) != 0) {
              if (param_3 == pcVar8) {
                pcVar3 = "";
              }
              else {
                pcVar3 = " ";
              }
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),"%s%s",
                                        pcVar3,(char *)puVar13[1]);
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3)) break;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            puVar13 = puVar13 + 3;
          } while (puVar13 != (uint *)&DAT_00146254);
        }
        else {
          iVar5 = strcmp(acStack_104,"key_mgmt");
          if (iVar5 == 0) {
            if (iVar4 < 0) {
              if (bVar1) {
                return 0;
              }
              pcVar3 = "WPA-PSK WPA-EAP IEEE8021X WPA-NONE NONE";
              goto LAB_000b9138;
            }
            if (pcVar12 == (char *)0x0) {
              uVar2 = local_d0;
            }
            else {
              iVar5 = strcmp(pcVar12,"STATION");
              iVar4 = 0;
              if (iVar5 != 0) {
                iVar4 = strcmp(pcVar12,"AP_VLAN");
                if (iVar4 == 0) {
                  iVar4 = 1;
                }
                else {
                  iVar4 = strcmp(pcVar12,"AP");
                  if (iVar4 == 0) {
                    iVar4 = 2;
                  }
                  else {
                    iVar4 = strcmp(pcVar12,"P2P_GO");
                    if (iVar4 == 0) {
                      iVar4 = 3;
                    }
                    else {
                      iVar4 = strcmp(pcVar12,"P2P_CLIENT");
                      if (iVar4 == 0) {
                        iVar4 = 4;
                      }
                      else {
                        iVar4 = strcmp(pcVar12,"P2P_DEVICE");
                        if (iVar4 == 0) {
                          iVar4 = 6;
                        }
                        else {
                          iVar4 = strcmp(pcVar12,"MESH");
                          if (iVar4 == 0) {
                            iVar4 = 7;
                          }
                          else {
                            iVar4 = strcmp(pcVar12,"IBSS");
                            if (iVar4 == 0) {
                              iVar4 = 9;
                            }
                            else {
                              iVar4 = strcmp(pcVar12,"NAN");
                              if (iVar4 != 0) goto LAB_000b9144;
                              iVar4 = 10;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar2 = auStack_cc[iVar4];
            }
            strcpy(param_3,"NONE IEEE8021X");
            pcVar8 = param_3 + 0xe;
            if ((uVar2 & 3) != 0) {
              pcVar8 = param_3 + 0x16;
              snprintf(param_3 + 0xe,0xff2," WPA-EAP");
            }
            if ((uVar2 & 0xc) != 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8))," WPA-PSK"
                                       );
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 0x1b) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),
                                        " WPA-NONE");
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 0x18) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),
                                        " WAPI-PSK");
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 0xc) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),
                                        " TPK-HANDSHAKE");
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 9) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8))," CCKM");
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 0x14) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8))," DPP");
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 0x19) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8))," FT-PSK")
              ;
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 0x1a) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8))," FT-EAP")
              ;
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 0xb) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8))," FT-SAE")
              ;
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 10) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),
                                        " FT-EAP-SHA384");
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 0xf) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8))," SAE");
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 0xe) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),
                                        " WPA-EAP-SHA256");
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 0xd) < 0) {
              pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),
                                        " WPA-PSK-SHA256");
              if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
              goto LAB_000b919c;
              pcVar8 = pcVar8 + (int)pcVar3;
            }
            if ((int)(uVar2 << 8) < 0) {
              pcVar3 = param_3 + (0x1000 - (int)pcVar8);
              pcVar12 = (char *)snprintf(pcVar8,(size_t)pcVar3," OSEN");
LAB_000b952e:
              if ((-1 < (int)pcVar12) && (pcVar12 < pcVar3)) {
                pcVar8 = pcVar8 + (int)pcVar12;
              }
            }
          }
          else {
            iVar5 = strcmp(acStack_104,"proto");
            if (iVar5 == 0) {
              if (iVar4 < 0) {
                if (bVar1) {
                  return 0;
                }
                pcVar3 = "RSN WPA";
                goto LAB_000b9138;
              }
              if ((local_d0 & 10) != 0) {
                snprintf(param_3,0x1000,"%sRSN","");
                pcVar8 = param_3 + 3;
              }
              if ((local_d0 & 5) != 0) {
                puVar10 = &DAT_000f0ce6;
                pcVar3 = param_3 + (0x1000 - (int)pcVar8);
                if (param_3 == pcVar8) {
                  puVar10 = &DAT_00157976;
                }
                pcVar12 = "%sWPA";
LAB_000b95ae:
                pcVar12 = (char *)snprintf(pcVar8,(size_t)pcVar3,pcVar12,puVar10);
                goto LAB_000b952e;
              }
            }
            else {
              iVar5 = strcmp(acStack_104,"auth_alg");
              if (iVar5 == 0) {
                if (iVar4 < 0) {
                  if (bVar1) {
                    return 0;
                  }
                  pcVar3 = "OPEN SHARED LEAP";
                  goto LAB_000b9138;
                }
                if (local_9c << 0x1f < 0) {
                  snprintf(param_3,0x1000,"%sOPEN","");
                  pcVar8 = param_3 + 4;
                }
                if (local_9c << 0x1e < 0) {
                  pcVar3 = " ";
                  if (param_3 == pcVar8) {
                    pcVar3 = "";
                  }
                  pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),
                                            "%sSHARED",pcVar3);
                  if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
                  goto LAB_000b919c;
                  pcVar8 = pcVar8 + (int)pcVar3;
                }
                if (local_9c << 0x1d < 0) {
                  pcVar3 = " ";
                  if (param_3 == pcVar8) {
                    pcVar3 = "";
                  }
                  pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),
                                            "%sLEAP",pcVar3);
                  if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
                  goto LAB_000b919c;
                  pcVar8 = pcVar8 + (int)pcVar3;
                }
                if ((*(uint *)(param_1 + 0x2e0) & 0x2000000) != 0) {
                  pcVar3 = param_3 + (0x1000 - (int)pcVar8);
                  puVar10 = &DAT_000f0ce6;
                  if (param_3 == pcVar8) {
                    puVar10 = &DAT_00157976;
                  }
                  pcVar12 = "%sSAE";
                  goto LAB_000b95ae;
                }
              }
              else {
                iVar5 = strcmp(acStack_104,"modes");
                if (iVar5 == 0) {
                  if (iVar4 < 0) {
                    if (bVar1) {
                      return 0;
                    }
                    pcVar3 = "IBSS AP";
                    goto LAB_000b9138;
                  }
                  if ((local_98 & 0x8000000) != 0) {
                    snprintf(param_3,0x1000,"%sIBSS",&DAT_00157976);
                    pcVar8 = param_3 + 4;
                  }
                  if ((local_98 & 0x40) != 0) {
                    puVar10 = &DAT_000f0ce6;
                    pcVar3 = param_3 + (0x1000 - (int)pcVar8);
                    if (param_3 == pcVar8) {
                      puVar10 = &DAT_00157976;
                    }
                    pcVar12 = "%sAP";
                    goto LAB_000b95ae;
                  }
                }
                else {
                  iVar4 = strcmp(acStack_104,"channels");
                  if (iVar4 == 0) {
                    for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(param_1 + 0xd4c);
                        iVar4 = iVar4 + 1) {
                      iVar5 = iVar4 * 0x19c;
                      uVar2 = *(uint *)(*(int *)(param_1 + 0xd48) + iVar5);
                      if (uVar2 < 4) {
                        pcVar3 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8)),
                                                  "Mode[%s] Channels:",
                                                  *(undefined4 *)(&DAT_00146254 + uVar2 * 4));
                        if (((int)pcVar3 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar3))
                        break;
                        pcVar8 = pcVar8 + (int)pcVar3;
                        psVar14 = *(short **)(*(int *)(param_1 + 0xd48) + iVar5 + 8);
                        for (iVar15 = 0; pcVar3 = param_3 + (0x1000 - (int)pcVar8),
                            iVar15 < *(int *)(*(int *)(param_1 + 0xd48) + iVar5 + 4);
                            iVar15 = iVar15 + 1) {
                          if (-1 < *(int *)(psVar14 + 4) << 0x1f) {
                            pcVar12 = (char *)snprintf(pcVar8,(size_t)pcVar3," %d",(int)*psVar14);
                            if (((int)pcVar12 < 0) || (pcVar3 <= pcVar12)) goto LAB_000b919c;
                            pcVar8 = pcVar8 + (int)pcVar12;
                          }
                          psVar14 = psVar14 + 0x34;
                        }
                        pcVar12 = (char *)snprintf(pcVar8,(size_t)pcVar3,"\n");
                        if (((int)pcVar12 < 0) || (pcVar3 <= pcVar12)) break;
                        pcVar8 = pcVar8 + (int)pcVar12;
                      }
                    }
                  }
                  else {
                    iVar4 = strcmp(acStack_104,"freq");
                    if (iVar4 != 0) {
                      iVar4 = strcmp(acStack_104,"tdls");
                      if (iVar4 == 0) {
                        if ((*(uint *)(param_1 + 0x2e0) & 0x80000) == 0) {
                          pcVar3 = "UNSUPPORTED";
                        }
                        else {
                          pcVar3 = "EXTERNAL";
                          if ((*(uint *)(param_1 + 0x2e0) & 0x100000) == 0) {
                            pcVar3 = "INTERNAL";
                          }
                        }
                        uVar2 = snprintf(param_3,0x1000,"%s\n",pcVar3);
                        return uVar2;
                      }
                      iVar4 = strcmp(acStack_104,"multibss");
                      if ((iVar4 == 0) && ((int)((uint)*(byte *)(param_1 + 0x1060) << 0x1d) < 0)) {
                        strcpy(param_3,"MULTIBSS-STA");
                        return 0xc;
                      }
                      iVar4 = strcmp(acStack_104,"dpp");
                      if (iVar4 == 0) {
                        strcpy(param_3,"DPP=2");
                        return 5;
                      }
                      iVar4 = strcmp(acStack_104,"sae");
                      if ((iVar4 == 0) && ((*(uint *)(param_1 + 0x2e0) & 0x2000000) != 0)) {
                        strcpy(param_3,"H2E");
                        return 3;
                      }
                      iVar4 = strcmp(acStack_104,"beacon_prot");
                      if (iVar4 == 0) {
                        if (((*(uint *)(param_1 + 0x2e4) & 0x40000000) == 0) &&
                           ((*(uint *)(param_1 + 0x2e8) & 0x40) == 0)) {
                          strcpy(param_3,"not supported");
                          return 0xd;
                        }
                        strcpy(param_3,"supported");
                        return 9;
                      }
                      FUN_000204c8(2,&LAB_00143f32,acStack_104);
                      goto LAB_000b9144;
                    }
                    for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(param_1 + 0xd4c);
                        iVar4 = iVar4 + 1) {
                      iVar5 = iVar4 * 0x19c;
                      uVar2 = *(uint *)(*(int *)(param_1 + 0xd48) + iVar5);
                      if (uVar2 < 4) {
                        pcVar12 = (char *)snprintf(pcVar8,(size_t)(param_3 + (0x1000 - (int)pcVar8))
                                                   ,"Mode[%s] Channels:\n",
                                                   *(undefined4 *)(&DAT_00146254 + uVar2 * 4));
                        if (((int)pcVar12 < 0) || (param_3 + (0x1000 - (int)pcVar8) <= pcVar12))
                        break;
                        pcVar8 = pcVar8 + (int)pcVar12;
                        iVar15 = 0;
                        psVar14 = *(short **)(*(int *)(param_1 + 0xd48) + iVar5 + 8);
                        while( true ) {
                          pcVar12 = param_3 + (0x1000 - (int)pcVar8);
                          iVar11 = *(int *)(*(int *)(param_1 + 0xd48) + iVar5 + 4);
                          if (iVar11 <= iVar15) break;
                          uVar2 = *(uint *)(psVar14 + 4);
                          if (-1 < (int)(uVar2 << 0x1f)) {
                            pcVar3 = *(char **)(psVar14 + 2);
                            pcVar7 = "";
                            if ((uVar2 & 2) != 0) {
                              pcVar7 = " (NO_IR)";
                            }
                            pcVar6 = "";
                            if ((uVar2 & 8) != 0) {
                              pcVar6 = " (DFS)";
                            }
                            pcVar6 = (char *)snprintf(pcVar8,(size_t)pcVar12," %d = %d MHz%s%s\n",
                                                      (int)*psVar14,pcVar3,pcVar7,pcVar6);
                            if (((int)pcVar6 < 0) || (pcVar12 <= pcVar6)) goto LAB_000b919c;
                            pcVar8 = pcVar8 + (int)pcVar6;
                          }
                          iVar15 = iVar15 + 1;
                          psVar14 = psVar14 + 0x34;
                        }
                        pcVar6 = (char *)snprintf(pcVar8,(size_t)pcVar12,"\n",iVar11,pcVar3,pcVar7);
                        if (((int)pcVar6 < 0) || (pcVar12 <= pcVar6)) break;
                        pcVar8 = pcVar8 + (int)pcVar6;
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
LAB_000b919c:
    uVar2 = (int)pcVar8 - (int)param_3;
  }
  else {
LAB_000b9144:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
