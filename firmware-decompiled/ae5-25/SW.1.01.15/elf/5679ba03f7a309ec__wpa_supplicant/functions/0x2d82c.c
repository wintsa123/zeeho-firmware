// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c7ee6、FUN_000c8454、strcmp、FUN_000204c8、FUN_000c8484，使用字符串 "wi-fi_tech"，并访问全局量 LAB_0002d84c，根据条件分支处理。
// 名称：FUN_0002d82c
// 地址：0x2d82c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d82c(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  size_t sVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 uVar17;
  int iVar18;

  piVar5 = (int *)FUN_000c7ee6(param_2,param_3);
  if (piVar5 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*piVar5 == 1) {
    piVar6 = (int *)FUN_000c8454(piVar5,"wi-fi_tech");
    if ((piVar6 == (int *)0x0) || (*piVar6 != 3)) {
      pcVar13 = "No wi-fi_tech string value found";
      goto LAB_0002d84c;
    }
    pcVar13 = (char *)piVar6[3];
    iVar18 = strcmp(pcVar13,"infra");
    if (iVar18 != 0) {
      FUN_000204c8(2,"DPP: Unsupported wi-fi_tech value: \'%s\'",pcVar13);
      pcVar13 = "Unsupported wi-fi_tech value";
      goto LAB_0002d84c;
    }
    piVar7 = (int *)FUN_000c8454(piVar5,"discovery");
    if ((piVar7 == (int *)0x0) || (*piVar7 != 1)) {
      pcVar13 = "No discovery object in JSON";
      goto LAB_0002d84c;
    }
    iVar18 = FUN_000c8484(piVar7,"ssid64");
    if (iVar18 == 0) {
      piVar6 = (int *)FUN_000c8454(piVar7,"ssid");
      if ((piVar6 == (int *)0x0) || (*piVar6 != 3)) {
        pcVar13 = "No discovery::ssid string value found";
      }
      else {
        pcVar13 = (char *)piVar6[3];
        sVar12 = strlen(pcVar13);
        FUN_000208cc(2,"DPP: discovery::ssid",pcVar13,sVar12);
        sVar12 = strlen((char *)piVar6[3]);
        if (sVar12 < 0x21) goto LAB_0002d900;
        pcVar13 = "Too long discovery::ssid string value";
      }
LAB_0002d8be:
      FUN_0002be7c(param_1,pcVar13);
    }
    else {
      FUN_000208cc(2,"DPP: discovery::ssid64",*(undefined4 *)(iVar18 + 8),
                   *(undefined4 *)(iVar18 + 4));
      if (0x20 < *(uint *)(iVar18 + 4)) {
        pcVar13 = "Too long discovery::ssid64 value";
        goto LAB_0002d8be;
      }
LAB_0002d900:
      iVar15 = *(int *)(param_1 + 0xa78);
      if (iVar15 == 10) {
        pcVar13 = "DPP: No room for this many Config Objects - ignore this one";
LAB_0002d90c:
        FUN_000204c8(2,pcVar13);
        uVar17 = 0;
        goto LAB_0002d912;
      }
      *(int *)(param_1 + 0xa78) = iVar15 + 1;
      iVar16 = iVar15 * 0xac;
      if (iVar18 == 0) {
        pcVar13 = (char *)piVar6[3];
        uVar14 = strlen(pcVar13);
        *(char *)(param_1 + iVar16 + 0x3e4) = (char)uVar14;
      }
      else {
        uVar14 = *(uint *)(iVar18 + 4);
        pcVar13 = *(char **)(iVar18 + 8);
        *(char *)(param_1 + iVar16 + 0x3e4) = (char)uVar14;
      }
      memcpy((void *)(iVar16 + 0x3c4 + param_1),pcVar13,uVar14 & 0xff);
      piVar6 = (int *)FUN_000c8454(piVar7,"ssid_charset");
      if ((piVar6 != (int *)0x0) && (*piVar6 == 4)) {
        *(int *)(iVar15 * 0xac + param_1 + 1000) = piVar6[4];
        FUN_000204c8(2,"DPP: ssid_charset=%d");
      }
      piVar6 = (int *)FUN_000c8454(piVar5,"cred");
      if ((piVar6 == (int *)0x0) || (*piVar6 != 1)) {
        pcVar13 = "No cred object in JSON";
        goto LAB_0002d8be;
      }
      piVar7 = (int *)FUN_000c8454(piVar6,"akm");
      if ((piVar7 == (int *)0x0) || (*piVar7 != 3)) {
        pcVar13 = "No cred::akm string value found";
        goto LAB_0002d8be;
      }
      pcVar13 = (char *)piVar7[3];
      iVar8 = strcmp(pcVar13,"psk");
      if (iVar8 == 0) {
        uVar17 = 2;
      }
      else {
        iVar8 = strcmp(pcVar13,"sae");
        if (iVar8 == 0) {
LAB_0002dd36:
          uVar17 = 3;
        }
        else {
          iVar8 = strcmp(pcVar13,"psk+sae");
          if (iVar8 == 0) {
            uVar17 = 4;
          }
          else {
            iVar8 = strcmp(pcVar13,"dpp");
            uVar17 = 1;
            if (iVar8 != 0) {
              iVar8 = strcmp(pcVar13,"dpp+sae");
              if (iVar8 == 0) {
                uVar17 = 5;
              }
              else {
                iVar8 = strcmp(pcVar13,"dpp+psk+sae");
                if (iVar8 == 0) {
                  uVar17 = 6;
                }
                else {
                  iVar8 = strcmp(pcVar13,"dot1x");
                  if (iVar8 == 0) {
                    uVar17 = 7;
                  }
                  else {
                    bVar1 = false;
                    bVar4 = false;
                    bVar2 = false;
                    bVar3 = false;
                    while ((*pcVar13 != '\0' && (sVar12 = strlen(pcVar13), 7 < sVar12))) {
                      iVar8 = strncasecmp(pcVar13,"506F9A02",8);
                      if (iVar8 == 0) {
                        bVar3 = true;
                      }
                      else {
                        iVar8 = strncasecmp(pcVar13,"000FAC02",8);
                        if ((iVar8 == 0) || (iVar8 = strncasecmp(pcVar13,"000FAC06",8), iVar8 == 0))
                        {
                          bVar4 = true;
                        }
                        else {
                          iVar8 = strncasecmp(pcVar13,"000FAC08",8);
                          if (iVar8 == 0) {
                            bVar2 = true;
                          }
                          else {
                            iVar8 = strncasecmp(pcVar13,"000FAC01",8);
                            if (iVar8 == 0) {
                              bVar1 = true;
                            }
                            else {
                              iVar8 = strncasecmp(pcVar13,"000FAC05",8);
                              if (iVar8 == 0) {
                                bVar1 = true;
                              }
                            }
                          }
                        }
                      }
                      if (pcVar13[8] != '+') break;
                      pcVar13 = pcVar13 + 9;
                    }
                    if (bVar3) {
                      if (bVar4) {
                        if (bVar2) {
                          uVar17 = 6;
                        }
                      }
                      else if (bVar2) {
                        uVar17 = 5;
                      }
                    }
                    else if (bVar4) {
                      if (bVar2) {
                        uVar17 = 4;
                      }
                      else {
                        uVar17 = 2;
                      }
                    }
                    else {
                      if (bVar2) goto LAB_0002dd36;
                      if (bVar1) {
                        uVar17 = 7;
                      }
                      else {
                        uVar17 = 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar8 = iVar16 + 0x3c0 + param_1;
      *(undefined4 *)(iVar15 * 0xac + param_1 + 0x450) = uVar17;
      iVar16 = FUN_0002cba4(uVar17);
      if (iVar16 == 0) {
LAB_0002da72:
        iVar16 = FUN_0002cbb0(*(undefined4 *)(iVar15 * 0xac + param_1 + 0x450));
        if ((iVar16 != 0) ||
           ((iVar16 = extraout_r3, 1 < *(byte *)(param_1 + 8) &&
            (iVar11 = FUN_0002cba4(extraout_r3), iVar16 = extraout_r3_00, iVar11 != 0))))
        goto LAB_0002da8a;
        if (iVar16 == 7) {
          piVar7 = (int *)FUN_000c8454(piVar6,"entCreds");
          if ((piVar7 == (int *)0x0) || (*piVar7 != 1)) {
            pcVar13 = "No entCreds in JSON";
          }
          else {
            iVar16 = FUN_000c84c6(piVar7,"certBag");
            iVar11 = iVar15 * 0xac + param_1;
            *(int *)(iVar11 + 0x458) = iVar16;
            if (iVar16 == 0) {
              pcVar13 = "No certBag in JSON";
            }
            else {
              FUN_0002bc58(1,"DPP: Received certBag",iVar16);
              iVar16 = FUN_000b26e8(*(undefined4 *)(iVar11 + 0x458));
              *(int *)(iVar11 + 0x45c) = iVar16;
              if (iVar16 == 0) {
                pcVar13 = "No certificates in certBag";
              }
              else {
                iVar16 = FUN_000c84c6(piVar7,"caCert");
                *(int *)(iVar11 + 0x460) = iVar16;
                if (iVar16 != 0) {
                  FUN_0002bc58(1,"DPP: Received caCert",iVar16);
                }
                piVar7 = (int *)FUN_000c8454(piVar7,"trustedEapServerName");
                if (piVar7 == (int *)0x0) goto LAB_0002da8a;
                if (*piVar7 == 3) {
                  pcVar13 = (char *)piVar7[3];
                  sVar12 = strlen(pcVar13);
                  iVar16 = FUN_0001fc9a(pcVar13,sVar12);
                  if (iVar16 == 0) {
                    if (piVar7[3] == 0) {
LAB_0002da8a:
                      iVar15 = FUN_0002d504(param_1,iVar8,piVar6);
                      goto LAB_0002da94;
                    }
                    FUN_000204c8(2,"DPP: Received trustedEapServerName: %s");
                    pcVar13 = strdup((char *)piVar7[3]);
                    *(char **)(iVar15 * 0xac + param_1 + 0x464) = pcVar13;
                    if (pcVar13 != (char *)0x0) goto LAB_0002da8a;
                    goto LAB_0002d854;
                  }
                }
                pcVar13 = "Invalid trustedEapServerName type in JSON";
              }
            }
          }
        }
        else {
          FUN_000204c8(2,"DPP: Unsupported akm: %s",piVar7[3]);
          pcVar13 = "Unsupported akm";
        }
        goto LAB_0002d8be;
      }
      if (1 < *(byte *)(param_1 + 8)) {
        piVar9 = (int *)FUN_000c8454(piVar6,"csign");
        piVar10 = (int *)FUN_000c8454(piVar6,"signedConnector");
        if ((((piVar9 != (int *)0x0) && (*piVar9 == 1)) && (piVar10 != (int *)0x0)) &&
           (*piVar10 == 3)) goto LAB_0002da72;
      }
      iVar15 = FUN_0002caa8(iVar8,piVar6);
LAB_0002da94:
      if (-1 < iVar15) {
        pcVar13 = "DPP: JSON parsing completed successfully";
        goto LAB_0002d90c;
      }
    }
  }
  else {
    pcVar13 = "JSON root is not an object";
LAB_0002d84c:
    iVar18 = 0;
    FUN_0002be7c(param_1,pcVar13);
  }
LAB_0002d854:
  uVar17 = 0xffffffff;
LAB_0002d912:
  FUN_00020f40(iVar18);
  FUN_000c7ebc(piVar5);
  return uVar17;
}
