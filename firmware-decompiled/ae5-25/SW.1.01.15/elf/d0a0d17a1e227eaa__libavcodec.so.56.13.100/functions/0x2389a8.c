// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002387e4、av_log、CARRY4、memset、LZCOUNT，使用字符串 "Invalid probability encountered. "，并访问全局量 LAB_00238ef8，根据条件分支处理。
// 名称：FUN_002389a8
// 地址：0x2389a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_002389a8(uint *param_1,byte *param_2,size_t param_3,int param_4,uint param_5,byte *param_6,
                int param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  size_t sVar16;
  uint extraout_r2;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int extraout_r3;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  size_t sVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  uint *puVar27;
  bool bVar28;
  undefined8 uVar29;
  longlong lVar30;
  uint local_89c;
  uint *local_898;
  uint local_880;
  uint local_86c;
  uint local_868;
  byte *local_864;
  byte *local_860;
  undefined4 local_85c;
  int local_858;
  int local_854;
  uint local_850 [4];
  uint local_840;
  ushort *local_838;
  ushort *local_834;
  uint local_830;
  uint local_82c [256];
  undefined4 local_42c;
  byte abStack_428 [1028];

  uVar6 = *param_1;
  param_1[5] = 0;
  if (1 < param_7) {
    uVar14 = (uint)*param_6;
    local_850[0] = uVar6;
    if (uVar14 < 4) {
      local_880 = param_3 * param_4;
      if (4 < param_7) {
        if ((uVar14 == 0) || (local_880 <= *(uint *)(param_6 + 1))) {
          iVar15 = 1;
        }
        else {
          iVar15 = 5;
          local_880 = *(uint *)(param_6 + 1);
        }
        uVar6 = param_7 - iVar15;
        if ((uVar6 < 0x10000000) && (local_858 = uVar6 * 8, uVar6 * 8 < 0x7ffffff8)) {
          local_864 = param_6 + iVar15;
          local_860 = local_864 + (local_858 >> 3);
          local_854 = local_858 + 8;
          uVar6 = 0;
          iVar15 = 1;
          local_830 = 0;
          local_42c = 0xffffffff;
          local_85c = 0;
          do {
            iVar7 = FUN_002387e4(&local_864,local_850 + iVar15 + 8);
            if (iVar7 < 0) {
              av_log(local_850[0],0x10,"Invalid probability encountered.\n");
              return -1;
            }
            uVar17 = local_850[iVar15 + 8];
            bVar28 = CARRY4(uVar17,uVar6);
            uVar6 = uVar6 + uVar17;
            if (bVar28) {
              av_log(local_850[0],0x10,
                     "Integer overflow encountered in cumulative probability calculation.\n");
              return -1;
            }
            if (uVar17 == 0) {
              iVar7 = FUN_002387e4(&local_864,&local_868);
              if (iVar7 != 0) {
                av_log(local_850[0],0x10,"Invalid probability run encountered.\n");
                return -1;
              }
              if (0x100U - iVar15 < local_868) {
                local_868 = 0x100U - iVar15;
              }
              uVar17 = local_868;
              if (local_868 != 0) {
                memset(local_850 + iVar15 + 9,0,local_868 << 2);
                iVar15 = iVar15 + uVar17;
              }
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 < 0x101);
          if (uVar6 == 0) {
            av_log(local_850[0],0x10,"All probabilities are 0!\n");
            return -1;
          }
          if ((uVar6 & uVar6 - 1) == 0) {
            uVar21 = 0x1f - LZCOUNT(uVar6 | 1);
          }
          else {
            uVar29 = FUN_003e85e4(0,0x100000,uVar6,0);
            uVar21 = (uint)uVar29;
            uVar17 = -LZCOUNT(uVar6 - 1 | 1);
            uVar9 = uVar17 + 0x20;
            FUN_003e85e4(0,0x100000,uVar6,0);
            uVar18 = extraout_r2 << (uVar9 & 0xff);
            lVar30 = FUN_003e85e4(uVar18 + (uVar6 >> 1),
                                  (extraout_r3 << (uVar9 & 0xff) | extraout_r2 << (uVar17 & 0xff) |
                                  extraout_r2 >> (0x20 - uVar9 & 0xff)) +
                                  (uint)CARRY4(uVar18,uVar6 >> 1),uVar6,0);
            puVar27 = local_82c + 0x7f;
            puVar11 = &local_830;
            uVar18 = 0;
            uVar5 = lVar30 + CONCAT44((int)((ulonglong)uVar29 >> 0x20) << (uVar9 & 0xff) |
                                      uVar21 << (uVar17 & 0xff) | uVar21 >> (0x20 - uVar9 & 0xff),
                                      uVar21 << (uVar9 & 0xff));
            uVar17 = (uint)(uVar5 >> 0x20);
            do {
              puVar11 = puVar11 + 1;
              uVar4 = (ulonglong)*puVar11 * (uVar5 & 0xffffffff);
              lVar30 = (ulonglong)*puVar11 * (ulonglong)uVar17 + (uVar4 >> 0x20);
              uVar21 = 0x80000000 >>
                       LZCOUNT((uint)lVar30 >> 0x15 | (int)((ulonglong)lVar30 >> 0x20) * 0x800 | 1);
              lVar30 = lVar30 + (ulonglong)
                                (((int)uVar21 >> 0x1f) + (uint)CARRY4(uVar21,(uint)uVar4));
              uVar21 = (uint)lVar30 >> 0x14 | (int)((ulonglong)lVar30 >> 0x20) * 0x1000;
              *puVar11 = uVar21;
              uVar18 = uVar18 + uVar21;
            } while (puVar27 != puVar11);
            if (uVar18 == 0) {
              av_log(local_850[0],0x10,"Scaled probabilities invalid\n");
              return -1;
            }
            do {
              puVar27 = puVar27 + 1;
              uVar4 = (ulonglong)*puVar27 * (uVar5 & 0xffffffff);
              lVar30 = (ulonglong)uVar17 * (ulonglong)*puVar27 + (uVar4 >> 0x20);
              uVar21 = 0x80000000 >>
                       LZCOUNT((uint)lVar30 >> 0x15 | (int)((ulonglong)lVar30 >> 0x20) * 0x800 | 1);
              lVar30 = lVar30 + (ulonglong)
                                (((int)uVar21 >> 0x1f) + (uint)CARRY4(uVar21,(uint)uVar4));
              uVar21 = (uint)lVar30 >> 0x14 | (int)((ulonglong)lVar30 >> 0x20) * 0x1000;
              *puVar27 = uVar21;
              uVar18 = uVar18 + uVar21;
            } while (local_82c + 0xff != puVar27);
            uVar21 = 0x20 - LZCOUNT(uVar6 | 1);
            uVar6 = 1;
            uVar17 = 1 << (uVar21 & 0xff);
            if (uVar17 < uVar18) {
              av_log(local_850[0],0x10,"Scaled probabilities are larger than target!\n");
              return -1;
            }
            for (iVar15 = uVar17 - uVar18; iVar15 != 0; iVar15 = iVar15 + -1) {
              while( true ) {
                iVar7 = uVar6 + 8;
                uVar17 = local_850[iVar7];
                if (uVar17 != 0) break;
                uVar6 = (uVar6 & 0x7f) + 1;
              }
              uVar6 = (uVar6 & 0x7f) + 1;
              local_850[iVar7] = uVar17 + 1;
            }
          }
          local_898 = &local_830;
          uVar6 = local_830;
          do {
            local_898 = local_898 + 1;
            uVar6 = uVar6 + *local_898;
            *local_898 = uVar6;
          } while (local_82c + 0xff != local_898);
          local_850[3] = uVar21;
          FUN_00239920(local_850,&local_864,local_880 - param_5);
          if (0 < param_4) {
            local_89c = 0;
            local_898 = (uint *)0x0;
            if (uVar14 == 0) {
              uVar14 = 0xffffffff;
            }
            pbVar25 = param_2;
LAB_00238ef8:
            uVar6 = param_1[6];
            iVar15 = 0;
            iVar7 = 0;
            do {
              if (uVar6 != 0) {
                pbVar24 = pbVar25 + iVar7;
                sVar23 = param_3 - iVar7;
                if ((int)uVar6 <= (int)(param_3 - iVar7)) {
                  sVar23 = uVar6;
                }
                iVar7 = iVar7 + sVar23;
                memset(pbVar24,0,sVar23);
                param_1[6] = param_1[6] - sVar23;
              }
              iVar15 = iVar15 + 1;
              pbVar24 = pbVar25 + iVar7;
              do {
                if ((int)param_3 <= iVar7) {
                  local_89c = local_89c + iVar15 + -1;
                  local_898 = (uint *)((int)local_898 + 1);
                  pbVar25 = pbVar25 + param_5;
                  if ((uint *)param_4 != local_898) goto LAB_00238ef8;
                  if (local_89c <= local_880) goto LAB_00238b1c;
                  av_log(*param_1,0x18,"Output more bytes than length (%d of %u)\n",local_89c,
                         local_880);
                  uVar6 = *param_1;
                  if (*(int *)(uVar6 + 0x8c) == 4) goto LAB_00238d48;
                  goto LAB_00238b2a;
                }
                for (; local_838 < local_834; local_838 = (ushort *)((int)local_838 + 1)) {
                  if (0x800000 < local_850[2]) goto LAB_00238f48;
                  local_850[2] = local_850[2] << 8;
                  local_850[1] = ((*local_838 & 1) << 8 | (uint)(*local_838 >> 8)) >> 1 |
                                 local_850[1] << 8;
                }
                while (local_850[2] < 0x800001) {
                  local_850[2] = local_850[2] << 8;
                  local_850[1] = ((uint)(*local_838 >> 8) | (*local_838 & 1) << 8) >> 1 |
                                 local_850[1] << 8;
                }
LAB_00238f48:
                uVar6 = local_850[1];
                uVar21 = local_850[2] >> (local_850[3] & 0xff);
                uVar17 = local_82c[0xfe] * uVar21;
                if (local_850[1] < uVar17) {
                  if (local_850[1] < local_82c[0] * uVar21) {
                    uVar9 = 0;
                    uVar17 = uVar9;
                    uVar18 = local_82c[0];
                  }
                  else {
                    iVar10 = FUN_003e7a88(local_850[1],uVar21 << (local_840 & 0xff));
                    puVar11 = local_850 + abStack_428[iVar10] + 9;
                    uVar9 = (uint)abStack_428[iVar10];
                    do {
                      uVar17 = uVar9;
                      uVar18 = *puVar11;
                      puVar11 = puVar11 + 1;
                      uVar9 = uVar17 + 1;
                    } while (uVar18 * uVar21 <= uVar6);
                    uVar9 = uVar17 & 0xff;
                  }
                  uVar17 = local_850[uVar17 + 8];
                  local_850[2] = uVar21 * (uVar18 - uVar17);
                  if (local_850[2] == 0) {
                    local_850[2] = 0x80;
                  }
                  local_850[1] = uVar6 - uVar17 * uVar21;
                  *pbVar24 = (byte)uVar9;
                  if (uVar9 == 0) {
                    uVar6 = param_1[5] + 1;
                  }
                  else {
                    uVar6 = 0;
                  }
                }
                else {
                  local_850[2] = local_850[2] - uVar17;
                  if (local_850[2] == 0) {
                    local_850[1] = local_850[1] - uVar17;
                    local_850[2] = 0x80;
                    *pbVar24 = 0xff;
                    uVar6 = 0;
                  }
                  else {
                    local_850[1] = local_850[1] - uVar17;
                    uVar6 = 0;
                    *pbVar24 = 0xff;
                  }
                }
                iVar7 = iVar7 + 1;
                iVar15 = iVar15 + 1;
                pbVar24 = pbVar24 + 1;
                param_1[5] = uVar6;
              } while (uVar6 != uVar14);
              for (; local_838 < local_834; local_838 = (ushort *)((int)local_838 + 1)) {
                if (0x800000 < local_850[2]) goto LAB_0023900a;
                local_850[2] = local_850[2] << 8;
                local_850[1] = ((*local_838 & 1) << 8 | (uint)(*local_838 >> 8)) >> 1 |
                               local_850[1] << 8;
              }
              while (local_850[2] < 0x800001) {
                local_850[2] = local_850[2] << 8;
                local_850[1] = ((uint)(*local_838 >> 8) | (*local_838 & 1) << 8) >> 1 |
                               local_850[1] << 8;
              }
LAB_0023900a:
              uVar17 = local_850[1];
              uVar18 = local_850[2] >> (local_850[3] & 0xff);
              uVar21 = local_82c[0xfe] * uVar18;
              if (local_850[1] < uVar21) {
                if (local_850[1] < local_82c[0] * uVar18) {
                  uVar6 = 0;
                  uVar9 = local_82c[0];
                  uVar21 = uVar6;
                }
                else {
                  iVar10 = FUN_003e7a88(local_850[1],uVar18 << (local_840 & 0xff));
                  uVar6 = (uint)abStack_428[iVar10];
                  puVar11 = local_850 + abStack_428[iVar10] + 9;
                  do {
                    uVar21 = uVar6;
                    uVar9 = *puVar11;
                    uVar6 = uVar21 + 1;
                    puVar11 = puVar11 + 1;
                  } while (uVar9 * uVar18 <= uVar17);
                  uVar6 = ((int)(uVar21 << 0x18) >> 0x1f ^ uVar21 << 1) & 0xff;
                }
                uVar19 = local_850[uVar21 + 8];
                uVar21 = uVar19 * uVar18;
                local_850[2] = uVar18 * (uVar9 - uVar19);
              }
              else {
                local_850[2] = local_850[2] - uVar21;
                uVar6 = 1;
              }
              if (local_850[2] == 0) {
                local_850[2] = 0x80;
              }
              local_850[1] = uVar17 - uVar21;
              param_1[5] = 0;
              param_1[6] = uVar6;
            } while( true );
          }
          uVar6 = *param_1;
          if (*(int *)(uVar6 + 0x8c) != 4) {
            return 0;
          }
          goto LAB_00238d40;
        }
      }
    }
    else {
      if (7 < uVar14) {
        if (uVar14 != 0xff) {
          av_log(uVar6,0x10,"Invalid zero run escape code! (%#x)\n",uVar14);
          return -1;
        }
        if (param_4 < 1) {
          return 0;
        }
        iVar15 = 0;
        do {
          iVar15 = iVar15 + 1;
          memset(param_2,(uint)param_6[1],param_3);
          param_2 = param_2 + param_5;
        } while (param_4 != iVar15);
        return 0;
      }
      iVar15 = uVar14 - 4;
      pbVar25 = param_6 + 1;
      if (iVar15 != 0) {
        if (param_4 < 1) {
          return 0;
        }
        pbVar24 = param_2 + (param_3 - 2);
        if (iVar15 < 2) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        if (iVar15 < 3) {
          bVar13 = 0xff;
        }
        else {
          bVar13 = 0;
        }
        iVar7 = 0;
        do {
          sVar23 = 0;
          pbVar26 = pbVar24 + (2 - param_3);
          avpriv_request_sample(uVar6,"zero_run_line");
          memset(pbVar26,0,param_3);
          uVar6 = param_1[6];
          pbVar20 = pbVar25;
          while( true ) {
            pbVar22 = pbVar26;
            if (uVar6 != 0) {
              sVar16 = param_3 - sVar23;
              if ((int)uVar6 <= (int)(param_3 - sVar23)) {
                sVar16 = uVar6;
              }
              if ((int)pbVar24 - (int)pbVar26 < (int)sVar16) {
                av_log(*param_1,0x10,"Too many zeros remaining.\n");
                return -0x41444e49;
              }
              pbVar22 = pbVar26 + sVar16;
              memset(pbVar26,0,sVar16);
              param_1[6] = param_1[6] - sVar16;
            }
            pbVar26 = pbVar20;
            if (pbVar24 <= pbVar22) break;
            sVar16 = (int)pbVar24 - (int)pbVar22;
            sVar23 = 0;
            pbVar26 = pbVar20 + 1;
            do {
              bVar28 = sVar16 == sVar23;
              iVar10 = sVar23 + 3;
              sVar23 = sVar23 + 1;
              if (bVar28) {
                pbVar26 = pbVar20 + sVar16;
                memcpy(pbVar22,pbVar20,sVar16);
                goto LAB_00238cfe;
              }
              if ((int)(param_6 + (param_7 - (int)pbVar20)) <= iVar10) {
                return -0x41444e49;
              }
              bVar3 = *pbVar26;
              pbVar2 = pbVar26 + 1;
              pbVar1 = pbVar26 + 2;
              pbVar26 = pbVar2;
            } while (bVar3 != 0 || ((*pbVar2 & bVar12) != 0 || (bVar13 & *pbVar1) != 0));
            sVar23 = sVar23 + iVar15;
            pbVar26 = pbVar22 + sVar23;
            memcpy(pbVar22,pbVar20,sVar23);
            pbVar22 = pbVar20 + sVar23;
            pbVar20 = pbVar20 + sVar23 + 1;
            uVar6 = ((int)(char)*pbVar22 >> 7 ^ (int)(char)*pbVar22 << 1) & 0xff;
            param_1[6] = uVar6;
          }
LAB_00238cfe:
          if ((int)pbVar26 - (int)pbVar25 < 0) {
            return (int)pbVar26 - (int)pbVar25;
          }
          iVar7 = iVar7 + 1;
          pbVar24 = pbVar24 + param_5;
          if (param_4 == iVar7) goto LAB_00238b1c;
          uVar6 = *param_1;
          pbVar25 = pbVar26;
        } while( true );
      }
      if ((int)(param_3 * param_4) < param_7) {
        if (param_4 < 1) {
          return 0;
        }
        iVar15 = 0;
        pbVar24 = param_2;
        do {
          iVar15 = iVar15 + 1;
          pvVar8 = memcpy(pbVar24,pbVar25,param_3);
          pbVar25 = pbVar25 + param_3;
          pbVar24 = (byte *)((int)pvVar8 + param_5);
        } while (param_4 != iVar15);
LAB_00238b1c:
        uVar6 = *param_1;
        if (*(int *)(uVar6 + 0x8c) != 4) {
LAB_00238b2a:
          iVar15 = 0;
          pbVar25 = param_2 + -1;
          param_2 = param_2 + ~param_5;
          do {
            if (iVar15 == 0) {
              (*(code *)param_1[3])(pbVar25 + 1,pbVar25 + 1,param_3,0);
            }
            else {
              uVar6 = (uint)param_2[param_3];
              if (iVar15 == 1) {
                uVar14 = uVar6;
                if (*(int *)(*param_1 + 0x8c) == 0) {
                  uVar14 = (uint)param_2[1];
                }
              }
              else {
                uVar14 = (uint)pbVar25[param_3 + param_5 * -2];
              }
              if (0 < (int)param_3) {
                pbVar24 = pbVar25;
                pbVar20 = param_2;
                do {
                  pbVar20 = pbVar20 + 1;
                  uVar21 = (uint)*pbVar20;
                  uVar14 = (uVar6 + uVar21) - uVar14;
                  uVar17 = uVar21;
                  if (uVar21 < uVar6) {
                    if ((int)uVar21 < (int)uVar14) {
                      if ((int)uVar6 <= (int)uVar14) {
                        uVar14 = uVar6;
                      }
                      uVar17 = uVar14 & 0xff;
                    }
                  }
                  else if ((int)uVar14 < (int)uVar21) {
                    if ((int)uVar14 < (int)uVar6) {
                      uVar14 = uVar6;
                    }
                    uVar17 = uVar14 & 0xff;
                  }
                  pbVar24 = pbVar24 + 1;
                  uVar6 = *pbVar24 + uVar17 & 0xff;
                  *pbVar24 = (byte)(*pbVar24 + uVar17);
                  uVar14 = uVar21;
                } while (pbVar24 != pbVar25 + param_3);
              }
            }
            iVar15 = iVar15 + 1;
            param_2 = param_2 + param_5;
            pbVar25 = pbVar25 + param_5;
          } while (param_4 != iVar15);
          return 0;
        }
LAB_00238d40:
        if (0 < param_4) {
LAB_00238d48:
          iVar15 = 0;
          pbVar25 = param_2 + (param_3 - param_5);
          while( true ) {
            if (iVar15 == 0) {
              local_86c = (uint)*param_2;
              if (*(size_t *)(uVar6 + 0x78) == param_3) {
                *param_2 = 0;
                (*(code *)param_1[3])(param_2,param_2,param_3,0);
                *param_2 = (byte)local_86c;
              }
              else {
                (*(code *)param_1[3])(param_2,param_2,param_3,0);
              }
            }
            else if (iVar15 == 1) {
              if (*(size_t *)(uVar6 + 0x78) == param_3) {
                iVar7 = 4;
              }
              else {
                iVar7 = 2;
              }
              bVar13 = pbVar25[-1];
              local_868 = (uint)(param_2 + (iVar7 - param_5))[-1];
              bVar12 = *param_2;
              *param_2 = (byte)((uint)bVar12 + (uint)bVar13);
              local_86c = (uint)param_2[1] + (uint)bVar12 + (uint)bVar13;
              param_2[1] = (byte)local_86c;
              if (iVar7 != 2) {
                local_86c = param_2[2] + local_86c;
                param_2[2] = (byte)local_86c;
                if (iVar7 == 4) {
                  local_86c = param_2[3] + local_86c;
                  param_2[3] = (byte)local_86c;
                }
              }
              if (iVar7 < (int)param_3) {
                pbVar24 = param_2 + iVar7 + -1;
                pbVar20 = param_2 + (iVar7 - param_5);
                do {
                  pbVar26 = pbVar20 + 1;
                  uVar14 = (uint)*pbVar20;
                  uVar6 = local_86c & 0xff;
                  uVar17 = (local_86c + uVar14) - local_868 & 0xff;
                  local_86c = uVar14;
                  if (uVar14 < uVar6) {
                    if ((uVar14 < uVar17) && (local_86c = uVar6, uVar17 <= uVar6)) {
                      local_86c = uVar17;
                    }
                  }
                  else if (uVar17 < uVar14) {
                    if (uVar6 < uVar17) {
                      uVar6 = uVar17;
                    }
                    local_86c = uVar6;
                  }
                  pbVar24 = pbVar24 + 1;
                  local_86c = *pbVar24 + local_86c;
                  *pbVar24 = (byte)local_86c;
                  pbVar20 = pbVar26;
                  local_868 = uVar14;
                } while (pbVar25 != pbVar26);
              }
            }
            else {
              local_868 = (uint)param_2[param_3 + param_5 * -2 + -1];
              local_86c = (uint)pbVar25[-1];
              (*(code *)param_1[2])
                        (param_2,(int)param_2 - param_5,param_2,param_3,&local_86c,&local_868);
            }
            iVar15 = iVar15 + 1;
            param_2 = param_2 + param_5;
            pbVar25 = pbVar25 + param_5;
            if (param_4 == iVar15) break;
            uVar6 = *param_1;
          }
        }
        return 0;
      }
    }
  }
  return -0x41444e49;
}
