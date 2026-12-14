// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_003e7d00、av_log、LZCOUNT，使用字符串 "run overflow "，并访问全局量 LAB_00233098，根据条件分支处理。
// 名称：FUN_00232db0
// 地址：0x232db0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00232db0(int *param_1,int param_2,byte *param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  size_t sVar15;
  uint uVar16;
  uint uVar17;
  size_t sVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  uint local_7c;
  int local_78;
  int local_6c;
  int local_64;
  uint local_5c;
  uint local_54;
  uint local_48;
  int local_34;

  if (0 < param_6) {
    puVar4 = (uint *)(param_1 + 0x5c3);
    local_34 = -0x10000;
    local_6c = 0;
    do {
      if (local_6c == 0) {
        uVar13 = (uint)*param_3;
        uVar16 = uVar13;
        uVar17 = param_5;
        if (param_6 - param_7 < 1) goto LAB_00233098;
LAB_00232e24:
        uVar2 = uVar17 - uVar16;
        local_7c = *puVar4;
        uVar5 = param_3[param_7 + local_6c] - uVar13;
        uVar7 = uVar13 - uVar17;
        if ((int)local_7c < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
LAB_00232e4e:
          iVar6 = 0;
          if (uVar5 != 0) {
            if ((int)uVar5 < 0) {
              if (-param_1[2] < (int)uVar5) {
                if (-param_1[1] < (int)uVar5) {
                  if (-*param_1 < (int)uVar5) {
                    if ((int)uVar5 < (int)-local_7c) {
                      iVar6 = -0x51;
                    }
                    else {
                      iVar6 = 0;
                    }
                  }
                  else {
                    iVar6 = -0xa2;
                  }
                }
                else {
                  iVar6 = -0xf3;
                }
              }
              else {
                iVar6 = -0x144;
              }
            }
            else {
              if ((int)uVar5 <= (int)local_7c) goto LAB_002330ae;
              if ((int)uVar5 < *param_1) {
                iVar6 = 0x51;
              }
              else if ((int)uVar5 < param_1[1]) {
                iVar6 = 0xa2;
              }
              else if ((int)uVar5 < param_1[2]) {
                iVar6 = 0xf3;
              }
              else {
                iVar6 = 0x144;
              }
            }
          }
          goto LAB_00232e84;
        }
LAB_002330b4:
        if (((int)local_7c < (int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f))) ||
           ((int)local_7c < (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f))))
        goto LAB_00232e4e;
        iVar6 = param_1[param_8 + 0x5c5];
        piVar22 = param_1 + param_8 + 0x5c5;
        if (param_7 == 1) {
          while( true ) {
            uVar2 = *(uint *)(param_2 + 0x10);
            iVar14 = *(int *)(param_2 + 8);
            uVar17 = *(uint *)(param_2 + 0x18);
            bVar12 = *(byte *)(iVar14 + (uVar2 >> 3));
            uVar13 = uVar2;
            if ((int)uVar2 < (int)uVar17) {
              uVar13 = uVar2 + 1;
            }
            *(uint *)(param_2 + 0x10) = uVar13;
            uVar5 = uVar2;
            if ((int)uVar2 < (int)uVar17) {
              uVar5 = uVar13;
            }
            if (-1 < (int)(((uint)bVar12 << (uVar2 & 7)) << 0x18)) break;
            sVar15 = 1 << (&DAT_0040bc18)[iVar6];
            if (param_6 < (int)(local_6c + sVar15)) {
              sVar18 = param_6 - local_6c;
              if (0 < (int)sVar18) goto LAB_002334ec;
LAB_00233518:
              if (sVar18 != sVar15) {
                return;
              }
            }
            else {
              sVar18 = sVar15;
              if (0 < (int)sVar15) {
LAB_002334ec:
                sVar15 = sVar18;
                if ((int)sVar18 < 1) {
                  sVar15 = 1;
                }
                memset((void *)(param_4 + local_6c),uVar16,sVar15);
                iVar6 = *piVar22;
                iVar14 = sVar18 - 1;
                if ((int)sVar18 < 1) {
                  iVar14 = 0;
                }
                local_6c = local_6c + 1 + iVar14;
                sVar15 = 1 << (&DAT_0040bc18)[iVar6];
                goto LAB_00233518;
              }
            }
            if (iVar6 < 0x1f) {
              iVar6 = iVar6 + 1;
              *piVar22 = iVar6;
            }
            if (param_6 <= local_6c) {
              return;
            }
          }
        }
        else {
          while( true ) {
            uVar2 = *(uint *)(param_2 + 0x10);
            iVar14 = *(int *)(param_2 + 8);
            uVar17 = *(uint *)(param_2 + 0x18);
            bVar12 = *(byte *)(iVar14 + (uVar2 >> 3));
            uVar13 = uVar2;
            if ((int)uVar2 < (int)uVar17) {
              uVar13 = uVar2 + 1;
            }
            *(uint *)(param_2 + 0x10) = uVar13;
            uVar5 = uVar2;
            if ((int)uVar2 < (int)uVar17) {
              uVar5 = uVar13;
            }
            if (-1 < (int)(((uint)bVar12 << (uVar2 & 7)) << 0x18)) break;
            iVar14 = 1 << (&DAT_0040bc18)[iVar6];
            if (param_6 < (param_7 << (&DAT_0040bc18)[iVar6]) + local_6c) {
              iVar3 = FUN_003e7d00(param_6 - local_6c,param_7);
              if (0 < iVar3) goto LAB_00233848;
LAB_00233872:
              if (iVar3 != iVar14) {
                return;
              }
            }
            else if (0 < iVar14) {
              iVar3 = iVar14;
LAB_00233848:
              iVar14 = 0;
              iVar6 = local_6c;
              do {
                iVar14 = iVar14 + 1;
                *(char *)(param_4 + iVar6) = (char)uVar16;
                iVar6 = iVar6 + param_7;
              } while (iVar14 < iVar3);
              iVar6 = iVar3 + -1;
              if (iVar3 < 1) {
                iVar6 = 0;
              }
              local_6c = param_7 * iVar6 + local_6c + param_7;
              iVar6 = *piVar22;
              iVar14 = 1 << (&DAT_0040bc18)[iVar6];
              goto LAB_00233872;
            }
            if (iVar6 < 0x1f) {
              iVar6 = iVar6 + 1;
              *piVar22 = iVar6;
            }
            if (param_6 < param_7 + local_6c) {
              return;
            }
          }
        }
        uVar13 = (uint)(byte)(&DAT_0040bc18)[iVar6];
        if (uVar13 == 0) {
          if (param_6 < local_6c) goto LAB_002335d0;
        }
        else {
          if (uVar13 < 0x1a) {
            uVar2 = *(uint *)(iVar14 + (uVar5 >> 3));
            if (uVar5 + uVar13 <= uVar17) {
              uVar17 = uVar5 + uVar13;
            }
            *(uint *)(param_2 + 0x10) = uVar17;
            sVar15 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                      uVar2 >> 0x18) << (uVar5 & 7)) >> (0x20 - uVar13 & 0xff);
          }
          else {
            uVar13 = uVar13 - 0x10;
            uVar2 = uVar5 + 0x10;
            if (uVar17 <= uVar5 + 0x10) {
              uVar2 = uVar17;
            }
            uVar20 = *(uint *)(iVar14 + (uVar5 >> 3));
            *(uint *)(param_2 + 0x10) = uVar2;
            uVar25 = *(uint *)(iVar14 + (uVar2 >> 3));
            uVar7 = uVar2 + uVar13;
            if (uVar17 <= uVar2 + uVar13) {
              uVar7 = uVar17;
            }
            sVar15 = ((uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8
                      | uVar25 >> 0x18) << (uVar2 & 7)) >> (0x20 - uVar13 & 0xff) |
                     (((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8
                       | uVar20 >> 0x18) << (uVar5 & 7)) >> 0x10) << (uVar13 & 0xff);
            *(uint *)(param_2 + 0x10) = uVar7;
          }
          if (param_6 < (int)(sVar15 * param_7 + local_6c)) {
LAB_002335d0:
            sVar15 = FUN_003e7d00(param_6 - local_6c,param_7);
          }
          if (0 < (int)sVar15) {
            if (param_7 == 1) {
              memset((void *)(param_4 + local_6c),uVar16,sVar15);
            }
            else {
              sVar18 = 0;
              iVar6 = local_6c;
              do {
                sVar18 = sVar18 + 1;
                *(char *)(param_4 + iVar6) = (char)uVar16;
                iVar6 = iVar6 + param_7;
              } while (sVar18 != sVar15);
            }
            local_6c = param_7 * (sVar15 - 1) + param_7 + local_6c;
          }
        }
        if (param_6 <= local_6c) {
          av_log(0,0x10,"run overflow\n");
          return;
        }
        uVar17 = (uint)param_3[local_6c];
        local_7c = *puVar4;
        iVar14 = param_1[param_8 + 0x5c5];
        iVar6 = uVar16 - uVar17;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        uVar13 = 0;
        if ((int)local_7c < iVar6) {
          iVar3 = 0;
        }
        else {
          iVar3 = 4;
        }
        uVar2 = (uint)(iVar6 <= (int)local_7c);
        iVar21 = *(int *)((int)param_1 + iVar3 + 0x5c0);
        if ((int)local_7c < iVar6) {
          iVar8 = param_1[0x5bb];
          iVar10 = 0x16ec;
        }
        else {
          iVar8 = param_1[0x5bc];
          iVar10 = iVar21;
        }
        iVar11 = iVar8 >> 1;
        iVar1 = iVar8;
        iVar9 = iVar21;
        if (iVar6 <= (int)local_7c) {
          iVar9 = iVar10 + iVar11;
        }
        while (iVar1 < iVar9) {
          uVar13 = uVar13 + 1;
          iVar1 = iVar8 << (uVar13 & 0xff);
        }
        local_5c = *(uint *)(param_2 + 0x10);
        uVar24 = *(uint *)(param_2 + 0x18);
        uVar7 = (param_1[0x5bd] - (uint)(byte)(&DAT_0040bc18)[iVar14]) - 1;
        uVar5 = *(uint *)(*(int *)(param_2 + 8) + (local_5c >> 3));
        uVar25 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18) << (local_5c & 7);
        uVar20 = LZCOUNT(uVar25 | 1);
        uVar23 = (0x1f - uVar20) - uVar13;
        uVar5 = uVar2;
        if (((int)uVar23 < 7) || ((int)uVar7 <= (int)(uVar20 + 1))) {
          bVar27 = (int)uVar25 < 0;
          uVar23 = uVar25;
          if (!bVar27) {
            uVar23 = uVar7;
          }
          bVar28 = (int)uVar7 < 0;
          bVar26 = uVar23 == 0;
          if (!bVar26 && (!bVar27 && !bVar28)) {
            uVar20 = 1;
          }
          if (bVar26 || (bVar27 || bVar28)) {
            uVar20 = 0;
          }
          if (!bVar26 && (!bVar27 && !bVar28)) {
            uVar20 = 0;
            do {
              uVar25 = local_5c + 1;
              uVar20 = uVar20 + 1;
              if (*(uint *)(param_2 + 0x14) <= local_5c) goto LAB_002336fa;
              local_5c = uVar25;
              if (uVar24 <= uVar25) {
                local_5c = uVar24;
              }
              uVar25 = *(uint *)(*(int *)(param_2 + 8) + (local_5c >> 3));
              uVar25 = (uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8
                       | uVar25 >> 0x18) << (local_5c & 7);
              bVar27 = uVar25 == 0;
              if (-1 < (int)uVar25) {
                bVar27 = uVar7 == uVar20;
              }
            } while (!bVar27 && (-1 < (int)uVar25 && (int)uVar20 <= (int)uVar7));
          }
          uVar23 = (param_1[0x5bd] - (uint)(byte)(&DAT_0040bc18)[iVar14]) - 2;
          uVar7 = local_5c + 1;
          if (uVar24 <= local_5c + 1) {
            uVar7 = uVar24;
          }
          if ((int)uVar20 < (int)uVar23) {
            uVar23 = 0;
            uVar19 = uVar7;
            if (uVar13 != 0) {
              uVar23 = (uVar25 << 1) >> (0x20 - uVar13 & 0xff);
              uVar19 = uVar24;
              if (uVar13 + uVar7 <= uVar24) {
                uVar19 = uVar13 + uVar7;
              }
            }
            iVar6 = (uVar20 << (uVar13 & 0xff)) + uVar23;
            *(uint *)(param_2 + 0x10) = uVar19;
            goto LAB_002337c0;
          }
          if (uVar23 == uVar20) {
            uVar7 = param_1[0x5c0] + uVar7;
            iVar6 = ((uVar25 << 1) >> (0x20U - param_1[0x5c0] & 0xff)) + 1;
            if (uVar24 <= uVar7) {
              uVar7 = uVar24;
            }
            *(uint *)(param_2 + 0x10) = uVar7;
            goto LAB_002337c0;
          }
LAB_002336fa:
          if (uVar13 == 0) {
            iVar6 = -1;
            goto LAB_002338fc;
          }
          iVar6 = -1;
          uVar13 = 0;
LAB_00233708:
          iVar10 = uVar5 + iVar6;
          if (-1 < iVar10 * -0x80000000) goto LAB_002337d0;
          uVar13 = uVar13 - (iVar10 + 1 >> 1);
          *(int *)((int)param_1 + iVar3 + 0xb7c) = *(int *)((int)param_1 + iVar3 + 0xb7c) + 1;
        }
        else {
          local_5c = ((uVar13 + 0x20) - (0x1f - uVar20)) + local_5c;
          iVar6 = (uVar20 - 1 << (uVar13 & 0xff)) + (uVar25 >> (uVar23 & 0xff));
          if (uVar24 <= local_5c) {
            local_5c = uVar24;
          }
          *(uint *)(param_2 + 0x10) = local_5c;
LAB_002337c0:
          if (uVar13 != 0) {
            uVar13 = 0;
            goto LAB_00233708;
          }
          iVar10 = 0;
          if (uVar2 != 0 || iVar6 != 0) {
LAB_002338fc:
            uVar13 = (uint)(*(int *)((int)param_1 + iVar3 + 0xb7c) * 2 < iVar8);
            uVar5 = uVar2 + uVar13;
            goto LAB_00233708;
          }
LAB_002337d0:
          uVar13 = iVar10 >> 1;
        }
        iVar6 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
        if (iVar6 < 0x10000) {
          iVar21 = (iVar6 - uVar2) + iVar21;
          *(int *)((int)param_1 + iVar3 + 0x5c0) = iVar21;
          iVar6 = param_1[0x5c4];
          if (param_1[0x5be] == iVar8) {
            *(int *)((int)param_1 + iVar3 + 0x5c0) = iVar21 >> 1;
            *(int *)((int)param_1 + iVar3 + 0xb7c) = *(int *)((int)param_1 + iVar3 + 0xb7c) >> 1;
          }
          else {
            iVar11 = *(int *)((int)param_1 + iVar3 + 0x16ec);
          }
          *(int *)((int)param_1 + iVar3 + 0x16ec) = iVar11 + 1;
          iVar3 = iVar6 * uVar13;
        }
        else {
          iVar3 = local_34;
        }
        if (iVar14 != 0) {
          param_1[param_8 + 0x5c5] = iVar14 + -1;
        }
        if (local_7c == 0) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          local_78 = param_1[0x5c1];
          if (uVar17 < uVar16) {
            iVar3 = -iVar3;
          }
          iVar3 = uVar17 + iVar3;
          goto LAB_00233064;
        }
        local_78 = param_1[0x5c1];
        iVar3 = iVar3 + uVar16;
        iVar6 = local_6c + param_7;
LAB_002330e6:
        if (-iVar3 == local_7c || (int)-local_7c < iVar3) {
          if ((int)(local_7c + local_78) < iVar3) {
            iVar3 = iVar3 - param_1[0x5c4] * param_1[0x5c2];
          }
        }
        else {
          iVar3 = param_1[0x5c4] * param_1[0x5c2] + iVar3;
        }
        if (iVar3 < 0) {
          bVar12 = 0;
        }
        else {
          bVar12 = (byte)local_78;
          if (iVar3 <= local_78) {
            bVar12 = bVar12 & (byte)iVar3;
          }
        }
      }
      else {
        uVar16 = (uint)*(byte *)(param_4 + (local_6c - param_7));
        uVar13 = (uint)param_3[local_6c];
        uVar17 = (uint)param_3[local_6c - param_7];
        if (local_6c < param_6 - param_7) goto LAB_00232e24;
LAB_00233098:
        uVar2 = uVar17 - uVar16;
        local_7c = *puVar4;
        uVar7 = uVar13 - uVar17;
        if (-1 < (int)local_7c) {
          uVar5 = 0;
          goto LAB_002330b4;
        }
LAB_002330ae:
        iVar6 = 0;
LAB_00232e84:
        if (uVar7 != 0) {
          if ((int)uVar7 < 0) {
            if (-param_1[2] < (int)uVar7) {
              if (-param_1[1] < (int)uVar7) {
                if (-*param_1 < (int)uVar7) {
                  if ((int)uVar7 < (int)-local_7c) {
                    iVar14 = -9;
                  }
                  else {
                    iVar14 = 0;
                  }
                  iVar6 = iVar6 + iVar14;
                }
                else {
                  iVar6 = iVar6 + -0x12;
                }
              }
              else {
                iVar6 = iVar6 + -0x1b;
              }
            }
            else {
              iVar6 = iVar6 + -0x24;
            }
          }
          else if ((int)local_7c < (int)uVar7) {
            if ((int)uVar7 < *param_1) {
              iVar6 = iVar6 + 9;
            }
            else if ((int)uVar7 < param_1[1]) {
              iVar6 = iVar6 + 0x12;
            }
            else if ((int)uVar7 < param_1[2]) {
              iVar6 = iVar6 + 0x1b;
            }
            else {
              iVar6 = iVar6 + 0x24;
            }
          }
        }
        if (uVar2 != 0) {
          if ((int)uVar2 < 0) {
            if (-param_1[2] < (int)uVar2) {
              if (-param_1[1] < (int)uVar2) {
                if (-*param_1 < (int)uVar2) {
                  if (-uVar2 != local_7c && (int)uVar2 <= (int)-local_7c) {
                    iVar6 = iVar6 + -1;
                  }
                }
                else {
                  iVar6 = iVar6 + -2;
                }
              }
              else {
                iVar6 = iVar6 + -3;
              }
            }
            else {
              iVar6 = iVar6 + -4;
            }
          }
          else if ((int)local_7c < (int)uVar2) {
            if ((int)uVar2 < *param_1) {
              iVar6 = iVar6 + 1;
            }
            else if ((int)uVar2 < param_1[1]) {
              iVar6 = iVar6 + 2;
            }
            else if ((int)uVar2 < param_1[2]) {
              iVar6 = iVar6 + 3;
            }
            else {
              iVar6 = iVar6 + 4;
            }
          }
        }
        uVar17 = (uVar16 + uVar13) - uVar17;
        if ((int)uVar17 < (int)uVar16) {
          if (((int)uVar17 < (int)uVar13) && (uVar17 = uVar16, uVar13 <= uVar16)) {
            uVar17 = uVar13;
          }
LAB_00232efe:
          if (iVar6 < 0) goto LAB_0023312c;
LAB_00232f04:
          local_78 = param_1[0x5c1];
          iVar14 = param_1[iVar6 + 0x2e1];
          local_64 = uVar17 + iVar14;
          if (local_64 < 0) {
            local_64 = 0;
            iVar21 = param_1[iVar6 + 3];
            uVar17 = param_1[iVar6 + 0x44e];
            if (iVar21 <= (int)uVar17) goto LAB_002333fa;
LAB_00232f38:
            uVar16 = 0;
            do {
              uVar16 = uVar16 + 1;
            } while ((int)(uVar17 << (uVar16 & 0xff)) < iVar21);
            local_54 = local_7c | uVar16;
          }
          else {
            iVar21 = param_1[iVar6 + 3];
            if (local_78 <= local_64) {
              local_64 = local_78;
            }
            uVar17 = param_1[iVar6 + 0x44e];
            if ((int)uVar17 < iVar21) goto LAB_00232f38;
LAB_002333fa:
            uVar16 = 0;
            local_54 = local_7c;
          }
          uVar5 = param_1[0x5bd];
          uVar13 = *(uint *)(param_2 + 0x10);
          uVar25 = *(uint *)(param_2 + 0x18);
          uVar2 = *(uint *)(*(int *)(param_2 + 8) + (uVar13 >> 3));
          local_5c = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18) << (uVar13 & 7);
          uVar2 = LZCOUNT(local_5c | 1);
          uVar7 = (0x1f - uVar2) - uVar16;
          if (((int)uVar7 < 7) || ((int)uVar5 <= (int)(uVar2 + 1))) {
            bVar27 = (int)local_5c < 0;
            uVar7 = local_5c;
            if (!bVar27) {
              uVar7 = uVar5;
            }
            bVar28 = (int)uVar5 < 0;
            bVar26 = uVar7 == 0;
            if (!bVar26 && (!bVar27 && !bVar28)) {
              uVar2 = 1;
            }
            if (bVar26 || (bVar27 || bVar28)) {
              uVar2 = 0;
            }
            if (!bVar26 && (!bVar27 && !bVar28)) {
              uVar2 = 0;
              do {
                uVar7 = uVar13 + 1;
                uVar2 = uVar2 + 1;
                if (*(uint *)(param_2 + 0x14) <= uVar13) goto LAB_00232fd8;
                uVar13 = uVar7;
                if (uVar25 <= uVar7) {
                  uVar13 = uVar25;
                }
                uVar7 = *(uint *)(*(int *)(param_2 + 8) + (uVar13 >> 3));
                local_5c = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar13 & 7);
                bVar27 = local_5c == 0;
                if (-1 < (int)local_5c) {
                  bVar27 = uVar5 == uVar2;
                }
              } while (!bVar27 && (-1 < (int)local_5c && (int)uVar2 <= (int)uVar5));
            }
            uVar7 = uVar13 + 1;
            if (uVar25 <= uVar13 + 1) {
              uVar7 = uVar25;
            }
            if ((int)uVar2 < (int)(uVar5 - 1)) {
              if (uVar16 == 0) {
                uVar13 = 0;
              }
              else {
                uVar7 = uVar7 + uVar16;
                uVar13 = (local_5c << 1) >> (0x20 - uVar16 & 0xff);
                if (uVar25 <= uVar7) {
                  uVar7 = uVar25;
                }
              }
              iVar3 = uVar13 + (uVar2 << (uVar16 & 0xff));
              *(uint *)(param_2 + 0x10) = uVar7;
              goto LAB_002333b2;
            }
            if (uVar2 == uVar5 - 1) {
              uVar7 = uVar7 + param_1[0x5c0];
              iVar3 = ((local_5c << 1) >> (0x20U - param_1[0x5c0] & 0xff)) + 1;
              if (uVar25 <= uVar7) {
                uVar7 = uVar25;
              }
              *(uint *)(param_2 + 0x10) = uVar7;
              goto LAB_002333b2;
            }
LAB_00232fd8:
            uVar16 = 0;
          }
          else {
            uVar13 = ((uVar16 + 0x20) - (0x1f - uVar2)) + uVar13;
            if (uVar25 <= uVar13) {
              uVar13 = uVar25;
            }
            iVar3 = (local_5c >> (uVar7 & 0xff)) + (uVar2 - 1 << (uVar16 & 0xff));
            *(uint *)(param_2 + 0x10) = uVar13;
LAB_002333b2:
            if (iVar3 << 0x1f < 0) {
              uVar16 = -(iVar3 + 1 >> 1);
            }
            else {
              uVar16 = iVar3 >> 1;
            }
          }
          if ((local_54 == 0) && (param_1[iVar6 + 0x172] * 2 <= (int)-uVar17)) {
            uVar16 = ~uVar16;
          }
          iVar3 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f);
          if (iVar3 < 0x10000) {
            iVar21 = iVar21 + iVar3;
            param_1[iVar6 + 3] = iVar21;
            iVar8 = param_1[iVar6 + 0x172];
            iVar3 = param_1[0x5c4] * uVar16;
            param_1[iVar6 + 0x172] = iVar8 + iVar3;
            if (param_1[0x5be] == uVar17) {
              uVar17 = (int)uVar17 >> 1;
              param_1[iVar6 + 3] = iVar21 >> 1;
              param_1[iVar6 + 0x172] = iVar8 + iVar3 >> 1;
            }
            iVar8 = param_1[iVar6 + 0x172];
            iVar21 = uVar17 + 1;
            param_1[iVar6 + 0x44e] = iVar21;
            if ((int)~uVar17 < iVar8) {
              if ((0 < iVar8) &&
                 (param_1[iVar6 + 0x172] = iVar8 - iVar21 & iVar8 - iVar21 >> 0x1f, iVar14 < 0x7f))
              {
                param_1[iVar6 + 0x2e1] = iVar14 + 1;
              }
            }
            else {
              iVar10 = -uVar17;
              if ((int)-uVar17 < iVar8 + iVar21) {
                iVar10 = iVar8 + iVar21;
              }
              param_1[iVar6 + 0x172] = iVar10;
              if (-0x80 < iVar14) {
                param_1[iVar6 + 0x2e1] = iVar14 + -1;
              }
            }
          }
          else {
            iVar3 = local_34;
          }
        }
        else {
          if ((int)uVar17 <= (int)uVar13) goto LAB_00232efe;
          uVar17 = uVar16;
          if (uVar16 < uVar13) {
            uVar17 = uVar13;
          }
          if (-1 < iVar6) goto LAB_00232f04;
LAB_0023312c:
          local_78 = param_1[0x5c1];
          iVar14 = param_1[0x2e1 - iVar6];
          local_64 = uVar17 - iVar14;
          if (local_64 < 0) {
            local_64 = 0;
            iVar21 = param_1[3 - iVar6];
            uVar17 = param_1[0x44e - iVar6];
            if (iVar21 <= (int)uVar17) goto LAB_00233460;
LAB_00233160:
            uVar16 = 0;
            do {
              uVar16 = uVar16 + 1;
            } while ((int)(uVar17 << (uVar16 & 0xff)) < iVar21);
            local_48 = local_7c | uVar16;
          }
          else {
            iVar21 = param_1[3 - iVar6];
            if (local_78 <= local_64) {
              local_64 = local_78;
            }
            uVar17 = param_1[0x44e - iVar6];
            if ((int)uVar17 < iVar21) goto LAB_00233160;
LAB_00233460:
            uVar16 = 0;
            local_48 = local_7c;
          }
          uVar5 = param_1[0x5bd];
          uVar13 = *(uint *)(param_2 + 0x10);
          uVar25 = *(uint *)(param_2 + 0x18);
          uVar2 = *(uint *)(*(int *)(param_2 + 8) + (uVar13 >> 3));
          local_5c = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18) << (uVar13 & 7);
          uVar2 = LZCOUNT(local_5c | 1);
          uVar7 = (0x1f - uVar2) - uVar16;
          if (((int)uVar7 < 7) || ((int)uVar5 <= (int)(uVar2 + 1))) {
            bVar27 = (int)local_5c < 0;
            uVar7 = local_5c;
            if (!bVar27) {
              uVar7 = uVar5;
            }
            bVar28 = (int)uVar5 < 0;
            bVar26 = uVar7 == 0;
            if (!bVar26 && (!bVar27 && !bVar28)) {
              uVar2 = 1;
            }
            if (bVar26 || (bVar27 || bVar28)) {
              uVar2 = 0;
            }
            if (!bVar26 && (!bVar27 && !bVar28)) {
              uVar2 = 0;
              do {
                uVar7 = uVar13 + 1;
                uVar2 = uVar2 + 1;
                if (*(uint *)(param_2 + 0x14) <= uVar13) goto LAB_00233200;
                uVar13 = uVar7;
                if (uVar25 <= uVar7) {
                  uVar13 = uVar25;
                }
                uVar7 = *(uint *)(*(int *)(param_2 + 8) + (uVar13 >> 3));
                local_5c = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar13 & 7);
                bVar27 = local_5c == 0;
                if (-1 < (int)local_5c) {
                  bVar27 = uVar5 == uVar2;
                }
              } while (!bVar27 && (-1 < (int)local_5c && (int)uVar2 <= (int)uVar5));
            }
            uVar7 = uVar13 + 1;
            if (uVar25 <= uVar13 + 1) {
              uVar7 = uVar25;
            }
            if ((int)uVar2 < (int)(uVar5 - 1)) {
              if (uVar16 == 0) {
                uVar13 = 0;
                uVar5 = uVar7;
              }
              else {
                uVar13 = (local_5c << 1) >> (0x20 - uVar16 & 0xff);
                uVar5 = uVar7 + uVar16;
                if (uVar25 <= uVar7 + uVar16) {
                  uVar5 = uVar25;
                }
              }
              iVar3 = (uVar2 << (uVar16 & 0xff)) + uVar13;
              *(uint *)(param_2 + 0x10) = uVar5;
              goto LAB_0023343c;
            }
            if (uVar5 - 1 == uVar2) {
              uVar7 = uVar7 + param_1[0x5c0];
              iVar3 = ((local_5c << 1) >> (0x20U - param_1[0x5c0] & 0xff)) + 1;
              if (uVar25 <= uVar7) {
                uVar7 = uVar25;
              }
              *(uint *)(param_2 + 0x10) = uVar7;
              goto LAB_0023343c;
            }
LAB_00233200:
            uVar16 = 0;
          }
          else {
            uVar13 = ((uVar16 + 0x20) - (0x1f - uVar2)) + uVar13;
            iVar3 = (uVar2 - 1 << (uVar16 & 0xff)) + (local_5c >> (uVar7 & 0xff));
            if (uVar25 <= uVar13) {
              uVar13 = uVar25;
            }
            *(uint *)(param_2 + 0x10) = uVar13;
LAB_0023343c:
            if (iVar3 << 0x1f < 0) {
              uVar16 = -(iVar3 + 1 >> 1);
            }
            else {
              uVar16 = iVar3 >> 1;
            }
          }
          if ((local_48 == 0) && (param_1[0x172 - iVar6] * 2 <= (int)-uVar17)) {
            uVar16 = ~uVar16;
          }
          iVar3 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f);
          if (iVar3 < 0x10000) {
            iVar21 = iVar21 + iVar3;
            param_1[3 - iVar6] = iVar21;
            iVar8 = param_1[0x172 - iVar6];
            iVar3 = param_1[0x5c4] * uVar16;
            param_1[0x172 - iVar6] = iVar8 + iVar3;
            if (uVar17 == param_1[0x5be]) {
              uVar17 = (int)uVar17 >> 1;
              param_1[3 - iVar6] = iVar21 >> 1;
              param_1[0x172 - iVar6] = iVar8 + iVar3 >> 1;
            }
            iVar8 = param_1[0x172 - iVar6];
            iVar21 = uVar17 + 1;
            param_1[0x44e - iVar6] = iVar21;
            if ((int)~uVar17 < iVar8) {
              if ((iVar8 < 1) ||
                 (param_1[0x172 - iVar6] = iVar8 - iVar21 & iVar8 - iVar21 >> 0x1f, 0x7e < iVar14))
              goto LAB_002333c4;
              iVar3 = -iVar3;
              param_1[0x2e1 - iVar6] = iVar14 + 1;
            }
            else {
              iVar10 = -uVar17;
              if ((int)-uVar17 < iVar8 + iVar21) {
                iVar10 = iVar8 + iVar21;
              }
              param_1[0x172 - iVar6] = iVar10;
              if (iVar14 < -0x7f) {
LAB_002333c4:
                iVar3 = -iVar3;
              }
              else {
                iVar3 = -iVar3;
                param_1[0x2e1 - iVar6] = iVar14 + -1;
              }
            }
          }
          else {
            iVar3 = 0x10000;
          }
        }
        iVar3 = iVar3 + local_64;
LAB_00233064:
        iVar6 = param_7 + local_6c;
        if (local_7c != 0) goto LAB_002330e6;
        bVar12 = (byte)iVar3 & (byte)local_78;
      }
      *(byte *)(param_4 + local_6c) = bVar12;
      local_6c = iVar6;
    } while (iVar6 < param_6);
  }
  return;
}
