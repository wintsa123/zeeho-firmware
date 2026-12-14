// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNS_AddressIsLocalSubnet、LocateOptRR、GetLargeResourceRecord、FUN_0015d900、getQuestion，使用字符串 "ProcessQuery ERROR m->CurrentRecord already s…"，并访问全局量 LAB_0015e330，根据条件分支处理。
// 名称：FUN_0015da90
// 地址：0x15da90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0015da90(int param_1,short *param_2,undefined4 param_3,int *param_4,int param_5,uint param_6
                ,int param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  short *psVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 uVar18;
  short *psVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  byte *pbVar25;
  bool bVar26;
  bool bVar27;
  int local_51c;
  undefined *local_518;
  short *local_510;
  int local_50c;
  int local_508;
  int local_504;
  int *local_4f4;
  uint local_4f0;
  int local_4e8;
  uint local_4e4;
  char *local_4c8;
  int *local_4ac;
  int *local_4a4;
  int local_49c;
  int *local_498;
  int local_494;
  int local_490;
  byte local_48c;
  byte local_48b [255];
  byte local_38c;
  byte local_38b [255];
  undefined1 auStack_28c [4];
  int local_288;
  undefined4 local_174;
  undefined1 auStack_158 [256];
  undefined4 local_58;

  if (param_4 == (int *)0x0) {
    local_4f0 = 0;
  }
  else {
    iVar4 = mDNS_AddressIsLocalSubnet(param_1,param_5,param_4);
    local_4f0 = (uint)(iVar4 != 0);
  }
  local_498 = &local_49c;
  local_49c = 0;
  local_494 = 0;
  local_490 = 0;
  iVar4 = LocateOptRR(param_2,param_3,0xc);
  if (iVar4 != 0) {
    iVar4 = GetLargeResourceRecord(param_1,param_2,iVar4,param_3,param_5,0x80,param_1 + 0x7c5c);
    if (((iVar4 != 0) && (*(char *)(param_1 + 0x7c60) != -0x10)) &&
       (*(short *)(param_1 + 0x7c62) == 0x29)) {
      psVar19 = (short *)(*(ushort *)(param_1 + 0x7c6c) + 4 + *(int *)(param_1 + 0x7c80));
      psVar10 = (short *)(*(int *)(param_1 + 0x7c80) + 4);
      if (psVar10 < psVar19) {
        do {
          if (((*psVar10 == 4) && ((char)psVar10[2] == '\0')) && (*(int *)(psVar10 + 3) != 0)) {
            FUN_0015d900(param_1,psVar10 + 2,*(undefined4 *)(param_1 + 0x1fc4));
            FUN_0015d900(param_1,psVar10 + 2,*(undefined4 *)(param_1 + 0x1fc0));
          }
          psVar10 = psVar10 + 0xc;
        } while (psVar10 < psVar19);
      }
    }
    *(undefined1 *)(param_1 + 0x7c60) = 0;
  }
  psVar10 = param_2 + 6;
  local_510 = psVar10;
  if (param_2[2] == 0) {
    local_4e4 = 0;
  }
  else {
    local_508 = 0;
    local_4e4 = 0;
    pcVar16 = (char *)(param_1 + 0x7c60);
    local_4ac = &local_494;
    local_4a4 = &local_490;
    do {
      local_510 = (short *)getQuestion(param_2,local_510,param_3,param_5,auStack_28c);
      if (local_510 == (short *)0x0) {
        local_50c = 0;
        goto LAB_0015e330;
      }
      iVar4 = *(int *)(param_1 + 0x1fcc);
      piVar23 = (int *)(param_1 + 0x1fcc);
      bVar26 = ((param_6 ^ 1) & (uint)(param_7 != 0)) != 0;
      uVar12 = 0;
      if (bVar26) {
        uVar12 = (uint)local_58._2_2_;
      }
      local_58 = local_58 & 0x7fffffff;
      if (bVar26) {
        uVar12 = ~uVar12 >> 0x1f;
      }
      if (iVar4 != 0) {
        uVar5 = GetRRDisplayString_rdb(iVar4 + 4,*(int *)(iVar4 + 0x24) + 4,param_1 + 0x37);
        LogMsgWithLevel(0,"ProcessQuery ERROR m->CurrentRecord already set %s",uVar5);
      }
      piVar22 = *(int **)(param_1 + 0x1fc0);
      *(int **)(param_1 + 0x1fcc) = piVar22;
      local_504 = 0;
      local_51c = 0;
joined_r0x0015dc0e:
      if (piVar22 != (int *)0x0) {
        iVar24 = (int)(piVar22 + 1);
        *piVar23 = *piVar22;
        iVar4 = AnyTypeRecordAnswersQuestion(iVar24,auStack_28c);
        if ((iVar4 == 0) ||
           ((param_7 == 0 && param_8 == 0 && (*(char *)((int)piVar22 + 0x45) == '\0'))))
        goto LAB_0015dcc0;
        uVar17 = (uint)*(ushort *)((int)piVar22 + 6);
        if ((uVar17 == 5) || (uVar13 = local_58 & 0xffff, !(uVar17 != uVar13 && uVar13 != 0xff))) {
LAB_0015dc4e:
          if (*(byte *)(piVar22 + 1) != 2) {
            if (((((*(byte *)(piVar22 + 1) & 0x3c) != 0) &&
                 ((piVar22[0xb] == 0 || ((*(byte *)(piVar22[0xb] + 4) & 0x3c) != 0)))) &&
                ((piVar22[0xc] == 0 || ((*(byte *)(piVar22[0xc] + 4) & 0x3c) != 0)))) &&
               ((piVar22[0xd] == 0 || ((*(byte *)(piVar22[0xd] + 4) & 0x3c) != 0)))) {
              local_51c = local_51c + 1;
              if (uVar12 == 0) {
                psVar19 = local_510;
                if (((local_4f0 ^ 1) & (uint)(param_7 != 0)) == 0) {
                  if (piVar22[0x2b] == 0) {
                    if (param_6 == 0) {
                      psVar19 = (short *)0xfffffffe;
                    }
LAB_0015e26e:
                    piVar22[0x2b] = (int)psVar19;
                    piVar22 = (int *)*piVar23;
                    goto joined_r0x0015dc0e;
                  }
                }
                else {
                  if (param_6 == 0) goto LAB_0015dc9c;
                  if (piVar22[0x2b] == 0) goto LAB_0015e26e;
                }
              }
              else {
LAB_0015dc9c:
                if (((int)(*(int *)(param_1 + 0xdc) - (piVar22[0x2f] + mDNSPlatformOneSecond)) < 0)
                   && (!(piVar22[0x30] != -1 && piVar22[0x30] != param_5))) {
                  piVar22 = (int *)*piVar23;
                  goto joined_r0x0015dc0e;
                }
                piVar22[0x2b] = 0xffffffff;
              }
            }
LAB_0015dcc0:
            piVar22 = (int *)*piVar23;
            goto joined_r0x0015dc0e;
          }
          iVar4 = LocateAuthorities(param_2,param_3);
          if (param_2[4] == 0) {
LAB_0015e07e:
            if (mDNS_LoggingEnabled != 0) {
              uVar7 = piVar22[8];
              uVar5 = DNSTypeName(*(undefined2 *)((int)piVar22 + 6));
              LogMsgWithLevel(3,"ResolveSimultaneousProbe: %##s (%s): No Update Record found",uVar7,
                              uVar5);
            }
          }
          else {
            iVar14 = 0;
            bVar26 = false;
            do {
              iVar4 = GetLargeResourceRecord
                                (param_1,param_2,iVar4,param_3,local_174,0xa0,param_1 + 0x7c5c);
              if (iVar4 == 0) break;
              if ((*pcVar16 != -0x10) &&
                 (iVar21 = ResourceRecordAnswersQuestion(pcVar16,auStack_28c), iVar21 != 0)) {
                iVar21 = FUN_0015a038(param_1,piVar22,param_1 + 0x7c5c);
                if (iVar21 != 0) {
                  local_4e8 = (uint)*(ushort *)(piVar22 + 2) - (uint)*(ushort *)(param_1 + 0x7c64);
                  if ((local_4e8 == 0) &&
                     (local_4e8 = (uint)*(ushort *)((int)piVar22 + 6) -
                                  (uint)*(ushort *)(param_1 + 0x7c62), local_4e8 == 0)) {
                    pbVar25 = &local_48c;
                    pbVar11 = &local_38c;
                    pbVar8 = (byte *)putRData(0,pbVar25,pbVar11,iVar24);
                    pbVar9 = (byte *)putRData(0,pbVar11,auStack_28c,pcVar16);
                    bVar27 = pbVar25 <= pbVar8;
                    bVar26 = pbVar8 == pbVar25;
                    if (bVar27 && !bVar26) {
                      bVar27 = pbVar11 <= pbVar9;
                      bVar26 = pbVar9 == pbVar11;
                    }
                    if ((!(!bVar27 || bVar26)) && (local_48c == local_38c)) {
                      pbVar2 = local_48b;
                      pbVar3 = local_38b;
                      do {
                        pbVar11 = pbVar3;
                        pbVar25 = pbVar2;
                        bVar27 = pbVar25 <= pbVar8;
                        bVar26 = pbVar8 == pbVar25;
                        if (bVar27 && !bVar26) {
                          bVar27 = pbVar11 <= pbVar9;
                          bVar26 = pbVar9 == pbVar11;
                        }
                        if (!(bVar27 && !bVar26)) break;
                        pbVar2 = pbVar25 + 1;
                        pbVar3 = pbVar11 + 1;
                      } while (*pbVar25 == *pbVar11);
                    }
                    bVar27 = pbVar25 <= pbVar8;
                    bVar26 = pbVar8 == pbVar25;
                    if (!bVar27 || bVar26) {
                      bVar27 = pbVar11 <= pbVar9;
                      bVar26 = pbVar9 == pbVar11;
                    }
                    if (!bVar27 || bVar26) goto LAB_0015e06e;
                    if (pbVar25 < pbVar8) {
                      if (pbVar11 < pbVar9) {
                        if (*pbVar25 < *pbVar11) goto LAB_0015ea46;
                        if (*pbVar25 <= *pbVar11) {
                          LogMsgWithLevel(0,"CompareRData ERROR: Invalid state");
                          local_4e8 = -1;
                          local_4c8 = "lost:";
                          goto LAB_0015dffa;
                        }
                      }
                      local_4e8 = 1;
                      local_4c8 = "won: ";
                    }
                    else {
LAB_0015ea46:
                      local_4e8 = -1;
                      local_4c8 = "lost:";
                    }
                  }
                  else if (local_4e8 < 0) {
                    local_4c8 = "lost:";
                  }
                  else {
                    local_4c8 = "won: ";
                  }
LAB_0015dffa:
                  uVar5 = local_174;
                  uVar18 = *(undefined4 *)(param_1 + 0x7c74);
                  uVar7 = GetRRDisplayString_rdb
                                    (pcVar16,*(int *)(param_1 + 0x7c80) + 4,param_1 + 0x37);
                  LogMsgWithLevel(0,"ResolveSimultaneousProbe: %p Pkt Record:        %08lX %s",uVar5
                                  ,uVar18,uVar7);
                  uVar5 = piVar22[7];
                  uVar1 = *(undefined1 *)((int)piVar22 + 0x7d);
                  uVar18 = piVar22[6];
                  uVar7 = GetRRDisplayString_rdb(iVar24,piVar22[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(0,"ResolveSimultaneousProbe: %p Our Record %d %s %08lX %s",uVar5,
                                  uVar1,local_4c8,uVar18,uVar7);
                  if (local_4e8 < 0) {
                    iVar4 = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond;
                    if (iVar4 == 0) {
                      iVar4 = 1;
                    }
                    *(int *)(param_1 + 0x1fe0) = iVar4;
                    *(undefined1 *)((int)piVar22 + 0x7d) = 3;
                    *(undefined1 *)((int)piVar22 + 0x7e) = 8;
                    FUN_001587e0(param_1,piVar22);
                    goto LAB_0015e0a2;
                  }
                }
LAB_0015e06e:
                bVar26 = true;
              }
              iVar14 = iVar14 + 1;
              *pcVar16 = '\0';
            } while (iVar14 < (int)(uint)(ushort)param_2[4]);
            if (!bVar26) goto LAB_0015e07e;
          }
LAB_0015e0a2:
          *pcVar16 = '\0';
          piVar22 = (int *)*piVar23;
        }
        else {
          bVar26 = uVar13 == 0xfe;
          if (uVar13 < 0xff) {
            bVar26 = uVar17 == 0x2f;
          }
          if ((bVar26) &&
             (((uint)*(byte *)(piVar22[9] + (local_58 >> 3 & 0x1fff) + 4) & 0x80 >> (local_58 & 7))
              == 0)) goto LAB_0015dc4e;
          if ((((((*(byte *)(piVar22 + 1) & 0x30) == 0) || ((*(byte *)(piVar22 + 1) & 0x3c) == 0))
               || ((piVar22[0xb] != 0 && ((*(byte *)(piVar22[0xb] + 4) & 0x3c) == 0)))) ||
              ((piVar22[0xc] != 0 && ((*(byte *)(piVar22[0xc] + 4) & 0x3c) == 0)))) ||
             ((piVar22[0xd] != 0 && ((*(byte *)(piVar22[0xd] + 4) & 0x3c) == 0))))
          goto LAB_0015dcc0;
          if (local_504 == 0) {
            local_504 = (int)piVar22;
          }
          piVar22 = (int *)*piVar23;
        }
        goto joined_r0x0015dc0e;
      }
      if (local_51c == 0 && local_504 != 0) {
        *(int *)(local_504 + 0x84) = param_5;
        *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xdc);
      }
      else if (local_51c == 0) {
        local_4e4 = mDNSPlatformOneSecond;
      }
      if ((uVar12 != 0) && (-1 < (int)((uint)*(byte *)(param_2 + 1) << 0x1e))) {
        uVar12 = DomainNameHashValue(auStack_158);
        iVar4 = CacheGroupForName(param_1,uVar12 % 499,local_288,auStack_158);
        if (iVar4 != 0) {
          for (piVar23 = *(int **)(iVar4 + 8); piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
            iVar4 = SameNameRecordAnswersQuestion(piVar23 + 1,auStack_28c);
            if (((iVar4 != 0) && (*(ushort *)(piVar23 + 4) < 0x401)) && (piVar23[0xb] == 0)) {
              if (piVar23 + 0xb != local_4ac) {
                *local_4ac = (int)piVar23;
                local_4ac = piVar23 + 0xb;
              }
            }
          }
        }
        for (piVar23 = *(int **)(param_1 + 0x130); piVar23 != (int *)0x0; piVar23 = (int *)*piVar23)
        {
          if (((piVar23[0x47] == 0) && (0 < piVar23[4])) && (piVar23[0xe] == 0)) {
            uVar12 = mDNSPlatformOneSecond & ~((int)mDNSPlatformOneSecond >> 0x20);
            if ((int)mDNSPlatformOneSecond < 0) {
              uVar12 = mDNSPlatformOneSecond + 3;
            }
            if ((((int)uVar12 >> 2 < *(int *)(param_1 + 0xdc) - piVar23[0x2b]) &&
                (piVar23[0x46] == 0 || piVar23[0x46] == param_5)) && (piVar23[0xf] == 0)) {
              if (((piVar23 + 0xf != local_4a4) && (piVar23[0x8d] == local_58)) &&
                 (piVar23[1] == local_288)) {
                iVar4 = SameDomainName(piVar23 + 0x4d,auStack_158);
                if (iVar4 != 0) {
                  *local_4a4 = (int)piVar23;
                  local_4a4 = piVar23 + 0xf;
                }
              }
            }
          }
        }
      }
      local_508 = local_508 + 1;
    } while (local_508 < (int)(uint)(ushort)param_2[2]);
  }
  local_4f4 = (int *)(param_1 + 0x1fc0);
  for (piVar23 = (int *)*local_4f4; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
    if (piVar23[0x2b] != 0) {
      FUN_00158798(&local_498,piVar23,0);
    }
  }
  FUN_001598f4(param_1,local_49c,&local_498,param_5);
  if (param_2[3] != 0) {
    iVar24 = 0;
    iVar4 = param_1 + 0x7c5c;
    do {
      local_510 = (short *)GetLargeResourceRecord
                                     (param_1,param_2,local_510,param_3,param_5,0xc0,iVar4);
      if (local_510 == (short *)0x0) {
        local_50c = 0;
        goto LAB_0015e330;
      }
      iVar14 = param_1 + 0x7c60;
      if (*(char *)(param_1 + 0x7c60) != -0x10) {
        if (local_49c != 0) {
          iVar21 = local_49c;
          do {
            while ((*(int *)(iVar21 + 0xac) == 0 && (*(int *)(iVar21 + 0xb0) == 0))) {
              iVar21 = *(int *)(iVar21 + 0xa8);
              if (iVar21 == 0) goto LAB_0015dde2;
            }
            iVar20 = FUN_0015a1c0(iVar4,iVar21);
            if (iVar20 != 0) {
              *(undefined4 *)(iVar21 + 0xac) = 0;
              *(undefined4 *)(iVar21 + 0xb0) = 0;
            }
            iVar21 = *(int *)(iVar21 + 0xa8);
          } while (iVar21 != 0);
        }
LAB_0015dde2:
        for (piVar23 = (int *)*local_4f4; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
          while ((piVar23[0x22] == param_5 && (iVar21 = FUN_0015a1c0(iVar4,piVar23), iVar21 != 0)))
          {
            iVar21 = piVar23[0x25];
            if (*param_4 == 4) {
              if (param_4[1] == iVar21) {
                iVar21 = 0;
                piVar23[0x25] = 0;
              }
            }
            else if ((((*param_4 == 6) && (piVar23[0x26] == param_4[1])) &&
                     (piVar23[0x27] == param_4[2])) &&
                    ((piVar23[0x28] == param_4[3] && (piVar23[0x29] == param_4[4])))) {
              piVar23[0x26] = 0;
              piVar23[0x27] = 0;
              piVar23[0x28] = 0;
              piVar23[0x29] = 0;
            }
            if (iVar21 != 0) break;
            if (((piVar23[0x26] == 0 && piVar23[0x27] == 0) && piVar23[0x28] == 0) &&
                piVar23[0x29] == 0) {
              piVar23[0x22] = 0;
              *(undefined1 *)((int)piVar23 + 0x82) = 0;
            }
            piVar23 = (int *)*piVar23;
            if (piVar23 == (int *)0x0) goto LAB_0015de3a;
          }
        }
LAB_0015de3a:
        iVar21 = FUN_0015a744(param_1,iVar14);
        piVar23 = &local_494;
        while (iVar20 = *piVar23, iVar20 != 0) {
          if ((((*(int *)(iVar20 + 0x1c) == param_5) &&
               (*(short *)(param_1 + 0x7c62) == *(short *)(iVar20 + 6))) &&
              ((*(short *)(param_1 + 0x7c64) == *(short *)(iVar20 + 8) &&
               (((*(int *)(param_1 + 0x7c70) == *(int *)(iVar20 + 0x14) &&
                 (*(short *)(param_1 + 0x7c6c) == *(short *)(iVar20 + 0x10))) &&
                (*(int *)(param_1 + 0x7c74) == *(int *)(iVar20 + 0x18))))))) &&
             ((iVar6 = SameRDataBody(iVar14,*(int *)(iVar20 + 0x24) + 4,SameDomainName), iVar6 != 0
              && (iVar6 = SameDomainName(*(undefined4 *)(param_1 + 0x7c7c),
                                         *(undefined4 *)(iVar20 + 0x20)), iVar6 != 0)))) {
            *piVar23 = *(int *)(iVar20 + 0x2c);
            *(undefined4 *)(iVar20 + 0x2c) = 0;
          }
          else {
            piVar23 = (int *)(iVar20 + 0x2c);
          }
        }
        if (iVar21 == 0) {
          piVar23 = &local_490;
          while( true ) {
            iVar21 = *piVar23;
            if (iVar21 == 0) break;
            iVar20 = ResourceRecordAnswersQuestion(iVar14,iVar21);
            while (iVar20 != 0) {
              *piVar23 = *(int *)(iVar21 + 0x3c);
              *(undefined4 *)(iVar21 + 0x3c) = 0;
              iVar21 = *piVar23;
              if (iVar21 == 0) goto LAB_0015e298;
              iVar20 = ResourceRecordAnswersQuestion(iVar14,iVar21);
            }
            piVar23 = (int *)(iVar21 + 0x3c);
          }
        }
      }
LAB_0015e298:
      iVar24 = iVar24 + 1;
      *(undefined1 *)(param_1 + 0x7c60) = 0;
    } while (iVar24 < (int)(uint)(ushort)param_2[3]);
  }
  iVar4 = local_49c;
  if (local_49c == 0) {
    bVar26 = false;
  }
  else {
    do {
      iVar24 = *(int *)(iVar4 + 0xb0);
      if (((iVar24 != 0) && (*(int *)(iVar24 + 0xac) == 0)) && (*(int *)(iVar24 + 0xb0) == 0)) {
        *(undefined4 *)(iVar4 + 0xac) = 0;
        *(undefined4 *)(iVar4 + 0xb0) = 0;
      }
      iVar4 = *(int *)(iVar4 + 0xa8);
    } while (iVar4 != 0);
    bVar26 = false;
    iVar4 = local_49c;
    do {
      uVar12 = mDNSPlatformOneSecond;
      iVar24 = *(int *)(iVar4 + 0xac);
      if (iVar24 == 0) {
        if ((*(int *)(iVar4 + 0xb0) != 0) && (*(int *)(*(int *)(iVar4 + 0xb0) + 0xac) == -1)) {
          *(int *)(iVar4 + 0x8c) = param_5;
        }
      }
      else {
        iVar14 = *(int *)(param_1 + 0xdc);
        uVar13 = *(int *)(iVar4 + 0xc) * mDNSPlatformOneSecond;
        uVar17 = uVar13 & ~((int)uVar13 >> 0x20);
        if ((int)uVar13 < 0) {
          uVar17 = uVar13 + 3;
        }
        if (iVar14 - (*(int *)(iVar4 + 0xbc) + ((int)uVar17 >> 2)) < 0) {
          if (iVar24 == -1) {
LAB_0015e6dc:
            *(int *)(param_1 + 0xfc) = iVar14;
            if ((*(int *)(iVar4 + 0x88) == 0) || (*(int *)(iVar4 + 0x88) == param_5))
            goto LAB_0015e792;
            goto LAB_0015e6ec;
          }
          if (iVar24 == -2) {
            *(int *)(param_1 + 0xfc) = iVar14;
            if (param_5 != *(int *)(iVar4 + 0x88) && *(int *)(iVar4 + 0x88) != 0) goto LAB_0015e6ec;
            *(int *)(iVar4 + 0x88) = param_5;
            *(undefined1 *)(iVar4 + 0x82) = 1;
            iVar24 = *param_4;
            if (iVar24 == 4) goto LAB_0015e8e0;
            goto LAB_0015e73a;
          }
          bVar26 = true;
        }
        else {
          if (iVar24 == -2) {
            *(undefined4 *)(iVar4 + 0xac) = 0xffffffff;
            iVar14 = *(int *)(param_1 + 0xdc);
          }
          else if (iVar24 != -1) {
            bVar26 = true;
            goto LAB_0015e6dc;
          }
          *(int *)(param_1 + 0xfc) = iVar14;
          if (*(int *)(iVar4 + 0x88) == 0 || *(int *)(iVar4 + 0x88) == param_5) {
LAB_0015e792:
            *(int *)(iVar4 + 0x88) = param_5;
            iVar24 = *param_4;
            if (iVar24 == 4) {
LAB_0015e8e0:
              if (*(int *)(iVar4 + 0x94) == 0) {
                *(int *)(iVar4 + 0x94) = param_4[1];
              }
              else if (*(int *)(iVar4 + 0x94) != param_4[1]) {
                *(undefined4 *)(iVar4 + 0x94) = 0xffffffff;
              }
            }
            else {
LAB_0015e73a:
              if (iVar24 == 6) {
                if (((*(int *)(iVar4 + 0x98) == 0 && *(int *)(iVar4 + 0x9c) == 0) &&
                    *(int *)(iVar4 + 0xa0) == 0) && *(int *)(iVar4 + 0xa4) == 0) {
                  iVar24 = param_4[2];
                  iVar14 = param_4[3];
                  iVar21 = param_4[4];
                  *(int *)(iVar4 + 0x98) = param_4[1];
                  *(int *)(iVar4 + 0x9c) = iVar24;
                  *(int *)(iVar4 + 0xa0) = iVar14;
                  *(int *)(iVar4 + 0xa4) = iVar21;
                }
                else if ((((*(int *)(iVar4 + 0x98) != param_4[1]) ||
                          (*(int *)(iVar4 + 0x9c) != param_4[2])) ||
                         (*(int *)(iVar4 + 0xa0) != param_4[3])) ||
                        (*(int *)(iVar4 + 0xa4) != param_4[4])) {
                  *(undefined4 *)(iVar4 + 0x98) = 0xffffffff;
                  *(undefined4 *)(iVar4 + 0x9c) = 0xffffffff;
                  *(undefined4 *)(iVar4 + 0xa0) = 0xffffffff;
                  *(undefined4 *)(iVar4 + 0xa4) = 0xffffffff;
                }
              }
            }
          }
          else {
LAB_0015e6ec:
            *(undefined4 *)(iVar4 + 0x88) = 0xffffffff;
          }
        }
        if ((int)((uint)*(byte *)(param_2 + 1) << 0x1e) < 0) {
          local_4e4 = uVar12 * 0x14;
        }
        else if (*(char *)(iVar4 + 4) == '\b') {
          local_4e4 = uVar12;
        }
      }
      iVar4 = *(int *)(iVar4 + 0xa8);
    } while (iVar4 != 0);
  }
  if (local_4e4 != 0) {
    iVar4 = *(int *)(param_1 + 0xdc);
    if ((*(int *)(param_1 + 0xec) == 0) ||
       (*(int *)(param_1 + 0xec) - iVar4 < (int)(local_4e4 + 0x31) / 0x32)) {
      iVar24 = mDNSRandom(mDNSPlatformOneSecond * 5);
      iVar4 = (int)(local_4e4 + iVar24 + 0x31) / 0x32 + iVar4;
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      *(int *)(param_1 + 0xec) = iVar4;
    }
  }
  iVar4 = local_49c;
  if (bVar26) {
    iVar24 = param_9 + 0xc;
    InitializeDNSMessage(param_9,(int)*param_2,0x84);
    local_50c = iVar24;
    if (param_6 == 0) {
      uVar12 = 0x70000000;
    }
    else {
      if (param_2[2] != 0) {
        iVar14 = 0;
        do {
          psVar10 = (short *)getQuestion(param_2,psVar10,param_3,param_5,auStack_28c);
          if (psVar10 == (short *)0x0) {
LAB_0015e97c:
            local_50c = 0;
            goto LAB_0015e330;
          }
          if (iVar4 != 0) {
            if (psVar10 != *(short **)(iVar4 + 0xac)) {
              iVar21 = iVar4;
              do {
                iVar21 = *(int *)(iVar21 + 0xa8);
                if (iVar21 == 0) goto LAB_0015e5cc;
              } while (psVar10 != *(short **)(iVar21 + 0xac));
            }
            local_50c = putQuestion(param_9,local_50c,param_9 + 0x22f8,auStack_158,local_58 & 0xffff
                                    ,local_58 >> 0x10);
            if (local_50c == 0) {
              debugf_("GenerateUnicastResponse: Ran out of space for questions!");
              goto LAB_0015e97c;
            }
          }
LAB_0015e5cc:
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)(uint)(ushort)param_2[2]);
      }
      uVar12 = 10;
      if (*(short *)(param_9 + 4) == 0) {
        LogMsgWithLevel(0,"GenerateUnicastResponse: ERROR! Why no questions?");
        local_50c = 0;
        goto LAB_0015e330;
      }
    }
    if (iVar4 != 0) {
      iVar14 = iVar4;
      do {
        if (*(int *)(iVar14 + 0xac) != 0) {
          iVar21 = 0x5a0;
          uVar17 = *(uint *)(iVar14 + 0xc);
          if (uVar12 <= *(uint *)(iVar14 + 0xc)) {
            uVar17 = uVar12;
          }
          if ((*(short *)(param_9 + 6) == 0) && (*(short *)(param_9 + 8) == 0)) {
            if (*(short *)(param_9 + 10) == 0) {
              iVar21 = 0x22ec;
            }
            else {
              iVar21 = 0x5a0;
            }
          }
          iVar21 = PutResourceRecordTTLWithLimit
                             (param_9,local_50c,param_9 + 6,iVar14 + 4,uVar17,iVar21 + iVar24);
          if (iVar21 == 0) {
            debugf_("GenerateUnicastResponse: Ran out of space for answers!");
            *(byte *)(param_9 + 2) = *(byte *)(param_9 + 2) | 2;
          }
          else {
            local_50c = iVar21;
          }
        }
        iVar14 = *(int *)(iVar14 + 0xa8);
      } while (iVar14 != 0);
      do {
        if ((*(int *)(iVar4 + 0xb0) != 0) && (*(int *)(iVar4 + 0xac) == 0)) {
          uVar17 = *(uint *)(iVar4 + 0xc);
          if (uVar12 <= *(uint *)(iVar4 + 0xc)) {
            uVar17 = uVar12;
          }
          if ((*(short *)(param_9 + 6) == 0) && (*(short *)(param_9 + 8) == 0)) {
            iVar14 = 0x22ec;
            if (*(short *)(param_9 + 10) != 0) {
              iVar14 = 0x5a0;
            }
          }
          else {
            iVar14 = 0x5a0;
          }
          iVar14 = PutResourceRecordTTLWithLimit
                             (param_9,local_50c,param_9 + 10,iVar4 + 4,uVar17,iVar14 + iVar24);
          if (iVar14 == 0) {
            debugf_("GenerateUnicastResponse: No more space for additionals");
          }
          else {
            local_50c = iVar14;
          }
        }
        iVar4 = *(int *)(iVar4 + 0xa8);
      } while (iVar4 != 0);
    }
  }
  else {
    local_50c = 0;
  }
LAB_0015e330:
  *(undefined1 *)(param_1 + 0x7c60) = 0;
  if (local_49c != 0) {
    do {
      iVar4 = *(int *)(local_49c + 0xa8);
      *(undefined4 *)(local_49c + 0xac) = 0;
      *(undefined4 *)(local_49c + 0xb0) = 0;
      *(undefined4 *)(local_49c + 0xa8) = 0;
      local_49c = iVar4;
    } while (iVar4 != 0);
    local_49c = 0;
  }
  iVar4 = local_494;
  while (iVar24 = iVar4, iVar4 != 0) {
    while( true ) {
      iVar4 = *(int *)(iVar24 + 0x2c);
      *(undefined4 *)(iVar24 + 0x2c) = 0;
      uVar12 = *(uint *)(iVar24 + 0x44);
      local_494 = iVar4;
      if ((-1 < (int)((uint)*(byte *)(param_2 + 1) << 0x1e)) &&
         ((uVar12 == 0 ||
          ((int)mDNSPlatformOneSecond <= *(int *)(param_1 + 0xdc) - *(int *)(iVar24 + 0x48))))) {
        *(uint *)(iVar24 + 0x44) = uVar12 + 1;
        *(undefined4 *)(iVar24 + 0x48) = *(undefined4 *)(param_1 + 0xdc);
        FUN_0015ad5c(param_1,iVar24);
        uVar12 = *(uint *)(iVar24 + 0x44);
      }
      if (uVar12 < 4) break;
      FUN_0015aecc(param_1,iVar24,mDNSPlatformOneSecond * 5);
      iVar24 = iVar4;
      if (iVar4 == 0) goto LAB_0015e3c0;
    }
  }
LAB_0015e3c0:
  if (local_490 != 0) {
    local_518 = &DAT_002dd3a0;
    local_510 = (short *)&DAT_002c1f1c;
    iVar4 = local_490;
    do {
      iVar24 = 0;
      iVar14 = *(int *)(iVar4 + 0x3c);
      piVar22 = (int *)(iVar4 + 0x40);
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      iVar21 = *param_4;
      piVar23 = piVar22;
      do {
        if ((param_5 == piVar23[1]) && (iVar21 == piVar23[2])) goto LAB_0015e416;
        iVar24 = iVar24 + 1;
        piVar23 = piVar23 + 3;
      } while (iVar24 != 8);
      piVar15 = (int *)(iVar4 + 0x4c);
      iVar24 = 0;
      iVar20 = 1;
      do {
        piVar23 = piVar22 + iVar24 * 3;
        if (piVar23[1] == 0) break;
        if (piVar15[1] == 0) {
          piVar23 = piVar15;
          iVar24 = iVar20;
        }
        else if (*piVar15 - piVar22[iVar24 * 3] < 0) {
          piVar23 = piVar15;
          iVar24 = iVar20;
        }
        else {
        }
        iVar20 = iVar20 + 1;
        piVar15 = piVar15 + 3;
      } while (iVar20 != 8);
LAB_0015e416:
      *piVar23 = *(int *)(param_1 + 0xdc);
      piVar23[1] = param_5;
      piVar23[2] = iVar21;
      local_490 = iVar14;
      uVar5 = DNSTypeName(*(undefined2 *)(iVar4 + 0x234));
      psVar10 = local_510;
      if (*param_4 == 4) {
        psVar10 = (short *)local_518;
      }
      debugf_("ProcessQuery: Recorded DSI for %##s (%s) on %p/%s %d",iVar4 + 0x134,uVar5,param_5,
              psVar10,iVar24);
      iVar4 = iVar14;
    } while (iVar14 != 0);
  }
  return local_50c;
}
