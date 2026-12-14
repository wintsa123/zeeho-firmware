// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00083ebc、FUN_000204c8、FUN_0008499a、FUN_00083ecc、Packet，使用字符串 "EAP: EAP entering state DISABLED"，并访问全局量 LAB_00084a50，按多分支选择处理路径。
// 名称：FUN_00084a24
// 地址：0x84a24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00084a24(int *param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  void *__ptr;
  ushort **ppuVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  byte bVar10;
  uint uVar11;
  code *pcVar12;
  char cVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined4 uVar17;
  uint local_30;
  undefined1 *local_2c [2];

  uVar17 = 0;
  do {
    *(undefined1 *)(param_1 + 0x15) = 0;
    iVar3 = FUN_00083ebc(param_1,1);
    if ((iVar3 == 0) || (iVar3 = FUN_00083ebc(param_1,6), iVar3 == 0)) {
      iVar3 = FUN_00083ebc(param_1,6);
      if ((iVar3 == 0) || (param_1[0x31] != 0)) {
        if (*param_1 != 1) {
          *(undefined1 *)(param_1 + 0x15) = 1;
          FUN_000204c8(2,"EAP: EAP entering state DISABLED");
        }
        *param_1 = 1;
        param_1[0x2f] = 0;
        param_1[0x30] = 0;
        (**(code **)(param_1[0x17] + 0x10))(param_1[0x16],0);
      }
      else if (param_1[0x2f] < 0x65) {
        if (param_1[0x30] < 0x33) {
          switch(*param_1) {
          case 0:
          case 6:
          case 7:
            *(undefined1 *)(param_1 + 0x15) = 1;
            FUN_000204c8(2,"EAP: EAP entering state IDLE");
            *param_1 = 2;
            break;
          case 1:
            iVar3 = FUN_00083ebc(param_1,6);
            if ((iVar3 != 0) && (param_1[0x31] == 0)) {
              uVar8 = 0;
              goto LAB_00084a50;
            }
            break;
          case 2:
            iVar3 = FUN_00083ebc(param_1,5);
            if (iVar3 == 0) {
              iVar3 = FUN_00083ebc(param_1,7);
              if (((iVar3 == 0) || (param_1[5] == 0)) &&
                 ((iVar3 = (**(code **)(param_1[0x17] + 0xc))(param_1[0x16],0), iVar3 != 0 ||
                  (param_1[5] != 2)))) {
                iVar3 = FUN_00083ebc(param_1,8);
                if (((iVar3 != 0) ||
                    ((iVar3 = (**(code **)(param_1[0x17] + 0xc))(param_1[0x16],0), iVar3 == 0 &&
                     (param_1[5] != 2)))) ||
                   ((iVar3 = FUN_00083ebc(param_1,7), iVar3 != 0 &&
                    ((param_1[2] != 2 && (param_1[5] == 0)))))) goto LAB_00084d84;
                if (param_1[1] == 0x11) {
                  cVar13 = *(char *)((int)param_1 + 0x75);
                }
                else {
                  if (param_1[1] != 0x19) break;
                  cVar13 = *(char *)((int)param_1 + 0x76);
                }
                if (((cVar13 == '\0') || (param_1[5] == 0)) || (param_1[2] != 4)) break;
              }
LAB_00084cf6:
              FUN_0008499a(param_1);
            }
            else {
              *(undefined1 *)(param_1 + 0x15) = 1;
              FUN_000204c8(2,"EAP: EAP entering state RECEIVED");
              *param_1 = 3;
              iVar3 = FUN_00083ecc(param_1);
              *(undefined1 *)(param_1 + 0x1d) = 0;
              *(undefined2 *)(param_1 + 6) = 0;
              *(undefined1 *)((int)param_1 + 0x1a) = 0;
              param_1[7] = 0;
              param_1[8] = 0;
              param_1[9] = 0;
              param_1[10] = 0;
              if ((iVar3 != 0) && (uVar14 = *(uint *)(iVar3 + 4), 3 < uVar14)) {
                puVar15 = *(undefined1 **)(iVar3 + 8);
                uVar11 = (*(ushort *)(puVar15 + 2) & 0xff) << 8 |
                         (uint)(*(ushort *)(puVar15 + 2) >> 8);
                local_30 = uVar11;
                if (uVar14 < uVar11) {
                  pcVar9 = "EAP: Ignored truncated EAP-Packet (len=%lu plen=%lu)";
LAB_00084b98:
                  FUN_000204c8(2,pcVar9,uVar14,uVar11);
                }
                else {
                  param_1[7] = (uint)(byte)puVar15[1];
                  if (param_1[0x2c] != 0) {
                    local_2c[0] = puVar15;
                    FUN_000b079c(1,local_2c,&local_30,(int)param_1 + 0x77);
                  }
                  switch(*puVar15) {
                  case 1:
                    if (local_30 < 5) {
                      pcVar9 = "EAP: Too short EAP-Request - no Type field";
                      goto LAB_00084bd6;
                    }
                    *(undefined1 *)(param_1 + 6) = 1;
                    uVar14 = (uint)(byte)puVar15[4];
                    param_1[8] = uVar14;
                    if (uVar14 == 0xfe) {
                      if (local_30 < 0xc) {
                        pcVar9 = "EAP: Ignored truncated expanded EAP-Packet (plen=%lu)";
                        goto LAB_00084bf0;
                      }
                      param_1[9] = (uint)(byte)puVar15[6] << 8 | (uint)(byte)puVar15[5] << 0x10 |
                                   (uint)(byte)puVar15[7];
                      uVar11 = *(uint *)(puVar15 + 8);
                      param_1[10] = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                    (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
                    }
                    FUN_000204c8(2,
                                 "EAP: Received EAP-Request id=%d method=%u vendor=%u vendorMethod=%u"
                                 ,param_1[7],uVar14,param_1[9],param_1[10]);
                    break;
                  case 2:
                    if (param_1[1] == 0x11) {
                      if (4 < local_30) {
                        *(undefined1 *)(param_1 + 0x1d) = 1;
                        uVar14 = (uint)(byte)puVar15[4];
                        uVar11 = param_1[7];
                        pcVar9 = "EAP: Received EAP-Response for LEAP method=%d id=%d";
                        param_1[8] = uVar14;
                        goto LAB_00084b98;
                      }
                      pcVar9 = "EAP: Too short EAP-Response - no Type field";
                    }
                    else {
                      pcVar9 = "EAP: Ignored EAP-Response";
                    }
LAB_00084bd6:
                    FUN_000204c8(2,pcVar9);
                    break;
                  case 3:
                    FUN_000204c8(2,"EAP: Received EAP-Success");
                    FUN_00083ed4(param_1,"completion","success");
                    *(undefined1 *)((int)param_1 + 0x19) = 1;
                    break;
                  case 4:
                    FUN_000204c8(2,"EAP: Received EAP-Failure");
                    FUN_00083ed4(param_1,"completion","failure");
                    if (((param_1[0x14] != 0) &&
                        (pcVar12 = *(code **)(param_1[0x14] + 0x34), pcVar12 != (code *)0x0)) &&
                       (iVar5 = (*pcVar12)(param_1[0x18]), iVar5 != -1)) {
                      FUN_000204c8(2,"EAP: Error notification: %d",iVar5);
                      if (*(code **)(param_1[0x17] + 0x30) != (code *)0x0) {
                        (**(code **)(param_1[0x17] + 0x30))(param_1[0x16],iVar5);
                      }
                    }
                    *(undefined1 *)((int)param_1 + 0x1a) = 1;
                    break;
                  case 5:
                    FUN_000204c8(2,
                                 "EAP: EAP-Initiate/Re-auth-Start - No suitable ERP keys available - try to start full EAP authentication"
                                );
                    FUN_00083ec4(param_1,9,1);
                    break;
                  case 6:
                    break;
                  default:
                    pcVar9 = "EAP: Ignored EAP-Packet with unknown code %d";
LAB_00084bf0:
                    FUN_000204c8(2,pcVar9);
                  }
                }
              }
              param_1[0x2f] = param_1[0x2f] + 1;
              if ((iVar3 == 0) || (*(uint *)(iVar3 + 4) < 0x14)) {
                iVar3 = param_1[0x30] + 1;
              }
              else {
                iVar3 = 0;
              }
              param_1[0x30] = iVar3;
            }
            break;
          case 3:
            if (param_1[7] == param_1[3]) {
              cVar13 = (char)param_1[6];
            }
            else {
              cVar13 = '\0';
            }
            if (((param_1[0x2c] != 0) && (cVar13 != '\0')) &&
               (iVar3 = memcmp((void *)((int)param_1 + 0x77),(void *)((int)param_1 + 0x8b),0x14),
               iVar3 != 0)) {
              FUN_000204c8(2,"EAP: AS used the same Id again, but EAP packets were not identical");
              cVar13 = '\0';
              FUN_000204c8(2,"EAP: workaround - assume this is not a duplicate packet");
            }
            if (((*(char *)((int)param_1 + 0x19) != '\0') && (param_1[5] != 0)) &&
               ((param_1[7] == param_1[3] || (iVar3 = FUN_00083ff0(param_1[0x2c]), iVar3 != 0))))
            goto LAB_00084cf6;
            if (param_1[0x2c] != 0) {
              if (param_1[3] == -1) {
                if (((*(char *)((int)param_1 + 0x19) != '\0') &&
                    (*(char *)((int)param_1 + 0x1a) == '\0')) && ((char)param_1[6] == '\0')) {
                  iVar3 = FUN_0008491c(param_1);
                  if (iVar3 != 0) goto LAB_00084cf6;
                  if (param_1[0x2c] == 0) goto LAB_00084e3e;
                  if (param_1[3] != -1) goto LAB_00084eaa;
                }
                if (((*(char *)((int)param_1 + 0x1a) != '\0') && ((char)param_1[6] == '\0')) &&
                   (param_1[2] != 2)) {
                  iVar3 = FUN_0008491c(param_1);
                  if (iVar3 != 0) goto LAB_00084d84;
                  if (param_1[0x2c] == 0) goto LAB_00084e3e;
                }
              }
LAB_00084eaa:
              if (((*(char *)((int)param_1 + 0x19) != '\0') &&
                  (*(char *)((int)param_1 + 0x1a) == '\0')) &&
                 (((char)param_1[6] == '\0' &&
                  ((param_1[2] != 2 && (iVar3 = FUN_0008491c(param_1), iVar3 != 0))))))
              goto LAB_00084cf6;
            }
LAB_00084e3e:
            if (((param_1[2] != 2) &&
                (((*(char *)((int)param_1 + 0x1a) != '\0' && (param_1[5] != 2)) ||
                 (((*(char *)((int)param_1 + 0x19) != '\0' && (param_1[5] == 0)) &&
                  ((param_1[1] != 0x11 || (param_1[2] != 3)))))))) &&
               ((param_1[7] == param_1[3] || (iVar3 = FUN_00083ff0(param_1[0x2c]), iVar3 != 0)))) {
LAB_00084d84:
              uVar8 = 0;
              goto LAB_00084acc;
            }
            if ((char)param_1[6] == '\0') {
LAB_00085420:
              if ((param_1[1] == 0x11) &&
                 ((*(char *)((int)param_1 + 0x19) != '\0' || ((char)param_1[0x1d] != '\0'))))
              goto LAB_00085416;
LAB_00085434:
              if ((char)param_1[0x1b] == '\0') goto LAB_00085444;
              goto switchD_00084b00_caseD_8;
            }
            if (cVar13 == '\0') {
              iVar3 = param_1[8];
              if ((iVar3 != 2) || ((char)param_1[0xd] == '\0')) {
                if (param_1[1] != 0) {
                  if ((iVar3 == param_1[1]) && (param_1[2] != 4)) goto LAB_00085416;
                  goto LAB_00085420;
                }
                if (iVar3 == 1) {
                  *(undefined1 *)(param_1 + 0x15) = 1;
                  FUN_000204c8(2,"EAP: EAP entering state IDENTITY");
                  *param_1 = 8;
                  uVar8 = FUN_00083ecc(param_1);
                  iVar3 = FUN_000c5648(uVar8,1);
                  if (iVar3 != 0) {
                    FUN_00020a34(param_1[0x28],3,"CTRL-EVENT-EAP-STARTED EAP authentication started"
                                );
                    FUN_00083ed4(param_1,"started",&DAT_00157976);
                    iVar3 = FUN_000c5680(0,1,uVar8,local_2c);
                    if (iVar3 != 0) {
                      FUN_000208cc(2,"EAP: EAP-Request Identity data",iVar3,local_2c[0]);
                    }
                    FUN_00020f40(param_1[0xe]);
                    param_1[0xe] = 0;
                    iVar3 = FUN_00084746(param_1,param_1[7]);
                    goto LAB_00084ea0;
                  }
                  break;
                }
                if (iVar3 == 2) goto LAB_00085434;
                *(undefined1 *)(param_1 + 0x15) = 1;
                FUN_000204c8(2,"EAP: EAP entering state GET_METHOD");
                iVar3 = param_1[8];
                *param_1 = 4;
                if (iVar3 == 0xfe) {
                  iVar3 = param_1[10];
                }
                iVar5 = FUN_00085730(param_1[9],iVar3);
                iVar16 = param_1[9];
                iVar6 = FUN_00084522(param_1,iVar16,iVar3);
                if (iVar6 == 0) {
                  pcVar9 = "EAP: configuration does not allow: vendor %u method %u";
LAB_000850a2:
                  FUN_000204c8(2,pcVar9,iVar16,iVar3);
                  FUN_000204c8(2,"EAP: vendor %u method %u not allowed",param_1[9],iVar3);
                  FUN_00020a34(param_1[0x28],3,
                               "CTRL-EVENT-EAP-PROPOSED-METHOD vendor=%u method=%u -> NAK",
                               param_1[9],iVar3);
                  if (iVar5 == 0) {
                    pcVar9 = "unknown";
                  }
                  else {
                    pcVar9 = *(char **)(iVar5 + 8);
                  }
                  FUN_00083ed4(param_1,"refuse proposed method",pcVar9);
                }
                else {
                  iVar6 = FUN_00085730(iVar16,iVar3);
                  if (iVar6 == 0) {
                    pcVar9 = "EAP: not included in build: vendor %u method %u";
                    goto LAB_000850a2;
                  }
                  FUN_00020a34(param_1[0x28],3,"CTRL-EVENT-EAP-PROPOSED-METHOD vendor=%u method=%u",
                               param_1[9],iVar3);
                  if (iVar5 == 0) {
                    pcVar9 = "unknown";
                  }
                  else {
                    pcVar9 = *(char **)(iVar5 + 8);
                  }
                  FUN_00083ed4(param_1,"accept proposed method",pcVar9);
                  if (((((param_1[0x1a] == 0) ||
                        (piVar7 = (int *)param_1[0x14], piVar7 == (int *)0x0)) ||
                       (*piVar7 != param_1[9])) ||
                      ((iVar3 != piVar7[1] || ((code *)piVar7[9] == (code *)0x0)))) ||
                     (iVar6 = (*(code *)piVar7[9])(param_1,param_1[0x18]), iVar6 == 0)) {
                    FUN_00083f00(param_1,"GET_METHOD");
                    bVar1 = false;
                  }
                  else {
                    FUN_000204c8(2,"EAP: Using previous method data for fast re-authentication");
                    bVar1 = true;
                  }
                  param_1[1] = param_1[8];
                  if (param_1[0x14] == 0) {
                    param_1[0x14] = iVar5;
                  }
                  if (param_1[0x14] != 0) {
                    uVar8 = *(undefined4 *)(param_1[0x14] + 8);
                    param_1[0xc] = 0x3c;
                    FUN_000204c8(2,"EAP: Initialize selected EAP method: vendor %u method %u (%s)",
                                 param_1[9],iVar3,uVar8);
                    if (bVar1) {
                      iVar5 = (**(code **)(param_1[0x14] + 0x2c))(param_1,param_1[0x18]);
                    }
                    else {
                      *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xf9;
                      iVar5 = (**(code **)(param_1[0x14] + 0xc))(param_1);
                    }
                    param_1[0x18] = iVar5;
                    if (param_1[0x18] == 0) {
                      iVar5 = FUN_0008451a(param_1);
                      FUN_00020a34(param_1[0x28],3,
                                   "EAP: Failed to initialize EAP method: vendor %u method %u (%s)",
                                   param_1[9],iVar3,*(undefined4 *)(param_1[0x14] + 8));
                      param_1[0x14] = 0;
                      param_1[1] = 0;
                      param_1[2] = 0;
                      if (((param_1[8] != 0xd) || (iVar5 == 0)) ||
                         ((*(int *)(iVar5 + 300) == 0 && (*(int *)(iVar5 + 0x134) == 0))))
                      goto LAB_000850d2;
                      FUN_000204c8(2,"EAP: Pending PIN/passphrase request - skip Nak");
                    }
                    else {
                      param_1[2] = 1;
                      FUN_00020a34(param_1[0x28],3,
                                   "CTRL-EVENT-EAP-METHOD EAP vendor %u method %u (%s) selected",
                                   param_1[9],iVar3,*(undefined4 *)(param_1[0x14] + 8));
                    }
                    break;
                  }
                  FUN_000204c8(2,"EAP: Could not find selected method: vendor %d method %d",
                               param_1[9],iVar3);
                }
LAB_000850d2:
                iVar3 = 0;
                FUN_00020f40(param_1[0xe]);
                param_1[0xe] = 0;
                uVar14 = param_1[7];
                FUN_000204c8(2,
                             "EAP: Building EAP-Nak (requested type %u vendor=%u method=%u not allowed)"
                             ,param_1[8],param_1[9],param_1[10]);
                piVar7 = (int *)FUN_00085890(local_2c);
                puVar15 = local_2c[0];
                if (piVar7 == (int *)0x0) {
LAB_00085100:
                  iVar5 = 0;
                }
                else {
                  if (param_1[8] != 0xfe) {
                    iVar5 = FUN_000c5700(0,3,local_2c[0] + 6,2,uVar14 & 0xff);
                    if (iVar5 != 0) {
                      uVar8 = FUN_00020f7a(iVar5,0);
                      bVar1 = false;
                      do {
                        if (((*piVar7 != 0) || (param_1[8] != piVar7[1])) &&
                           (iVar6 = FUN_00084522(param_1), iVar6 != 0)) {
                          if (*piVar7 == 0) {
                            FUN_00083f38(iVar5,(char)piVar7[1]);
                          }
                          else {
                            if (bVar1) goto LAB_000853e0;
                            FUN_00083f38(iVar5,0xfe);
                            bVar1 = true;
                          }
                          iVar3 = iVar3 + 1;
                        }
LAB_000853e0:
                        piVar7 = (int *)piVar7[0x10];
                      } while (piVar7 != (int *)0x0);
                      if (iVar3 == 0) {
                        FUN_00083f38(iVar5,0);
                      }
                      FUN_00020888(2,"EAP: allowed methods",uVar8,iVar3);
                      goto LAB_00085344;
                    }
                    goto LAB_00085100;
                  }
                  FUN_000204c8(2,"EAP: Building expanded EAP-Nak");
                  iVar5 = FUN_000c5700(0,0xfe,(int)(puVar15 + 2) * 8,2,uVar14 & 0xff);
                  if (iVar5 == 0) goto LAB_00085100;
                  puVar15 = (undefined1 *)FUN_00020f7a(iVar5,3);
                  *puVar15 = 0;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  puVar15 = (undefined1 *)FUN_00020f7a(iVar5,4);
                  *puVar15 = 0;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  puVar15[3] = 3;
                  iVar3 = 0;
                  do {
                    if (((param_1[9] != *piVar7) || (piVar7[1] != param_1[10])) &&
                       (iVar6 = FUN_00084522(param_1), iVar6 != 0)) {
                      iVar3 = iVar3 + 1;
                      FUN_000204c8(2,"EAP: allowed type: vendor=%u method=%u",*piVar7,piVar7[1]);
                      FUN_00083f38(iVar5,0xfe);
                      iVar6 = *piVar7;
                      puVar15 = (undefined1 *)FUN_00020f7a(iVar5,3);
                      puVar15[2] = (char)iVar6;
                      *puVar15 = (char)((uint)iVar6 >> 0x10);
                      puVar15[1] = (char)((uint)iVar6 >> 8);
                      iVar6 = piVar7[1];
                      puVar15 = (undefined1 *)FUN_00020f7a(iVar5,4);
                      puVar15[3] = (char)iVar6;
                      *puVar15 = (char)((uint)iVar6 >> 0x18);
                      puVar15[1] = (char)((uint)iVar6 >> 0x10);
                      puVar15[2] = (char)((uint)iVar6 >> 8);
                    }
                    piVar7 = (int *)piVar7[0x10];
                  } while (piVar7 != (int *)0x0);
                  if (iVar3 == 0) {
                    FUN_000204c8(2,"EAP: no more allowed methods");
                    FUN_00083f38(iVar5,0xfe);
                    puVar15 = (undefined1 *)FUN_00020f7a(iVar5,3);
                    *puVar15 = 0;
                    puVar15[1] = 0;
                    puVar15[2] = 0;
                    puVar15 = (undefined1 *)FUN_00020f7a(iVar5,4);
                    *puVar15 = 0;
                    puVar15[1] = 0;
                    puVar15[2] = 0;
                    puVar15[3] = 0;
                  }
LAB_00085344:
                  FUN_000c5776(iVar5);
                }
                param_1[0xe] = iVar5;
                break;
              }
              *(undefined1 *)(param_1 + 0x15) = 1;
              FUN_000204c8(2,"EAP: EAP entering state NOTIFICATION");
              *param_1 = 9;
              uVar8 = FUN_00083ecc(param_1);
              iVar3 = FUN_000c5648(uVar8,1);
              if (iVar3 == 0) break;
              iVar3 = FUN_000c5680(0,2,uVar8,local_2c);
              if (iVar3 != 0) {
                FUN_000208cc(2,"EAP: EAP-Request Notification data",iVar3,local_2c[0]);
                puVar2 = local_2c[0];
                __ptr = malloc((size_t)(local_2c[0] + 1));
                puVar15 = (undefined1 *)0x0;
                if (__ptr != (void *)0x0) {
                  for (; puVar2 != puVar15; puVar15 = puVar15 + 1) {
                    ppuVar4 = __ctype_b_loc();
                    bVar10 = puVar15[iVar3];
                    if (((*ppuVar4)[bVar10] & 0x4000) == 0) {
                      bVar10 = 0x5f;
                    }
                    *(byte *)((int)__ptr + (int)puVar15) = bVar10;
                  }
                  iVar3 = param_1[0x28];
                  *(undefined1 *)((int)__ptr + (int)puVar2) = 0;
                  FUN_00020a34(iVar3,3,"%s%s","CTRL-EVENT-EAP-NOTIFICATION ",__ptr);
                  free(__ptr);
                }
              }
              FUN_00020f40(param_1[0xe]);
              uVar14 = param_1[7];
              param_1[0xe] = 0;
              FUN_000204c8(2,"EAP: Generating EAP-Response Notification");
              iVar3 = FUN_000c5700(0,2,0,2,uVar14 & 0xff);
            }
            else {
              *(undefined1 *)(param_1 + 0x15) = 1;
              FUN_000204c8(2,"EAP: EAP entering state RETRANSMIT");
              *param_1 = 10;
              FUN_00020f40(param_1[0xe]);
              iVar3 = 0;
              if (param_1[4] != 0) {
                iVar3 = FUN_00020fc0();
              }
            }
LAB_00084ea0:
            param_1[0xe] = iVar3;
            break;
          case 4:
            if (param_1[1] != param_1[8]) goto switchD_00084b00_caseD_8;
LAB_00085416:
            FUN_0008405c(param_1);
            break;
          case 5:
            if ((char)param_1[0xb] == '\0') {
              if (((param_1[2] == 4) && (param_1[5] == 0)) && (param_1[0xe] == 0))
              goto LAB_00084d84;
              goto switchD_00084b00_caseD_8;
            }
LAB_00085444:
            FUN_0008402c(param_1);
            break;
          case 8:
          case 9:
          case 10:
switchD_00084b00_caseD_8:
            FUN_000841b4(param_1);
          }
        }
        else if (param_1[0x30] == 0x33) {
          FUN_00020a34(param_1[0x28],3,"EAP: more than %d authentication rounds (short) - abort",
                       0x32);
          param_1[0x30] = param_1[0x30] + 1;
          goto LAB_00084aca;
        }
      }
      else if (param_1[0x2f] == 0x65) {
        FUN_00020a34(param_1[0x28],3,"EAP: more than %d authentication rounds - abort",100);
        param_1[0x2f] = param_1[0x2f] + 1;
LAB_00084aca:
        uVar8 = 1;
LAB_00084acc:
        FUN_00083f84(param_1,uVar8);
      }
    }
    else {
      uVar8 = 1;
LAB_00084a50:
      FUN_00084814(param_1,uVar8);
    }
    if ((char)param_1[0x15] == '\0') {
      return uVar17;
    }
    uVar17 = 1;
  } while( true );
}
