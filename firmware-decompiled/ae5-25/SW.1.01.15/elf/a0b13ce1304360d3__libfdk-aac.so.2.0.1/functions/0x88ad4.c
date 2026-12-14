// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_00087fd4、FUN_000880d0、FUN_00088100，操作全局量 LAB_00088bcc、LAB_000892ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088ad4
// 地址：0x88ad4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00088ad4(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,
                 int param_6,int param_7,int param_8,int param_9,int param_10,int *param_11,
                 uint param_12)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  short *psVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  short sVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  char cVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  undefined1 *puVar29;
  int iVar30;
  int local_2c4;
  int *local_2bc;
  int local_2b4;
  int local_2b0;
  int local_280;
  int local_270;
  int local_26c;
  int local_268;
  int local_264;
  int local_260;
  int *local_25c;
  int local_250;
  int local_228 [32];
  int local_1a8 [32];
  int local_128 [32];
  int local_a8 [33];

  iVar23 = *(int *)(param_9 + 0x1d80);
  iVar22 = param_5[0xc];
  local_2c4 = *param_3;
  local_280 = param_3[1];
  iVar2 = *param_5;
  uVar9 = (uint)(iVar23 == 0);
  local_264 = local_2c4;
  if (local_280 <= local_2c4) {
    local_264 = local_280;
  }
  iVar3 = *(int *)(param_9 + 0xaa0);
  if (param_10 == 2) {
    local_270 = *param_4;
    local_250 = param_4[1];
    *param_11 = 0;
    iVar11 = local_270;
    if (local_250 <= local_270) {
      iVar11 = local_250;
    }
    if (iVar11 <= local_264) {
      local_264 = iVar11;
    }
    local_264 = local_264 + -7;
    local_270 = local_270 - local_264;
    local_250 = local_250 - local_264;
  }
  else {
    local_264 = local_264 + -7;
    local_250 = 0;
    local_270 = 0;
  }
  local_280 = local_280 - local_264;
  local_2c4 = local_2c4 - local_264;
  if (0 < iVar2) {
    iVar11 = iVar3;
    if (iVar3 < 2) {
      iVar11 = 2;
    }
    local_260 = 0;
    local_26c = 0;
    local_25c = param_5 + 1;
    do {
      iVar28 = iVar3 * *local_25c;
      iVar12 = local_25c[6];
      iVar30 = local_25c[1] * iVar3;
      iVar14 = param_8 + iVar12 * 4;
      iVar15 = *(int *)(iVar14 + 8);
      uVar16 = 0x20 - LZCOUNT(iVar15);
      if (local_260 == iVar22 + -1) {
        if (0 < (iVar30 - iVar28) - iVar11) {
          iVar30 = iVar30 - iVar11;
        }
        if (0 < iVar15) goto LAB_00088bcc;
LAB_000892ee:
        if (*(int *)(param_8 + 0x44) != 0) {
          local_26c = local_26c - iVar15;
        }
      }
      else {
        if (iVar15 < 1) goto LAB_000892ee;
LAB_00088bcc:
        local_268 = 0;
        local_2b0 = 0;
        iVar21 = 0;
        local_2bc = local_128;
        do {
          iVar13 = *(int *)(iVar14 + 0x2c);
          iVar17 = iVar21 + 1;
          uVar25 = (uint)*(byte *)(iVar13 + iVar17);
          uVar26 = (uint)*(byte *)(iVar13 + iVar21);
          local_2b4 = uVar25 - uVar26;
          if (iVar12 == 1) {
            if ((iVar21 == 0) && (1 < local_2b4)) {
              uVar26 = uVar26 + 1;
              local_2b4 = uVar25 - uVar26;
            }
            iVar13 = *(int *)(param_9 + 0x1cc4);
            *local_2bc = 0;
            if ((iVar13 == 0) || (*(char *)(param_9 + 0x1cc8 + iVar21) == '\0')) goto LAB_00088c14;
            iVar13 = *(int *)(param_9 + 0xa84);
            *local_2bc = 1;
            iVar13 = iVar13 << (param_12 & 0xff);
            if (iVar30 <= iVar13) {
              iVar13 = iVar30;
            }
LAB_00088cd8:
            local_a8[iVar21] = iVar30 - iVar28;
            if (uVar26 < uVar25) {
              iVar20 = 0;
              uVar27 = uVar26;
              do {
                uVar18 = uVar27 + 1;
                iVar4 = FUN_00087fd4(uVar27,uVar18,iVar28,iVar30,iVar13,param_1,param_12,local_2c4,
                                     local_280);
                if (iVar20 < iVar4) {
                  iVar20 = iVar4;
                }
                uVar27 = uVar18;
              } while (uVar18 != uVar25);
            }
            else {
              iVar20 = 0;
            }
            if (local_2b4 < 3) {
              if (local_2b4 == 2) {
                iVar20 = iVar20 >> 1;
              }
            }
            else {
              iVar20 = FUN_000880d0(iVar20);
            }
            if (param_10 == 2) {
              iVar4 = 0;
              if (uVar26 < uVar25) {
                do {
                  uVar27 = uVar26 + 1;
                  iVar5 = FUN_00087fd4(uVar26,uVar27,iVar28,iVar30,iVar13,param_2,param_12,local_270
                                       ,local_250);
                  if (iVar4 < iVar5) {
                    iVar4 = iVar5;
                  }
                  uVar26 = uVar27;
                } while (uVar27 != uVar25);
              }
              if (local_2b4 < 3) {
                if (local_2b4 == 2) {
                  iVar4 = iVar4 >> 1;
                }
              }
              else {
                iVar4 = FUN_000880d0(iVar4);
              }
              goto LAB_00088d88;
            }
LAB_00088c5a:
            iVar4 = 0;
          }
          else {
            if ((iVar21 == 0) && (2 < local_2b4)) {
              uVar26 = uVar26 + 1;
              local_2b4 = uVar25 - uVar26;
            }
            pbVar8 = (byte *)0x0;
            iVar13 = *(int *)(param_9 + 0x1cc4);
            *local_2bc = 0;
            if (iVar13 == 0) {
LAB_00088c14:
              iVar13 = *(int *)(param_9 + 0xa84) << (param_12 & 0xff);
              if (iVar30 <= iVar13) {
                iVar13 = iVar30;
              }
            }
            else {
              pbVar6 = *(byte **)(param_8 + 0x30);
              bVar1 = *(byte *)(*(int *)(param_8 + 0x2c) + iVar21);
              if (*pbVar6 < bVar1) {
                pbVar10 = pbVar6;
                do {
                  pbVar8 = pbVar10 + (1 - (int)pbVar6);
                  pbVar10 = pbVar10 + 1;
                } while (*pbVar10 < bVar1);
              }
              bVar1 = *(byte *)(*(int *)(param_8 + 0x2c) + iVar17);
              if (bVar1 <= *pbVar6) goto LAB_00088c14;
              iVar13 = 0;
              do {
                iVar20 = iVar13;
                pbVar6 = pbVar6 + 1;
                iVar13 = iVar20 + 1;
              } while (*pbVar6 < bVar1);
              if (iVar13 <= (int)pbVar8) goto LAB_00088c14;
              pbVar8 = pbVar8 + param_9 + 0x1cc8;
              do {
                pbVar6 = pbVar8 + 1;
                if (*pbVar8 != 0) {
                  *local_2bc = 1;
                }
                pbVar8 = pbVar6;
              } while ((int)(pbVar6 + (-0x1cc9 - param_9)) < iVar20);
              iVar13 = *(int *)(param_9 + 0xa84) << (param_12 & 0xff);
              if (iVar30 <= iVar13) {
                iVar13 = iVar30;
              }
              if (*local_2bc != 0) goto LAB_00088cd8;
            }
            local_a8[iVar21] = local_2b4 * (iVar30 - iVar28);
            iVar20 = FUN_00087fd4(uVar26,uVar25,iVar28,iVar30,iVar13,param_1,param_12,local_2c4,
                                  local_280);
            if (param_10 != 2) goto LAB_00088c5a;
            iVar4 = FUN_00087fd4(uVar26,uVar25,iVar28,iVar30,iVar13,param_2,param_12,local_270,
                                 local_250);
LAB_00088d88:
            local_268 = local_268 + (iVar4 >> (uVar16 & 0xff));
          }
          local_228[iVar21] = iVar20;
          local_2b0 = local_2b0 + (iVar20 >> (uVar16 & 0xff));
          local_1a8[iVar21] = iVar4;
          local_2bc = local_2bc + 1;
          iVar21 = iVar17;
        } while (iVar15 != iVar17);
        iVar14 = 0;
        puVar29 = (undefined1 *)(local_26c + -1 + param_6);
        do {
          while( true ) {
            iVar28 = local_228[iVar14];
            iVar30 = local_1a8[iVar14];
            if ((local_128[iVar14] != 0) || (*(char *)(param_9 + 0x1eb4) == '\0')) break;
            if (0 < iVar28) {
              iVar28 = FUN_00088100(iVar28,local_2b0,uVar16,iVar15);
              iVar21 = 0;
              if (param_10 != 2) goto LAB_00088ed2;
LAB_0008923e:
              iVar21 = iVar28;
              if (0 < iVar30) {
                iVar30 = FUN_00088100(iVar30,local_268,uVar16,iVar15);
              }
LAB_00089250:
              iVar28 = iVar21 + iVar30 >> 1;
              goto LAB_00088ed2;
            }
            if (param_10 == 2) goto LAB_0008923e;
            puVar29[1] = 0;
LAB_00088ea8:
            puVar29 = puVar29 + 1;
            iVar14 = iVar14 + 1;
            if (iVar15 == iVar14) goto LAB_000890ce;
          }
          iVar21 = iVar28;
          if (param_10 == 2) goto LAB_00089250;
          iVar21 = 0;
LAB_00088ed2:
          if (iVar28 < 1) {
            uVar26 = 0;
          }
          else {
            iVar13 = iVar28 << (LZCOUNT(iVar28) - 1U & 0xff);
            if (iVar13 < 1) {
              iVar13 = -0x80000000;
            }
            else {
              iVar17 = -0x80000000 - (iVar13 << (LZCOUNT(iVar13) - 1U & 0xff));
              uVar25 = 1 - LZCOUNT(iVar13);
              sVar19 = -0x8000;
              uVar26 = 0;
              iVar13 = iVar17;
              psVar7 = &DAT_000c21d2;
              while( true ) {
                uVar26 = (uint)((uint6)((int6)iVar13 * (int6)sVar19 + (int6)(int)uVar26 * 0x10000)
                               >> 0x10);
                iVar13 = (int)((ulonglong)((longlong)iVar13 * (longlong)iVar17) >> 0x20) << 1;
                if (psVar7 == (short *)&DAT_000c21e4) break;
                sVar19 = *psVar7;
                psVar7 = psVar7 + 1;
              }
              iVar13 = (int)((longlong)(int)uVar26 * 0x71547653 + ((ulonglong)uVar26 << 0x20) >>
                            0x20);
              if (uVar25 == 0) {
                uVar26 = 5;
              }
              else {
                if ((int)uVar25 < 0) {
                  uVar26 = ~uVar25;
                }
                else {
                  uVar26 = uVar25;
                }
                iVar17 = LZCOUNT(uVar26);
                iVar13 = (iVar13 >> (0x20U - iVar17 & 0xff)) + (uVar25 << (iVar17 - 2U & 0xff));
                if (0 < (int)(0x1bU - iVar17)) {
                  iVar13 = iVar13 << (0x1bU - iVar17 & 0xff);
                  goto LAB_00089184;
                }
                uVar26 = iVar17 - 0x1b;
              }
              iVar13 = iVar13 >> (uVar26 & 0xff);
            }
LAB_00089184:
            iVar17 = local_a8[iVar14] * 0x400000;
            if (iVar17 < 1) {
              iVar17 = -0x80000000;
            }
            else {
              iVar20 = -0x80000000 - (iVar17 << (LZCOUNT(iVar17) - 1U & 0xff));
              uVar25 = 1 - LZCOUNT(iVar17);
              sVar19 = -0x8000;
              uVar26 = 0;
              iVar17 = iVar20;
              psVar7 = &DAT_000c21d2;
              while( true ) {
                uVar26 = (uint)((uint6)((int6)iVar17 * (int6)sVar19 + (int6)(int)uVar26 * 0x10000)
                               >> 0x10);
                iVar17 = (int)((ulonglong)((longlong)iVar17 * (longlong)iVar20) >> 0x20) << 1;
                if (psVar7 == (short *)&DAT_000c21e4) break;
                sVar19 = *psVar7;
                psVar7 = psVar7 + 1;
              }
              iVar17 = (int)((longlong)(int)uVar26 * 0x71547653 + ((ulonglong)uVar26 << 0x20) >>
                            0x20);
              if (uVar25 == 0) {
                uVar26 = 5;
              }
              else {
                if ((int)uVar25 < 0) {
                  uVar26 = ~uVar25;
                }
                else {
                  uVar26 = uVar25;
                }
                iVar20 = LZCOUNT(uVar26);
                iVar17 = (iVar17 >> (0x20U - iVar20 & 0xff)) + (uVar25 << (iVar20 - 2U & 0xff));
                if (0 < (int)(0x1bU - iVar20)) {
                  iVar17 = iVar17 << (0x1bU - iVar20 & 0xff);
                  goto LAB_0008921a;
                }
                uVar26 = iVar20 - 0x1b;
              }
              iVar17 = iVar17 >> (uVar26 & 0xff);
            }
LAB_0008921a:
            uVar26 = ((LZCOUNT(iVar28) - 1U) + local_264) * -0x1000000 + 0x1d000000 +
                     (iVar13 - iVar17 >> 1);
            uVar26 = uVar26 & ~((int)uVar26 >> 0x1f);
          }
          if (0x40000000 >> uVar9 <= (int)uVar26) {
            uVar26 = 0x40000000 >> uVar9;
          }
          puVar29[1] = (char)(((int)uVar26 >> (0x17 - uVar9 & 0xff)) + 1 >> 1);
          if (param_10 != 2) goto LAB_00088ea8;
          if (iVar21 < 1) {
            iVar21 = 1;
          }
          if (iVar30 < 1) {
            iVar30 = 1;
          }
          iVar28 = iVar21 << (LZCOUNT(iVar21) - 1U & 0xff);
          if (iVar28 < 1) {
            iVar28 = -0x80000000;
          }
          else {
            uVar25 = 1 - LZCOUNT(iVar28);
            iVar13 = -0x80000000 - (iVar28 << (LZCOUNT(iVar28) - 1U & 0xff));
            sVar19 = -0x8000;
            uVar26 = 0;
            psVar7 = &DAT_000c21d2;
            iVar28 = iVar13;
            while( true ) {
              uVar26 = (uint)((uint6)((int6)iVar28 * (int6)sVar19 + (int6)(int)uVar26 * 0x10000) >>
                             0x10);
              iVar28 = (int)((ulonglong)((longlong)iVar28 * (longlong)iVar13) >> 0x20) << 1;
              if (psVar7 == (short *)&DAT_000c21e4) break;
              sVar19 = *psVar7;
              psVar7 = psVar7 + 1;
            }
            iVar28 = (int)((longlong)(int)uVar26 * 0x71547653 + ((ulonglong)uVar26 << 0x20) >> 0x20)
            ;
            if (uVar25 == 0) {
              uVar26 = 5;
            }
            else {
              if ((int)uVar25 < 0) {
                uVar26 = ~uVar25;
              }
              else {
                uVar26 = uVar25;
              }
              iVar13 = LZCOUNT(uVar26);
              iVar28 = (iVar28 >> (0x20U - iVar13 & 0xff)) + (uVar25 << (iVar13 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar13)) {
                iVar28 = iVar28 << (0x1bU - iVar13 & 0xff);
                goto LAB_00088fa8;
              }
              uVar26 = iVar13 - 0x1b;
            }
            iVar28 = iVar28 >> (uVar26 & 0xff);
          }
LAB_00088fa8:
          iVar13 = iVar30 << (LZCOUNT(iVar30) - 1U & 0xff);
          if (iVar13 < 1) {
            iVar13 = -0x80000000;
          }
          else {
            iVar17 = -0x80000000 - (iVar13 << (LZCOUNT(iVar13) - 1U & 0xff));
            uVar25 = 1 - LZCOUNT(iVar13);
            sVar19 = -0x8000;
            uVar26 = 0;
            psVar7 = &DAT_000c21d2;
            iVar13 = iVar17;
            while( true ) {
              uVar26 = (uint)((uint6)((int6)iVar13 * (int6)sVar19 + (int6)(int)uVar26 * 0x10000) >>
                             0x10);
              iVar13 = (int)((ulonglong)((longlong)iVar13 * (longlong)iVar17) >> 0x20) << 1;
              if (psVar7 == (short *)&DAT_000c21e4) break;
              sVar19 = *psVar7;
              psVar7 = psVar7 + 1;
            }
            iVar13 = (int)((longlong)(int)uVar26 * 0x71547653 + ((ulonglong)uVar26 << 0x20) >> 0x20)
            ;
            if (uVar25 == 0) {
              uVar26 = 5;
            }
            else {
              if ((int)uVar25 < 0) {
                uVar26 = ~uVar25;
              }
              else {
                uVar26 = uVar25;
              }
              iVar17 = LZCOUNT(uVar26);
              iVar13 = (iVar13 >> (0x20U - iVar17 & 0xff)) + (uVar25 << (iVar17 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar17)) {
                iVar13 = iVar13 << (0x1bU - iVar17 & 0xff);
                goto LAB_0008902c;
              }
              uVar26 = iVar17 - 0x1b;
            }
            iVar13 = iVar13 >> (uVar26 & 0xff);
          }
LAB_0008902c:
          iVar17 = *(int *)(param_9 + 0x1d80);
          iVar28 = ((iVar28 - iVar13) + (LZCOUNT(iVar21) - LZCOUNT(iVar30)) * -0x2000000 >>
                   (0x18 - uVar9 & 0xff)) + 1 >> 1;
          if (iVar28 < 1) {
            iVar28 = -iVar28;
            cVar24 = -1;
          }
          else {
            cVar24 = '\x01';
          }
          uVar26 = (uint)(byte)(&DAT_000c21e4)[iVar17];
          if (uVar26 == 0) {
            iVar30 = 0x7fffffff;
            uVar25 = 0;
          }
          else {
            uVar25 = 0;
            iVar30 = 0x7fffffff;
            uVar27 = 0;
            pbVar8 = (byte *)((int)&DAT_000c21b8 + iVar17 * 10 + 3);
            do {
              pbVar8 = pbVar8 + 1;
              iVar21 = iVar28 - (uint)*pbVar8;
              if (iVar21 < 0) {
                iVar21 = -iVar21;
              }
              if (iVar21 < iVar30) {
                uVar25 = uVar27 & 0xff;
                iVar30 = iVar21;
              }
              uVar27 = uVar27 + 1;
            } while (uVar27 != uVar26);
          }
          *(char *)(param_7 + local_26c + iVar14) =
               cVar24 * *(char *)((int)&DAT_000c21a8 + uVar25 + iVar17 * 10 + 0x14) +
               *(char *)((int)&DAT_000c21a8 + uVar26 + iVar17 * 10 + 0x13);
          iVar14 = iVar14 + 1;
          if (iVar30 < *param_11) {
            iVar30 = *param_11;
          }
          *param_11 = iVar30;
          puVar29 = puVar29 + 1;
        } while (iVar15 != iVar14);
LAB_000890ce:
        local_26c = local_26c + iVar15;
        if (*(int *)(param_8 + 0x44) != 0) {
          local_26c = local_26c - iVar15;
          iVar14 = local_26c;
          do {
            while (iVar28 = iVar14, iVar12 != 1) {
LAB_00089298:
              bVar1 = *(byte *)(param_6 + iVar28);
              *(byte *)(param_6 + iVar28) = bVar1 & ~((char)bVar1 >> 0x1f);
              iVar14 = iVar28 + 1;
              if (iVar28 + 1 == local_26c + iVar15) goto LAB_000892d0;
            }
            cVar24 = *(char *)((0xa50 - local_26c) + param_9 + iVar28);
            if (cVar24 == '\0') goto LAB_00089298;
            bVar1 = *(char *)(param_6 + iVar28) - ('\x02' - (char)iVar23) * cVar24;
            *(byte *)(param_6 + iVar28) = bVar1;
            *(byte *)(param_6 + iVar28) = bVar1 & ~((char)bVar1 >> 0x1f);
            iVar14 = iVar28 + 1;
          } while (iVar28 + 1 != local_26c + iVar15);
LAB_000892d0:
          local_26c = iVar28 + 1;
        }
      }
      local_260 = local_260 + 1;
      local_25c = local_25c + 1;
    } while (iVar2 != local_260);
  }
  return;
}
