// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00021aaa、FUN_00020f40、FUN_000204c8、free、memset，使用字符串 "RRM: Truncated element"，并访问全局量 LAB_000224f0，按多分支选择处理路径。
// 名称：FUN_0002245c
// 地址：0x2245c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002245c(int param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4,
                 uint param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  undefined2 uVar7;
  short sVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  void *pvVar15;
  char *pcVar16;
  char *pcVar17;
  int extraout_r1;
  byte *pbVar18;
  void **ppvVar19;
  uint uVar20;
  byte *pbVar21;
  undefined4 *puVar22;
  int iVar23;
  void **ppvVar24;
  uint uVar25;
  uint __n;
  byte *pbVar26;
  undefined4 uVar27;
  uint uVar28;
  undefined4 uVar29;
  int local_80;
  byte *local_7c;
  char local_5d;
  undefined4 local_5c;
  int local_58;
  int local_54;
  void *local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  void *local_48;
  undefined2 local_44;
  undefined1 local_42;
  void *local_40 [3];
  undefined2 local_34 [4];

  if (*(int *)(param_1 + 0x1c0) == 9) {
    if ((int)((uint)*(byte *)(param_1 + 0xe24) << 0x1f) < 0) {
      if (2 < param_5) {
        pcVar16 = param_4 + 3;
        local_80 = param_5 - 3;
        local_58 = 0;
        *(undefined1 *)(param_1 + 0xe31) = *param_4;
        *(undefined4 *)(param_1 + 0xe32) = *param_3;
        *(undefined2 *)(param_1 + 0xe36) = *(undefined2 *)(param_3 + 1);
        do {
          iVar11 = local_58;
          if (local_80 == 0) {
            if (local_58 == 0) {
              return;
            }
            FUN_00021aaa(param_1,local_58);
LAB_000224f0:
            FUN_00020f40(iVar11);
            return;
          }
          if (local_80 == 1) {
            pcVar16 = "RRM: Truncated element";
            goto LAB_000224d8;
          }
          if (*pcVar16 != '&') {
            FUN_000204c8(2,"RRM: Expected Measurement Request element, but EID is %u");
LAB_000224ee:
            iVar11 = local_58;
            goto LAB_000224f0;
          }
          if ((byte)pcVar16[1] < 3) {
            pcVar16 = "RRM: Element length too short";
LAB_000224d8:
            FUN_000204c8(2,pcVar16);
            goto LAB_000224ee;
          }
          if (local_80 - 2U < (uint)(byte)pcVar16[1]) {
            pcVar16 = "RRM: Element length too long";
            goto LAB_000224d8;
          }
          FUN_000204c8(2,"Measurement request type %d token %d",pcVar16[4],pcVar16[2]);
          bVar1 = pcVar16[3];
          if ((int)((uint)bVar1 << 0x1e) < 0) {
            pcVar17 = "RRM: Enable bit not supported, ignore";
            uVar10 = 2;
LAB_00022522:
            FUN_000204c8(uVar10,pcVar17);
          }
          else {
            bVar2 = pcVar16[4];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if (bVar2 < 3) goto LAB_0002256e;
              pcVar17 = "RRM: Parallel measurements are not supported, reject";
LAB_00022542:
              FUN_000204c8(2,pcVar17);
            }
            else {
              if (bVar2 == 5) {
                if (((bVar1 & 0x10) != 0) && (-1 < *(int *)(param_1 + 0x2f4) << 0x1a)) {
                  pcVar17 =
                  "RRM: Driver does not support dwell time configuration - reject beacon report with mandatory duration"
                  ;
                  goto LAB_00022542;
                }
                bVar2 = pcVar16[1];
                if (bVar2 - 3 < 0xd) goto LAB_000224ee;
                if (2 < (byte)pcVar16[0xb]) goto LAB_00022526;
                cVar3 = pcVar16[2];
                pbVar18 = (byte *)(pcVar16 + 0x12);
                uVar6 = *(ushort *)(pcVar16 + 7);
                free(*(void **)(param_1 + 0xecc));
                memset((void *)(param_1 + 0xe40),0,0xd0);
                *(char *)(param_1 + 0xe38) = cVar3;
                *(undefined4 *)(param_1 + 0xf3c) = 2;
                *(undefined4 *)(param_1 + 0xf34) = *(undefined4 *)(pcVar16 + 0xc);
                *(undefined2 *)(param_1 + 0xf38) = *(undefined2 *)(pcVar16 + 0x10);
                uVar20 = bVar2 - 0x10;
                pbVar26 = pbVar18;
                for (uVar25 = uVar20; 1 < uVar25; uVar25 = (uVar25 - *pbVar21) - 2) {
                  __n = (uint)pbVar26[1];
                  if (uVar25 - 2 < __n) {
                    pcVar17 = "Beacon Request: Truncated subelement";
                    goto LAB_00022718;
                  }
                  bVar2 = *pbVar26;
                  if (10 < bVar2) {
                    if (bVar2 != 0x33) {
                      if (bVar2 != 0xa4) goto switchD_00022782_caseD_3;
                      if (__n != 1) {
                        pcVar17 =
                        "Beacon request: Invalid last indication request subelement length: %u";
                        goto LAB_000227c6;
                      }
                      *(byte *)(param_1 + 0xe39) = pbVar26[2];
                    }
                    goto LAB_000227ae;
                  }
                  switch(bVar2) {
                  case 0:
                    if (__n == 0) {
                      FUN_000204c8(2,"SSID subelement with zero length - wildcard SSID");
                    }
                    else {
                      if (0x20 < __n) {
                        pcVar17 = "Invalid SSID subelement length: %u";
                        goto LAB_000227c6;
                      }
                      *(uint *)(param_1 + 0xf30) = __n;
                      memcpy((void *)(param_1 + 0xf10),pbVar26 + 2,__n);
                    }
                    break;
                  case 1:
                    if (__n != 2) {
                      pcVar17 = "Invalid reporting information subelement length: %u";
                      goto LAB_000227c6;
                    }
                    if (pbVar26[2] != 0) {
                      FUN_000204c8(2,"reporting information=%u is not supported");
                      uVar10 = 2;
                      goto LAB_000227fa;
                    }
                    break;
                  case 2:
                    if (__n == 1) {
                      bVar2 = pbVar26[2];
                      *(uint *)(param_1 + 0xf3c) = (uint)bVar2;
                      if (bVar2 < 3) break;
                      __n = (uint)pbVar26[2];
                      pcVar17 = "Invalid reporting detail: %u";
                    }
                    else {
                      pcVar17 = "Invalid reporting detail subelement length: %u";
                    }
                    goto LAB_000227c6;
                  default:
switchD_00022782_caseD_3:
                    FUN_000204c8(2,"Beacon request: Unknown subelement id %u");
                    break;
                  case 10:
                    if (*(uint *)(param_1 + 0xf3c) == 1) {
                      if (__n != 0) {
                        if (*(int *)(param_1 + 0xf40) == 0) {
                          iVar11 = FUN_00021110(0xff);
                          *(int *)(param_1 + 0xf40) = iVar11;
                          if (iVar11 != 0) {
                            pbVar21 = pbVar26 + 1;
                            for (uVar28 = 0; (uVar28 & 0xff) < __n; uVar28 = uVar28 + 1) {
                              pbVar21 = pbVar21 + 1;
                              FUN_0002112e(*(undefined4 *)(param_1 + 0xf40),*pbVar21);
                            }
                            break;
                          }
                          pcVar17 = "Failed to allocate EIDs bitmap";
                        }
                        else {
                          pcVar17 = "Beacon Request: Request subelement appears more than once";
                        }
                        goto LAB_00022718;
                      }
                      pcVar17 = "Invalid request subelement length: %u";
                    }
                    else {
                      pcVar17 =
                      "Beacon request: request subelement is present but report detail is %u";
                      __n = *(uint *)(param_1 + 0xf3c);
                    }
LAB_000227c6:
                    FUN_000204c8(2,pcVar17,__n);
                    goto LAB_000227cc;
                  }
LAB_000227ae:
                  pbVar21 = pbVar26 + 1;
                  pbVar26 = pbVar26 + *pbVar21 + 2;
                }
                cVar4 = pcVar16[0xb];
                uVar25 = 0;
                if (cVar4 == '\x02') {
                  while ((uVar25 < *(uint *)(param_1 + 0x198) &&
                         (iVar11 = FUN_00021fac(param_1,&local_58,
                                                *(undefined4 *)
                                                 (*(int *)(param_1 + 0x194) + uVar25 * 4),
                                                *(int *)(param_1 + 0x194),0,0), -1 < iVar11))) {
                    uVar25 = uVar25 + 1;
                  }
                  if (local_58 == 0) {
                    FUN_00021a50(&local_58,*(undefined1 *)(param_1 + 0xe38),0,5,0);
                  }
                  FUN_00021904("RRM: Radio Measurement report",local_58);
LAB_000226fc:
                  iVar11 = 0;
                }
                else {
                  local_5d = pcVar16[6];
                  cVar5 = pcVar16[5];
                  local_54 = 0;
                  if (*(int *)(param_1 + 0xfc) == 0) {
LAB_000228b4:
                    *(undefined4 *)(param_1 + 0xecc) = 0;
LAB_000228ba:
                    FUN_000204c8(2,"Beacon request: No valid channels");
                    uVar10 = 4;
LAB_000227fa:
                    if (((*(byte *)(param_1 + 0xe32) & 1) != 0) ||
                       (iVar11 = FUN_00021a50(&local_58,cVar3,uVar10,5,
                                              *(byte *)(param_1 + 0xe32) & 1), -1 < iVar11))
                    goto LAB_000226fc;
                    pcVar17 = "RRM: Failed to add report element";
                  }
                  else {
                    iVar11 = FUN_0001eb52(*(int *)(param_1 + 0xfc),7);
                    if (iVar11 != 0) {
                      if (*(byte *)(iVar11 + 1) < 2) {
                        iVar11 = 0;
                      }
                      else {
                        iVar11 = iVar11 + 2;
                      }
                    }
                    puVar12 = (undefined4 *)FUN_000c4734(iVar11,cVar5);
                    if (puVar12 == (undefined4 *)0x0) {
                      FUN_000204c8(2,"Beacon request: invalid operating class %d",cVar5);
                      *(undefined4 *)(param_1 + 0xecc) = 0;
                      goto LAB_000228ba;
                    }
                    uVar29 = *puVar12;
                    uVar27 = *(undefined4 *)(param_1 + 0xd48);
                    uVar7 = *(undefined2 *)(param_1 + 0xd4c);
                    uVar10 = FUN_000c47ec(*(undefined1 *)(puVar12 + 1));
                    iVar13 = FUN_000ce238(uVar27,uVar7,uVar29,uVar10);
                    if (iVar13 == 0) goto LAB_000228b4;
                    if (local_5d == '\0') {
                      local_4c = 0x9b8a;
                      local_50 = (void *)0x7a6a3a2a;
                      local_4a = 0xab;
                      local_5c._0_2_ = 0x7232;
                      local_5c._2_1_ = 0xa3;
                      ppvVar24 = local_40;
                      puVar9 = &DAT_000f13e4;
                      do {
                        puVar22 = puVar9;
                        ppvVar19 = ppvVar24;
                        pvVar15 = (void *)puVar22[1];
                        *ppvVar19 = (void *)*puVar22;
                        ppvVar19[1] = pvVar15;
                        ppvVar24 = ppvVar19 + 2;
                        puVar9 = puVar22 + 2;
                      } while (puVar22 + 2 != &DAT_000f13ec);
                      uVar7 = *(undefined2 *)(puVar22 + 3);
                      ppvVar19[2] = (void *)0xb7a79787;
                      *(undefined2 *)(ppvVar19 + 3) = uVar7;
                      local_48 = (void *)0x6f4f2f0f;
                      local_44 = 0xaf8f;
                      local_42 = 0xcf;
                      iVar14 = FUN_000c47ec(*(undefined1 *)(puVar12 + 1));
                      iVar23 = puVar12[2];
                      if ((iVar23 == 4) || (iVar23 == 7)) {
                        if (iVar14 == 0) {
                          ppvVar24 = &local_50;
                          uVar10 = 7;
                        }
                        else {
                          ppvVar24 = local_40;
                          uVar10 = 0xe;
                        }
                      }
                      else if (iVar23 == 6) {
                        if (iVar14 == 0) {
                          ppvVar24 = (void **)&local_5c;
                          uVar10 = 3;
                        }
                        else {
                          ppvVar24 = &local_48;
                          uVar10 = 7;
                        }
                      }
                      else {
                        uVar10 = 0;
                        ppvVar24 = (void **)0x0;
                      }
LAB_000229ae:
                      local_54 = FUN_00021918(puVar12,iVar13,cVar4 == '\x01',ppvVar24,uVar10);
                      if (local_54 == 0) goto LAB_000228b4;
                    }
                    else if (local_5d != -1) {
                      uVar10 = 1;
                      ppvVar24 = (void **)&local_5d;
                      goto LAB_000229ae;
                    }
                    local_40[0] = (void *)0x0;
                    local_7c = pbVar18;
                    while (((2 < (int)(pbVar18 + (uVar20 - (int)local_7c)) &&
                            (iVar13 = FUN_000c45b4(local_7c,pbVar18 + (uVar20 - (int)local_7c),0x33)
                            , iVar13 != 0)) && (uVar25 = (uint)*(byte *)(iVar13 + 1), uVar25 != 0)))
                    {
                      local_7c = (byte *)(iVar13 + uVar25 + 2);
                      puVar12 = (undefined4 *)FUN_000c4734(iVar11,*(undefined1 *)(iVar13 + 2));
                      if (puVar12 == (undefined4 *)0x0) {
                        FUN_000204c8(2,
                                     "Beacon request: unknown operating class in AP Channel Report subelement %u"
                                     ,*(undefined1 *)(iVar13 + 2));
                        free(local_40[0]);
                        goto LAB_000229ea;
                      }
                      uVar27 = *puVar12;
                      uVar7 = *(undefined2 *)(param_1 + 0xd4c);
                      uVar29 = *(undefined4 *)(param_1 + 0xd48);
                      uVar10 = FUN_000c47ec(*(undefined1 *)(puVar12 + 1));
                      iVar14 = FUN_000ce238(uVar29,uVar7,uVar27,uVar10);
                      if (iVar14 != 0) {
                        pvVar15 = (void *)FUN_00021918(puVar12,iVar14,cVar4 == '\x01',iVar13 + 3,
                                                       uVar25 - 1 & 0xff);
                        if (pvVar15 != (void *)0x0) {
                          FUN_0001ff7e(local_40,pvVar15);
                        }
                        free(pvVar15);
                      }
                    }
                    pvVar15 = local_40[0];
                    if (local_40[0] != (void *)0x0) {
                      FUN_0001ff7e(&local_54,local_40[0]);
                      free(pvVar15);
                      FUN_0001ffde(local_54);
                    }
LAB_000229ea:
                    *(int *)(param_1 + 0xecc) = local_54;
                    if (local_54 == 0) goto LAB_000228ba;
                    sVar8 = *(short *)(pcVar16 + 9);
                    *(short *)(param_1 + 0xf00) = sVar8;
                    *(byte *)(param_1 + 0xf02) =
                         *(byte *)(param_1 + 0xf02) & 0xfe | (bVar1 & 0x10) != 0;
                    if (sVar8 != 0) {
                      *(byte *)(param_1 + 0xedc) = *(byte *)(param_1 + 0xedc) | 2;
                      if (pcVar16[0xb] == '\x01') {
                        iVar13 = *(int *)(param_1 + 0xec0);
                        iVar11 = param_1 + iVar13 * 8;
                        *(int *)(iVar11 + 0xe40) = param_1 + 0xf10;
                        *(int *)(param_1 + 0xec0) = iVar13 + 1;
                        *(undefined4 *)(iVar11 + 0xe44) = *(undefined4 *)(param_1 + 0xf30);
                      }
                      iVar11 = FUN_000250fc(local_40,4);
                      if (iVar11 < 0) {
                        local_40[0] = (void *)random();
                      }
                      FUN_000ebfbc(local_40[0],uVar6 + 1);
                      FUN_000256e6(0,extraout_r1 << 10,&LAB_000223fc_1,param_1,0);
                      goto LAB_00022526;
                    }
                    pcVar17 = "Beacon request: Duration is 0";
                  }
LAB_00022718:
                  FUN_000204c8(2,pcVar17);
LAB_000227cc:
                  iVar11 = -1;
                }
                FUN_00022338(param_1);
                if (iVar11 != 0) goto LAB_000224ee;
                goto LAB_00022526;
              }
LAB_0002256e:
              if (bVar2 == 8) {
                bVar1 = pcVar16[1];
                if (bVar1 == 3) goto LAB_000224ee;
                if (*(int *)(param_1 + 0xf50) != 0) {
                  cVar3 = pcVar16[5];
                  FUN_000204c8(2,"Measurement request location subject=%u",cVar3);
                  if (cVar3 != '\x01') {
                    pcVar17 = "Not building LCI report - bad location subject";
                    uVar10 = 3;
                    goto LAB_00022522;
                  }
                  iVar11 = bVar1 - 4;
                  FUN_00020888(2,"LCI request subelements",pcVar16 + 6,iVar11);
                  iVar11 = FUN_000c45b4(pcVar16 + 6,iVar11,4);
                  uVar25 = 0;
                  if (iVar11 != 0) {
                    if (*(char *)(iVar11 + 1) == '\x02') {
                      uVar25 = (uint)*(ushort *)(iVar11 + 2);
                    }
                    else {
                      uVar25 = 0;
                    }
                  }
                  iVar11 = FUN_00024f92(local_40);
                  if (iVar11 == 0) {
                    iVar11 = (int)local_40[0] - *(int *)(param_1 + 0xf54);
                    pcVar17 = (char *)((int)local_40[1] - *(int *)(param_1 + 0xf58));
                    if ((int)pcVar17 < 0) {
                      iVar11 = iVar11 + -1;
                      pcVar17 = "s.tmp" + (int)(pcVar17 + 1);
                    }
                    if ((uVar25 == 0xffff) ||
                       ((uint)(iVar11 * 10 + (int)pcVar17 / 100000) <= uVar25)) {
                      iVar11 = FUN_00021a50(&local_58,pcVar16[2],0,pcVar16[4],
                                            *(undefined4 *)(*(int *)(param_1 + 0xf50) + 8));
                      if (iVar11 < 0) {
                        pcVar16 = "Failed to add LCI report element";
                        goto LAB_000224d8;
                      }
                      goto LAB_00022526;
                    }
                  }
                }
              }
              else {
                FUN_000204c8(3,"RRM: Unsupported radio measurement type %u");
              }
            }
            if (((*(byte *)(param_1 + 0xe32) & 1) == 0) &&
               (iVar11 = FUN_00021a50(&local_58,pcVar16[2],2,pcVar16[4],
                                      *(byte *)(param_1 + 0xe32) & 1), iVar11 < 0)) {
              pcVar16 = "RRM: Failed to add report element";
              goto LAB_000224d8;
            }
          }
LAB_00022526:
          pbVar26 = (byte *)(pcVar16 + 1);
          pcVar16 = pcVar16 + *pbVar26 + 2;
          local_80 = (local_80 - (uint)*pbVar26) + -2;
        } while( true );
      }
      pcVar16 = "RRM: Ignoring too short radio measurement request";
    }
    else {
      pcVar16 = "RRM: Ignoring radio measurement request: Not RRM network";
    }
  }
  else {
    pcVar16 = "RRM: Ignoring radio measurement request: Not associated";
  }
  FUN_000204c8(3,pcVar16);
  return;
}
