// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0009a1a4、FUN_000241c0，操作全局量 DAT_000ac40c、DAT_000ac3b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023174
// 地址：0x23174
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00023174(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  short sVar10;
  short sVar11;
  undefined4 uVar12;
  undefined2 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  short sVar16;
  undefined2 *puVar17;
  uint uVar18;
  byte *pbVar20;
  byte *pbVar19;
  int iVar21;
  undefined1 *puVar22;
  char cVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined1 *puVar27;
  int iVar28;
  int iVar29;
  undefined2 *puVar30;
  uint uVar31;
  short *psVar32;
  short *psVar33;
  short sVar34;
  int iVar35;
  int iVar36;
  char *pcVar37;
  ushort *puVar38;
  int iVar39;
  ushort uVar40;
  undefined4 *puVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  bool bVar46;
  bool bVar47;
  undefined4 *local_58;
  int local_54;
  int local_50;
  ushort *local_4c;
  int local_48;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar35 = *(int *)(param_1 + 0x544);
  iVar29 = *(int *)(param_1 + 0x540);
  iVar28 = iVar35 + 0x4fe8;
  *(undefined1 *)(iVar29 + 0x877) = 0;
  *(undefined2 *)(iVar35 + 0x5034) = 0;
  *(undefined1 *)(iVar35 + 0x5036) = 0;
  puVar30 = (undefined2 *)(iVar29 + -2);
  *(undefined1 *)(iVar35 + 0x5038) = 0;
  *(undefined4 *)(iVar35 + 0x5048) = 0;
  *(undefined4 *)(iVar35 + 0x504c) = 0x51ffae1;
  *(undefined4 *)(iVar35 + 0x5050) = 0x51ffae1;
  *(undefined4 **)(iVar35 + 0x5030) = &DAT_000ac40c;
  puVar17 = (undefined2 *)(iVar35 + 0x5052);
  *(undefined **)(iVar35 + 0x502c) = &DAT_000ac3b4;
  do {
    puVar17[0x81] = 0;
    puVar17[0x101] = 0;
    puVar17 = puVar17 + 1;
    *puVar17 = 0;
    puVar30 = puVar30 + 1;
    *puVar30 = 0;
  } while ((undefined2 *)(iVar35 + 0x5152) != puVar17);
  if (param_3[9] == 0) {
    FUN_0009a184(param_3 + 2,param_3[1]);
    iVar29 = param_3[9];
LAB_000233ea:
    local_58 = param_3 + 2;
    *param_3 = 0;
    param_3[1] = 0;
    if (iVar29 == 0) {
      FUN_0009a184(local_58,0);
    }
  }
  else if (param_3[1] != 0) {
    FUN_00099f5c(param_3 + 2,*param_3);
    iVar29 = param_3[9];
    goto LAB_000233ea;
  }
  local_58 = param_3 + 2;
  *param_3 = 0;
  param_3[1] = 0;
  uVar12 = FUN_0009a1c8(local_58);
  uVar15 = param_3[1];
  uVar31 = (uint)*(short *)(iVar35 + 0x4ff0);
  uVar18 = param_3[9];
  *(undefined4 *)(iVar35 + 0x5020) = 0;
  *(uint *)(iVar35 + 0x5024) = uVar31 - 1;
  *(undefined4 *)(iVar35 + 0x501c) = uVar12;
  if (uVar31 < uVar15) {
    if (uVar18 != 0) goto LAB_000237d6;
    iVar24 = *(int *)(iVar35 + 0x4ff8);
    iVar29 = uVar15 - uVar31;
    param_3[1] = iVar29;
    if (iVar24 != 0) goto LAB_00023f1c;
LAB_00023252:
    FUN_0009a184(local_58,iVar29,0);
  }
  else {
    if (uVar18 == 0) {
      FUN_0009a184(local_58);
      uVar18 = param_3[9];
    }
    else {
LAB_000237d6:
      if (uVar15 != 0) {
        FUN_00099f5c(local_58,*param_3,uVar15);
        uVar18 = param_3[9];
      }
    }
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0009a1a4(local_58,uVar31,uVar18 & 0xff);
    if (*(int *)(iVar35 + 0x4ff8) != 0) {
      if (param_3[9] == 0) {
        iVar29 = param_3[1];
LAB_00023f1c:
        FUN_0009a184(local_58,iVar29,0);
        iVar29 = param_3[9];
LAB_00023e4c:
        iVar24 = *(int *)(iVar35 + 0x501c);
        *param_3 = 0;
        param_3[1] = 0;
        if (iVar29 == 0) {
          FUN_0009a184(local_58,0);
        }
      }
      else {
        if (param_3[1] != 0) {
          FUN_00099f5c(local_58,*param_3);
          iVar29 = param_3[9];
          goto LAB_00023e4c;
        }
        iVar24 = *(int *)(iVar35 + 0x501c);
      }
      *param_3 = 0;
      param_3[1] = 0;
      iVar29 = FUN_0009a1c8(local_58);
      uVar15 = param_3[1];
      uVar31 = (uint)*(short *)(iVar35 + 0x4ffc);
      uVar18 = param_3[9];
      *(int *)(iVar35 + 0x5028) = iVar24 - iVar29;
      if (uVar31 < uVar15) {
        if (uVar18 == 0) {
          iVar29 = uVar15 - uVar31;
          param_3[1] = iVar29;
          goto LAB_00023252;
        }
LAB_00023ee8:
        if (uVar15 != 0) {
          FUN_00099f5c(local_58,*param_3,uVar15);
          uVar18 = param_3[9];
        }
      }
      else {
        if (uVar18 != 0) goto LAB_00023ee8;
        FUN_0009a184(local_58);
        uVar18 = param_3[9];
      }
      *param_3 = 0;
      param_3[1] = 0;
      FUN_0009a1a4(local_58,uVar31,uVar18 & 0xff);
    }
    iVar29 = param_3[1];
    if (param_3[9] == 0) goto LAB_00023252;
    if (iVar29 != 0) {
      FUN_00099f5c(local_58,*param_3,iVar29);
    }
  }
  iVar24 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  iVar29 = FUN_0009a1c8(local_58);
  if (*(int *)(iVar35 + 0x4ff8) != 0) {
    iVar36 = *(int *)(param_1 + 0x544);
    if (*(short *)(iVar35 + 0x4ffc) < 1) {
      cVar23 = '\0';
    }
    else {
      do {
        puVar41 = *(undefined4 **)(iVar35 + 0x5030);
        uVar12 = *puVar41;
        iVar39 = 0x13;
        while( true ) {
          uVar14 = FUN_000241c0(param_3,*(undefined4 *)(iVar35 + 0x501c),iVar35 + 0x5028,0);
          FUN_00014c7c(uVar14,uVar12,&local_30,local_2c);
          if (local_2c[0] << 0x15 < 0) break;
          bVar47 = iVar39 == 0;
          uVar12 = puVar41[local_30];
          iVar39 = iVar39 + -1;
          if (bVar47) goto LAB_00023d16;
        }
        sVar34 = (short)iVar39 + *(short *)(iVar35 + 0x4ffc) + -0x14;
        *(short *)(iVar35 + 0x4ffc) = sVar34;
        if ((sVar34 < 0) || ((char)local_2c[0] < '\0')) {
LAB_00023d16:
          *(char *)(iVar35 + 0x5036) = (char)iVar24;
          *(uint *)(iVar35 + 0x5048) = *(uint *)(iVar35 + 0x5048) | 0x80000000;
          goto LAB_00023270;
        }
        *(short *)(iVar36 + 0x5054 + iVar24 * 2) = (short)(char)local_2c[0];
        cVar23 = (char)iVar24 + '\x01';
        iVar24 = (int)cVar23;
      } while (0 < *(short *)(iVar35 + 0x4ffc));
    }
    *(char *)(iVar35 + 0x5036) = cVar23;
  }
LAB_00023270:
  iVar36 = *(int *)(param_1 + 0x544);
  bVar1 = *(byte *)(*(int *)(param_1 + 0x540) + 0x564);
  iVar24 = 0;
  *(int *)(iVar35 + 0x500c) = iVar35 + 0x5008;
  *(int *)(iVar35 + 0x5010) = iVar35 + 0x5020;
  uVar4 = bVar1 - 100;
  *(undefined1 *)(iVar35 + 0x5034) = 0;
  sVar34 = bVar1 - 0x1be;
  *(undefined1 *)(iVar35 + 0x5018) = 0;
  *(undefined2 *)(iVar35 + 0x503c) = 0;
  *(undefined2 *)(iVar35 + 0x5040) = 0;
  psVar32 = (short *)(iVar36 + 0x5054);
  *(undefined2 *)(iVar35 + 0x5044) = 0;
  *(undefined1 *)(iVar35 + 0x5037) = 0;
  *(undefined2 *)(iVar35 + 0x5038) = 0;
  if (*(byte *)(iVar35 + 0x5014) != 0) {
    uVar15 = (uint)*(byte *)(iVar35 + 0x5015);
    do {
      if (uVar15 != 0) {
        pbVar20 = (byte *)(iVar24 + 0x200 + *(int *)(param_1 + 0x540));
        do {
          pbVar19 = pbVar20 + 1;
          if (*pbVar20 - 0xe < 2) {
            *(undefined1 *)(iVar35 + 0x5038) = 1;
            break;
          }
          pbVar20 = pbVar19;
        } while ((byte *)(*(int *)(param_1 + 0x540) + 0x200 + uVar15 + iVar24) != pbVar19);
      }
      iVar24 = iVar24 + 0x10;
    } while ((uint)*(byte *)(iVar35 + 0x5014) * 0x10 != iVar24);
    local_4c = (ushort *)(iVar36 + 0x5154);
    pcVar37 = (char *)(iVar35 + 0x5034);
    local_34 = 0;
    local_50 = 0;
    local_48 = param_1 + 4;
    uVar40 = 0xff9c;
    do {
      if (uVar15 != 0) {
        local_54 = 0;
        iVar24 = local_50 << 4;
        puVar38 = local_4c;
        do {
          local_34 = iVar24;
          bVar1 = *(byte *)(*(int *)(param_1 + 0x540) + local_34 + 0x200);
          uVar15 = (uint)bVar1;
          uVar3 = (undefined2)local_34;
          if (uVar15 == 0xd) {
            if (*(char *)(iVar35 + 0x5037) == '\0') {
              *(char *)(iVar35 + 0x5017) = (char)local_34;
              sVar34 = sVar34 + (short)*(undefined4 *)(iVar35 + 0x4ff4);
              *(undefined1 *)(iVar35 + 0x5037) = 1;
              *puVar38 = sVar34 + 100;
              *(short *)(iVar35 + 0x5040) = sVar34;
            }
            else {
              iVar24 = FUN_00022df0(param_3,iVar28);
              if (iVar24 < 0) goto LAB_0002350e;
              sVar10 = (short)iVar24 + -7;
              psVar33 = psVar32;
              if (sVar10 == -7 || sVar10 == 7) {
                if (*(short *)(iVar35 + 0x4ffc) != 0) goto LAB_0002350e;
                psVar33 = psVar32 + 1;
                if (sVar10 == -7) {
                  sVar10 = -7 - *psVar32;
                }
                else {
                  sVar10 = sVar10 + *psVar32;
                }
                *pcVar37 = *pcVar37 + '\x01';
                if (*(short *)(iVar35 + 0x5052) == 0x51f) {
                  *(undefined2 *)(iVar35 + 0x5052) = uVar3;
                }
              }
              sVar34 = sVar34 + sVar10;
              *puVar38 = sVar34 + 100;
              *(short *)(iVar35 + 0x5040) = sVar34;
              psVar32 = psVar33;
            }
            *(undefined1 *)(local_48 + local_54) = 1;
          }
          else if (uVar15 < 0xe) {
            if (uVar15 != 0) goto LAB_000234b0;
            *puVar38 = (ushort)bVar1;
          }
          else if (uVar15 - 0xe < 2) {
            iVar24 = FUN_00022df0(param_3,iVar28);
            if (iVar24 < 0) goto LAB_0002350e;
            sVar10 = (short)iVar24 + -7;
            psVar33 = psVar32;
            if (sVar10 == -7 || sVar10 == 7) {
              if (*(short *)(iVar35 + 0x4ffc) != 0) goto LAB_0002350e;
              psVar33 = psVar32 + 1;
              if (sVar10 == -7) {
                sVar10 = -7 - *psVar32;
              }
              else {
                sVar10 = sVar10 + *psVar32;
              }
              *pcVar37 = *pcVar37 + '\x01';
              if (*(short *)(iVar35 + 0x5052) == 0x51f) {
                *(undefined2 *)(iVar35 + 0x5052) = uVar3;
              }
            }
            uVar40 = sVar10 + uVar40;
            *puVar38 = uVar40;
            *(ushort *)(iVar35 + 0x5044) = uVar40;
            psVar32 = psVar33;
          }
          else {
LAB_000234b0:
            *(undefined1 *)(iVar35 + 0x5039) = 1;
            iVar24 = FUN_00022df0(param_3,iVar28);
            if (iVar24 < 0) {
LAB_0002350e:
              cVar23 = *(char *)(iVar35 + 0x5038);
              iVar24 = *(int *)(iVar35 + 0x5004);
              *(undefined2 *)(iVar35 + 0x504e) = uVar3;
              goto LAB_00023522;
            }
            sVar10 = (short)iVar24 + -7;
            if (sVar10 == -7 || sVar10 == 7) {
              if (*(short *)(iVar35 + 0x4ffc) != 0) goto LAB_0002350e;
              psVar33 = psVar32 + 1;
              if (sVar10 == -7) {
                sVar10 = -7 - *psVar32;
              }
              else {
                sVar10 = sVar10 + *psVar32;
              }
              *pcVar37 = *pcVar37 + '\x01';
              psVar32 = psVar33;
              if (*(short *)(iVar35 + 0x5052) == 0x51f) {
                *(undefined2 *)(iVar35 + 0x5052) = uVar3;
              }
            }
            uVar4 = uVar4 + sVar10;
            *puVar38 = uVar4;
            *(ushort *)(iVar35 + 0x503c) = uVar4;
          }
          puVar38 = puVar38 + 1;
          local_54 = local_54 + 1;
          iVar24 = local_34 + 1;
        } while (local_54 < (int)(uint)*(byte *)(iVar35 + 0x5015));
      }
      local_50 = local_50 + 1;
      local_48 = local_48 + 0x10;
      local_4c = local_4c + 0x10;
      if ((int)(uint)*(byte *)(iVar35 + 0x5014) <= local_50) goto LAB_0002404a;
      uVar15 = (uint)*(byte *)(iVar35 + 0x5015);
    } while( true );
  }
LAB_00024030:
  iVar24 = *(int *)(iVar35 + 0x5004);
  cVar23 = '\0';
LAB_00023522:
  iVar36 = *(int *)(param_1 + 0x544);
  *(int *)(iVar35 + 0x500c) = iVar35 + 0x500a;
  *(int *)(iVar35 + 0x5010) = iVar35 + 0x5024;
  sVar34 = (short)iVar24 + -100;
  *(undefined1 *)(iVar35 + 0x5035) = 0;
  *(undefined1 *)(iVar35 + 0x5018) = 1;
  sVar10 = (short)*(undefined4 *)(iVar35 + 0x5000) + *(short *)(iVar35 + 0x4fec) + -0x1be;
  sVar16 = *(short *)(iVar35 + 0x4fec) + -100;
  iVar24 = iVar36 + 0x5054;
  iVar39 = *(byte *)(iVar35 + 0x5036) + 0x7fffffff;
  iVar36 = iVar36 + 0x5254;
  psVar32 = (short *)(iVar24 + iVar39 * 2);
  *(undefined2 *)(iVar35 + 0x503a) = 0;
  *(undefined2 *)(iVar35 + 0x503e) = 0;
  *(undefined2 *)(iVar35 + 0x5042) = 0;
  if (cVar23 == '\0') {
LAB_0002359a:
    local_50 = (int)(short)(*(byte *)(iVar35 + 0x5014) - 1);
    if (*(byte *)(iVar35 + 0x5014) == 0) {
      iVar24 = *(int *)(param_1 + 0x540);
    }
    else {
      iVar24 = *(int *)(param_1 + 0x540);
      pcVar37 = (char *)(iVar35 + 0x5035);
      do {
        uVar15 = *(byte *)(iVar35 + 0x5015) - 1;
        if (*(byte *)(iVar35 + 0x5015) != 0) {
          uVar18 = (uVar15 & 0xffff) + local_50 * 0x10;
          do {
            uVar31 = uVar18 & 0xffff;
            iVar25 = (int)(short)uVar18;
            iVar39 = 1;
            if ((uVar15 == 0) && (iVar39 = 1, *(char *)(iVar35 + 0x5014) != '\x01')) {
              iVar39 = 0x11 - (uint)*(byte *)(iVar35 + 0x5015);
            }
            bVar1 = *(byte *)(iVar24 + uVar31 + 0x200);
            uVar18 = (uint)bVar1;
            if (uVar18 == 0xd) {
              if (uVar31 == *(byte *)(iVar35 + 0x5017)) {
                sVar11 = (short)*(undefined4 *)(iVar35 + 0x4ff4) + -0x1be +
                         (ushort)*(byte *)(iVar24 + 0x564);
                *(short *)(iVar36 + uVar31 * 2) = sVar11;
                *(short *)(iVar35 + 0x503e) = sVar11;
              }
              else {
                iVar24 = FUN_00022df0(param_3,iVar28);
                if (iVar24 < 0) {
LAB_00023eb6:
                  *(short *)(iVar36 + iVar25 * 2) = sVar10;
                  iVar24 = *(int *)(param_1 + 0x540);
                  *(ushort *)(iVar35 + 0x504c) =
                       (ushort)(uVar31 - iVar39) & ~(ushort)((int)(uVar31 - iVar39) >> 0x1f);
                  goto LAB_00023834;
                }
                sVar11 = (short)iVar24 + -7;
                if (sVar11 == -7 || sVar11 == 7) {
                  if (*(short *)(iVar35 + 0x4ffc) != 0) goto LAB_00023eb6;
                  psVar33 = psVar32 + -1;
                  if (sVar11 == -7) {
                    sVar11 = -7 - *psVar32;
                  }
                  else {
                    sVar11 = sVar11 + *psVar32;
                  }
                  *pcVar37 = *pcVar37 + '\x01';
                  psVar32 = psVar33;
                  if (*(short *)(iVar35 + 0x5050) == -0x51f) {
                    *(ushort *)(iVar35 + 0x5050) =
                         (ushort)(uVar31 - iVar39) & ~(ushort)((int)(uVar31 - iVar39) >> 0x1f);
                  }
                }
                *(short *)(iVar36 + uVar31 * 2) = sVar10;
                iVar24 = *(int *)(param_1 + 0x540);
                *(short *)(iVar35 + 0x503e) = sVar10 - sVar11;
                sVar10 = sVar10 - sVar11;
              }
            }
            else {
              if (uVar18 < 0xe) {
                if (uVar18 == 0) {
                  *(ushort *)(iVar36 + uVar31 * 2) = (ushort)bVar1;
                  goto LAB_000235f8;
                }
              }
              else if (uVar18 - 0xe < 2) {
                iVar24 = FUN_00022df0(param_3,iVar28);
                if (-1 < iVar24) {
                  sVar11 = (short)iVar24 + -7;
                  psVar33 = psVar32;
                  if (sVar11 == -7 || sVar11 == 7) {
                    if (*(short *)(iVar35 + 0x4ffc) != 0) goto LAB_00023bb4;
                    psVar33 = psVar32 + -1;
                    if (sVar11 == -7) {
                      sVar11 = -7 - *psVar32;
                    }
                    else {
                      sVar11 = sVar11 + *psVar32;
                    }
                    *pcVar37 = *pcVar37 + '\x01';
                    if (*(short *)(iVar35 + 0x5050) == -0x51f) {
                      *(ushort *)(iVar35 + 0x5050) =
                           (ushort)(uVar31 - iVar39) & ~(ushort)((int)(uVar31 - iVar39) >> 0x1f);
                    }
                  }
                  *(short *)(iVar36 + uVar31 * 2) = sVar34;
                  iVar24 = *(int *)(param_1 + 0x540);
                  *(short *)(iVar35 + 0x5042) = sVar34 - sVar11;
                  psVar32 = psVar33;
                  sVar34 = sVar34 - sVar11;
                  goto LAB_000235f8;
                }
LAB_00023bb4:
                *(short *)(iVar36 + iVar25 * 2) = sVar34;
                iVar24 = *(int *)(param_1 + 0x540);
                *(ushort *)(iVar35 + 0x504c) =
                     (ushort)(uVar31 - iVar39) & ~(ushort)((int)(uVar31 - iVar39) >> 0x1f);
                goto LAB_00023834;
              }
              iVar24 = FUN_00022df0(param_3,iVar28);
              if (iVar24 < 0) {
LAB_00023816:
                *(short *)(iVar36 + iVar25 * 2) = sVar16;
                iVar24 = *(int *)(param_1 + 0x540);
                *(ushort *)(iVar35 + 0x504c) =
                     (ushort)(uVar31 - iVar39) & ~(ushort)((int)(uVar31 - iVar39) >> 0x1f);
                goto LAB_00023834;
              }
              sVar11 = (short)iVar24 + -7;
              if (sVar11 == -7 || sVar11 == 7) {
                if (*(short *)(iVar35 + 0x4ffc) != 0) goto LAB_00023816;
                psVar33 = psVar32 + -1;
                if (sVar11 == -7) {
                  sVar11 = -7 - *psVar32;
                }
                else {
                  sVar11 = sVar11 + *psVar32;
                }
                *pcVar37 = *pcVar37 + '\x01';
                psVar32 = psVar33;
                if (*(short *)(iVar35 + 0x5050) == -0x51f) {
                  *(ushort *)(iVar35 + 0x5050) =
                       (ushort)(uVar31 - iVar39) & ~(ushort)((int)(uVar31 - iVar39) >> 0x1f);
                }
              }
              iVar24 = *(int *)(param_1 + 0x540);
              *(short *)(iVar36 + uVar31 * 2) = sVar16;
              *(short *)(iVar35 + 0x503a) = sVar16 - sVar11;
              sVar16 = sVar16 - sVar11;
            }
LAB_000235f8:
            uVar18 = uVar31 - 1;
            uVar15 = (uint)(short)((short)uVar15 + -1);
          } while (uVar15 != 0xffffffff);
        }
        local_50 = (int)(short)((short)local_50 + -1);
      } while (local_50 != -1);
    }
  }
  else {
    sVar11 = *(byte *)(iVar35 + 0x5015) - 1;
    iVar25 = FUN_00022df0(param_3,iVar28);
    if (-1 < iVar25) {
      sVar5 = (short)iVar25 + -7;
      iVar25 = (int)sVar5;
      if (iVar25 == -7 || iVar25 == 7) {
        if (*(short *)(iVar35 + 0x4ffc) != 0) {
          iVar24 = *(int *)(param_1 + 0x540);
          *(short *)(iVar35 + 0x504c) = sVar11;
          goto LAB_00023834;
        }
        sVar2 = *(short *)(iVar24 + iVar39 * 2);
        if (iVar25 == -7) {
          sVar2 = -sVar2;
        }
        psVar32 = psVar32 + -1;
        iVar25 = (int)(short)(sVar5 + sVar2);
        *(char *)(iVar35 + 0x5035) = *(char *)(iVar35 + 0x5035) + '\x01';
        if (*(short *)(iVar35 + 0x5050) == -0x51f) {
          *(short *)(iVar35 + 0x5050) = sVar11;
        }
      }
      *(int *)(iVar35 + 0x5004) = iVar25;
      goto LAB_0002359a;
    }
    iVar24 = *(int *)(param_1 + 0x540);
    *(undefined4 *)(iVar35 + 0x5004) = 0;
    *(short *)(iVar35 + 0x504c) = sVar11;
  }
LAB_00023834:
  iVar28 = *(int *)(param_1 + 0x544);
  *(undefined1 *)(iVar24 + 0x876) = 1;
  bVar42 = (*(uint *)(iVar28 + 0x5048) & 0xc000000) != 0;
  bVar47 = false;
  if ((*(int *)(iVar28 + 0x4ff8) != 0) && (bVar47 = false, *(short *)(iVar28 + 0x4ffc) != 0)) {
    bVar47 = true;
  }
  if (*(char *)(iVar28 + 0x5039) == '\0') {
    bVar9 = false;
    bVar43 = false;
  }
  else {
    bVar43 = *(byte *)(*(int *)(param_1 + 0x540) + 0x564) - 100 != (int)*(short *)(iVar28 + 0x503a);
    bVar9 = false;
    if (*(int *)(iVar28 + 0x4fec) + -100 != (int)*(short *)(iVar28 + 0x503c)) {
      bVar9 = true;
    }
  }
  if (*(char *)(iVar28 + 0x5037) == '\0') {
    bVar8 = false;
    bVar44 = false;
  }
  else {
    bVar44 = (uint)*(byte *)(*(int *)(param_1 + 0x540) + 0x564) + *(int *)(iVar28 + 0x4ff4) + -0x1be
             != (int)*(short *)(iVar28 + 0x503e);
    bVar8 = false;
    if (*(int *)(iVar28 + 0x4fec) + *(int *)(iVar28 + 0x5000) + -0x1be !=
        (int)*(short *)(iVar28 + 0x5040)) {
      bVar8 = true;
    }
  }
  if (*(char *)(iVar28 + 0x5038) == '\0') {
    bVar45 = false;
    bVar46 = false;
  }
  else {
    bVar45 = *(int *)(iVar28 + 0x5004) + -100 != (int)*(short *)(iVar28 + 0x5044);
    bVar46 = *(short *)(iVar28 + 0x5042) != -100;
  }
  cVar23 = *(char *)(iVar28 + 0x5036);
  sVar34 = *(short *)(iVar28 + 0x504e);
  if (cVar23 == *(char *)(iVar28 + 0x5035)) {
    bVar6 = false;
  }
  else {
    bVar6 = *(short *)(iVar28 + 0x504c) == -0x51f;
  }
  if (bVar47) {
    if ((sVar34 == 0x51f) || (sVar10 = *(short *)(iVar28 + 0x504c), sVar10 == -0x51f))
    goto LAB_00023b94;
    if (*(short *)(iVar28 + 0x5052) <= sVar34) {
      sVar34 = *(short *)(iVar28 + 0x5052);
    }
    *(short *)(iVar28 + 0x504e) = sVar34;
    if (sVar10 < *(short *)(iVar28 + 0x5050)) {
      sVar10 = *(short *)(iVar28 + 0x5050);
    }
    *(short *)(iVar28 + 0x504c) = sVar10;
LAB_00023ad4:
    uVar15 = (uint)(*(int *)(param_1 + 0x52c) != 2);
    if (*(int *)(iVar28 + 0x504c) == 0x51ffae1) {
      if (*(short *)(iVar28 + 0x504e) < *(short *)(iVar28 + 0x504c)) goto LAB_00023b00;
      bVar6 = true;
LAB_00023e88:
      bVar7 = bVar6;
      if (*(int *)(iVar28 + 0x504c) != 0x51ffae1) {
        if (*(char *)(param_2 + 0x217c) != '\0') {
LAB_00023dbc:
          if ((*(int *)(iVar28 + 0x4fe8) != 0) &&
             (bVar7 = bVar6, (int)*(char *)(param_2 + 0x217d) == uVar15)) goto LAB_00023dd0;
        }
        bVar7 = false;
        if (bVar6) goto LAB_00023ffa;
      }
LAB_00023dd0:
      if (((!(bool)(bVar9 & bVar43) && !(bool)(bVar8 & bVar44)) && !(bool)(bVar45 & bVar46)) ||
         (bVar42 || bVar47)) {
        if ((*(char *)(param_2 + 0x217c) == '\0') ||
           ((*(int *)(iVar28 + 0x4fe8) == 0 || ((int)*(char *)(param_2 + 0x217d) != uVar15)))) {
          if (bVar7) goto LAB_00023b00;
        }
        else if (bVar7) {
          FUN_00024b60(param_1);
        }
      }
      else if (bVar7) {
        FUN_00024a0c(param_1);
      }
    }
    else if (*(short *)(iVar28 + 0x504e) < *(short *)(iVar28 + 0x504c)) {
LAB_00023b00:
      puVar17 = *(undefined2 **)(param_1 + 0x540);
      if (*(char *)(iVar28 + 0x5014) != '\0') {
        iVar24 = 0;
        puVar30 = puVar17;
        do {
          if (*(char *)(iVar28 + 0x5015) != '\0') {
            iVar36 = 0;
            puVar13 = puVar30;
            do {
              *puVar13 = 0;
              iVar36 = iVar36 + 1;
              puVar13 = puVar13 + 1;
            } while (iVar36 < (int)(uint)*(byte *)(iVar28 + 0x5015));
          }
          iVar24 = iVar24 + 1;
          puVar30 = puVar30 + 0x10;
        } while (iVar24 < (int)(uint)*(byte *)(iVar28 + 0x5014));
      }
      *(undefined1 *)(puVar17 + 0x43b) = 0;
    }
    else {
      if ((((int)*(char *)(param_2 + 0x217d) == uVar15) && (*(char *)(param_2 + 0x217c) != '\0')) &&
         (*(int *)(iVar28 + 0x4fe8) != 0)) {
        FUN_000247bc(param_1,param_2);
        if (*(short *)(iVar28 + 0x504c) <= *(short *)(iVar28 + 0x504e)) {
          bVar6 = false;
          goto LAB_00023e88;
        }
        goto LAB_00023a5c;
      }
      if (*(char *)(param_2 + 0x217c) != '\0') {
        bVar6 = true;
        goto LAB_00023dbc;
      }
LAB_00023ffa:
      FUN_000243cc(param_1);
      if (*(short *)(iVar28 + 0x504c) <= *(short *)(iVar28 + 0x504e)) {
        bVar7 = false;
        goto LAB_00023dd0;
      }
    }
  }
  else {
    if (((sVar34 == 0x51f) &&
        (((((*(char *)(iVar28 + 0x5034) != cVar23 && (bVar45 || (bVar9 || bVar8))) &&
           (cVar23 != *(char *)(iVar28 + 0x5035) && *(short *)(iVar28 + 0x504c) == -0x51f)) &&
          (bVar46 || (bVar44 || bVar43))) ||
         ((*(int *)(iVar28 + 0x4fec) + -100) - (int)*(short *)(iVar28 + 0x503c) < -0xf)))) ||
       ((*(short *)(iVar28 + 0x504c) == -0x51f &&
        ((int)((*(byte *)(*(int *)(param_1 + 0x540) + 0x564) - 100) -
              (int)*(short *)(iVar28 + 0x503a)) < -0xf)))) {
LAB_00023b94:
      *(undefined2 *)(iVar28 + 0x504e) = 0;
      iVar24 = (uint)*(byte *)(iVar28 + 0x5015) + (uint)*(byte *)(iVar28 + 0x5014) * 0x10 + -0x11;
      *(ushort *)(iVar28 + 0x504c) = (ushort)iVar24 & ~(ushort)(iVar24 >> 0x1f);
    }
    if (bVar6 || (*(char *)(iVar28 + 0x5034) != cVar23 && sVar34 == 0x51f ||
                 ((((bVar8 || ((bVar9 || (((*(short *)(iVar28 + 0x5008) != 0 ||
                                           *(short *)(iVar28 + 0x500a) != 0) || bVar42) || bVar47))
                              || bVar43)) || bVar44) || bVar45) || bVar46))) goto LAB_00023ad4;
    if (*(byte *)(iVar28 + 0x5014) < 2) {
      iVar24 = 0x40;
      if (*(byte *)(iVar28 + 0x5014) != 0) goto LAB_000239ac;
    }
    else {
      iVar24 = 0x10;
LAB_000239ac:
      iVar39 = 0x5154;
      iVar36 = 0;
      do {
        if (*(char *)(iVar28 + 0x5015) != '\0') {
          puVar30 = (undefined2 *)(param_2 + -0x315a + iVar39);
          puVar17 = (undefined2 *)(iVar39 + -2 + *(int *)(param_1 + 0x544));
          iVar25 = 0;
          puVar13 = (undefined2 *)(*(int *)(param_1 + 0x540) + iVar36 * 0x20);
          do {
            puVar17 = puVar17 + 1;
            uVar3 = *puVar17;
            iVar25 = iVar25 + 1;
            puVar30 = puVar30 + 1;
            *puVar30 = uVar3;
            *puVar13 = uVar3;
            puVar13 = puVar13 + 1;
          } while (iVar25 < (int)(uint)*(byte *)(iVar28 + 0x5015));
        }
        iVar36 = iVar36 + 1;
        iVar39 = iVar39 + 0x20;
      } while (iVar36 < (int)(uint)*(byte *)(iVar28 + 0x5014));
      if (*(byte *)(iVar28 + 0x5014) != 0) {
        iVar39 = 0;
        iVar25 = 0;
        iVar36 = -param_2;
        do {
          iVar26 = 0;
          if (*(char *)(iVar28 + 0x5015) == '\0') {
LAB_00023a34:
            puVar27 = (undefined1 *)(iVar26 + iVar39 + 0x20fb + param_2);
            do {
              puVar27[1] = 0;
              puVar22 = puVar27 + iVar36 + -0x20fa;
              puVar27 = puVar27 + 1;
            } while ((int)puVar22 < iVar24);
          }
          else {
            iVar26 = 0;
            puVar27 = (undefined1 *)(0x20fc - iVar36);
            do {
              iVar21 = *(int *)(param_1 + 0x540) + iVar26;
              iVar26 = iVar26 + 1;
              *puVar27 = *(undefined1 *)(iVar21 + iVar39 + 0x200);
              puVar27 = puVar27 + 1;
            } while (iVar26 < (int)(uint)*(byte *)(iVar28 + 0x5015));
            if (iVar26 < iVar24) goto LAB_00023a34;
          }
          iVar25 = iVar25 + 1;
          iVar36 = iVar36 + -0x10;
          iVar39 = iVar39 + 0x10;
        } while (iVar25 < (int)(uint)*(byte *)(iVar28 + 0x5014));
      }
    }
  }
LAB_00023a5c:
  *(undefined1 *)(*(int *)(param_1 + 0x540) + 0x877) = *(undefined1 *)(iVar35 + 0x5038);
  *(undefined1 *)(param_1 + 0x88) = *(undefined1 *)(iVar35 + 0x5037);
  if (param_3[9] == 0) {
    FUN_0009a184(local_58,param_3[1]);
  }
  else if (param_3[1] != 0) {
    FUN_00099f5c(local_58,*param_3);
  }
  *param_3 = 0;
  param_3[1] = 0;
  iVar28 = FUN_0009a1c8(local_58);
  uVar15 = iVar28 - iVar29;
  if (uVar15 == 0) {
    return;
  }
  uVar18 = param_3[1];
  if (-1 < (int)uVar15) {
    if (uVar15 < uVar18) {
      if (param_3[9] == 0) {
        param_3[1] = uVar18 - uVar15;
        return;
      }
    }
    else {
      uVar31 = param_3[9];
      if (uVar31 == 0) {
        FUN_0009a184(local_58);
        uVar31 = param_3[9];
        goto LAB_00023e28;
      }
      if (uVar18 == 0) goto LAB_00023e28;
    }
    FUN_00099f5c(local_58,*param_3,uVar18);
    uVar31 = param_3[9];
LAB_00023e28:
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0009a1a4(local_58,uVar15,uVar31 & 0xff);
    return;
  }
  uVar15 = param_3[9];
  uVar31 = (iVar29 - iVar28) + uVar18;
  if (uVar31 < 0x20) {
    if (uVar15 == 0) {
      param_3[1] = uVar31;
      FUN_0009a184(local_58,uVar31);
      *param_3 = 0;
      param_3[1] = 0;
      return;
    }
  }
  else if (uVar15 == 0) {
    FUN_0009a184(local_58);
    uVar15 = param_3[9];
    goto LAB_00023f60;
  }
  if (uVar18 != 0) {
    FUN_00099f5c(local_58,*param_3,uVar18);
    uVar15 = param_3[9];
  }
LAB_00023f60:
  *param_3 = 0;
  param_3[1] = 0;
  FUN_0009a184(local_58,iVar29 - iVar28,uVar15 & 0xff);
  return;
LAB_0002404a:
  if (*(char *)(iVar35 + 0x5038) == '\0') goto LAB_00024030;
  iVar24 = FUN_00022df0(param_3,iVar28);
  if (iVar24 < 0) {
LAB_000240d0:
    iVar24 = *(int *)(iVar35 + 0x5004);
    *(short *)(iVar35 + 0x504e) = (short)local_34;
    cVar23 = *(char *)(iVar35 + 0x5038);
  }
  else {
    sVar34 = (short)iVar24 + -7;
    iVar24 = (int)sVar34;
    if (iVar24 == -7 || iVar24 == 7) {
      if (*(short *)(iVar35 + 0x4ffc) != 0) goto LAB_000240d0;
      sVar10 = *psVar32;
      if (iVar24 == -7) {
        sVar10 = -sVar10;
      }
      iVar24 = (int)(short)(sVar34 + sVar10);
      *(char *)(iVar35 + 0x5034) = *(char *)(iVar35 + 0x5034) + '\x01';
      if (*(short *)(iVar35 + 0x5052) == 0x51f) {
        *(short *)(iVar35 + 0x5052) = (short)local_34;
      }
    }
    cVar23 = *(char *)(iVar35 + 0x5038);
    *(int *)(iVar35 + 0x5004) = iVar24;
  }
  goto LAB_00023522;
}
