// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、av_log，使用字符串 "Empty macroblock in an INTRA picture! "，并访问全局量 LAB_0021aaf0，根据条件分支处理。
// 名称：FUN_0021a87c
// 地址：0x21a87c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0021a87c(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  undefined2 *puVar25;
  uint uVar26;
  int iVar27;
  int local_58;
  int local_50;
  int local_4c;
  int local_38;

  local_58 = param_3[1];
  iVar19 = param_2[0xe];
  iVar14 = param_3[9];
  iVar5 = *param_3;
  iVar10 = param_2[0x10];
  local_38 = local_58 * iVar19 + iVar5;
  puVar25 = (undefined2 *)param_3[8];
  if ((iVar14 == 0) && (((param_2[0x15] != 0 && (param_2[0x14] != 0)) || (param_2[0x13] != 0)))) {
    uVar9 = 0xbebbb1b7;
  }
  else {
    iVar21 = param_3[2];
    iVar20 = param_3[3];
    iVar23 = param_3[7];
    iVar6 = FUN_003e7d00(iVar10 + iVar21 + -1);
    iVar7 = FUN_003e7d00(iVar10 + iVar20 + -1);
    if (iVar23 == iVar7 * iVar6) {
      iVar20 = local_58 + iVar20;
      uVar15 = (*(int *)(param_1[0x49b] + 0x40) >> 3) - (iVar10 >> 3);
      if (local_58 < iVar20) {
        uVar24 = param_1[2];
        iVar21 = iVar5 + iVar21;
        local_50 = 0;
        local_4c = 0;
        do {
          if (iVar5 < iVar21) {
            iVar23 = *param_1;
            piVar16 = param_1 + 0x4a8;
            uVar8 = param_1[4];
            iVar6 = local_38;
            iVar7 = iVar5;
            do {
              *puVar25 = (short)iVar7;
              puVar25[1] = (short)local_58;
              uVar17 = uVar24 & 7;
              *(int *)(puVar25 + 2) = iVar6;
              bVar1 = *(byte *)(iVar23 + (uVar24 >> 3));
              if ((int)uVar24 < (int)uVar8) {
                uVar24 = uVar24 + 1;
              }
              param_1[2] = uVar24;
              if (((int)(uint)bVar1 >> uVar17 & 1U) == 0) {
                bVar4 = param_2[0x13] != 0 && iVar14 != 0;
                if (bVar4) {
                  uVar18 = (uint)*(byte *)(iVar14 + 8);
                  uVar17 = uVar24 & 7;
                  *(byte *)(puVar25 + 4) = *(byte *)(iVar14 + 8);
                  puVar11 = (uint *)(iVar23 + (uVar24 >> 3));
                }
                else if (param_1[0x48b] == 0) {
                  uVar17 = uVar24 & 7;
                  *(undefined1 *)(puVar25 + 4) = 0;
                  puVar11 = (uint *)(iVar23 + (uVar24 >> 3));
                  uVar18 = 0;
                }
                else {
                  uVar26 = uVar24 >> 3;
                  uVar17 = uVar24 & 7;
                  uVar13 = uVar24;
                  if ((int)uVar24 < (int)uVar8) {
                    uVar13 = uVar24 + 1;
                  }
                  uVar18 = (int)(uint)*(byte *)(iVar23 + uVar26) >> uVar17 & 1;
                  if ((int)uVar24 < (int)uVar8) {
                    uVar17 = uVar13 & 7;
                    uVar26 = uVar13 >> 3;
                  }
                  puVar11 = (uint *)(iVar23 + uVar26);
                  param_1[2] = uVar13;
                  *(char *)(puVar25 + 4) = (char)uVar18;
                  uVar24 = uVar13;
                }
                uVar26 = *puVar11;
                if (iVar10 != param_2[0x11]) {
                  iVar22 = 4;
                }
                else {
                  iVar22 = 1;
                }
                uVar24 = iVar22 + uVar24;
                if (iVar10 != param_2[0x11]) {
                  iVar22 = 0x1c;
                }
                else {
                  iVar22 = 0x1f;
                }
                if (uVar8 <= uVar24) {
                  uVar24 = uVar8;
                }
                param_1[2] = uVar24;
                uVar17 = ((uVar26 >> uVar17) << iVar22) >> iVar22;
                *(char *)((int)puVar25 + 9) = (char)uVar17;
                *(undefined1 *)(puVar25 + 5) = 0;
                if (param_2[0x15] == 0) {
LAB_0021aaf0:
                  if (uVar18 != 0) {
                    if (bVar4) goto LAB_0021aafe;
LAB_0021ab3e:
                    iVar12 = *(int *)(*piVar16 + 4);
                    uVar17 = *(uint *)(iVar23 + (uVar24 >> 3)) >> (uVar24 & 7) & 0x1fff;
                    iVar22 = (int)*(short *)(iVar12 + uVar17 * 4);
                    uVar24 = uVar24 + (int)*(short *)(iVar12 + uVar17 * 4 + 2);
                    local_50 = local_50 - ((iVar22 << 0x1f) >> 0x1f ^ iVar22 >> 1);
                    if (uVar8 <= uVar24) {
                      uVar24 = uVar8;
                    }
                    param_1[2] = uVar24;
                    iVar22 = (int)(char)local_50;
                    uVar17 = *(uint *)(iVar23 + (uVar24 >> 3)) >> (uVar24 & 7) & 0x1fff;
                    iVar27 = (int)*(short *)(iVar12 + uVar17 * 4);
                    uVar24 = (int)*(short *)(iVar12 + uVar17 * 4 + 2) + uVar24;
                    local_4c = local_4c - ((iVar27 << 0x1f) >> 0x1f ^ iVar27 >> 1);
                    iVar12 = (int)(char)local_4c;
                    if (uVar8 <= uVar24) {
                      uVar24 = uVar8;
                    }
                    param_1[2] = uVar24;
                    *(char *)(puVar25 + 6) = (char)local_50;
                    *(char *)((int)puVar25 + 0xb) = (char)local_4c;
                    goto LAB_0021a9e2;
                  }
                }
                else {
                  if (param_2[0x14] == 0) {
                    if ((uVar17 != 0) ||
                       (((*param_2 == 0 && (param_2[1] == 0)) &&
                        ((int)((uint)*(byte *)(param_1 + 0x494) << 0x1c) < 0)))) {
                      uVar17 = *(uint *)(iVar23 + (uVar24 >> 3)) >> (uVar24 & 7) & 0x1fff;
                      sVar2 = *(short *)(*(int *)(*piVar16 + 4) + uVar17 * 4);
                      uVar24 = uVar24 + (int)*(short *)(*(int *)(*piVar16 + 4) + uVar17 * 4 + 2);
                      if (uVar8 <= uVar24) {
                        uVar24 = uVar8;
                      }
                      param_1[2] = uVar24;
                      *(byte *)(puVar25 + 5) =
                           -((byte)(((int)sVar2 << 0x1f) >> 0x1f) ^ (char)sVar2 >> 1);
                    }
                    goto LAB_0021aaf0;
                  }
                  if (iVar14 != 0) {
                    *(undefined1 *)(puVar25 + 5) = *(undefined1 *)(iVar14 + 10);
                    goto LAB_0021aaf0;
                  }
                  if (uVar18 != 0) goto LAB_0021ab3e;
                }
                *(undefined1 *)(puVar25 + 6) = 0;
                *(undefined1 *)((int)puVar25 + 0xb) = 0;
              }
              else {
                if (param_1[0x48b] == 0) {
                  av_log(param_4,0x10,"Empty macroblock in an INTRA picture!\n");
                  return 0xbebbb1b7;
                }
                *(undefined1 *)(puVar25 + 5) = 0;
                puVar25[4] = 1;
                if (((*param_2 == 0) && (param_2[1] == 0)) &&
                   ((int)((uint)*(byte *)(param_1 + 0x494) << 0x1c) < 0)) {
                  uVar17 = *(uint *)(iVar23 + (uVar24 >> 3)) >> (uVar24 & 7) & 0x1fff;
                  sVar2 = *(short *)(*(int *)(*piVar16 + 4) + uVar17 * 4);
                  uVar24 = uVar24 + (int)*(short *)(*(int *)(*piVar16 + 4) + uVar17 * 4 + 2);
                  if (uVar8 <= uVar24) {
                    uVar24 = uVar8;
                  }
                  param_1[2] = uVar24;
                  *(byte *)(puVar25 + 5) =
                       -((char)sVar2 >> 1 ^ (byte)(((int)sVar2 << 0x1f) >> 0x1f));
                }
                *(undefined1 *)(puVar25 + 6) = 0;
                *(undefined1 *)((int)puVar25 + 0xb) = 0;
                iVar22 = 0;
                iVar12 = 0;
                if (param_2[0x13] != 0 && iVar14 != 0) {
LAB_0021aafe:
                  iVar12 = (int)*(char *)(iVar14 + 0xb);
                  if (uVar15 == 0) {
                    *(char *)((int)puVar25 + 0xb) = *(char *)(iVar14 + 0xb);
                    iVar22 = (int)*(char *)(iVar14 + 0xc);
                    *(char *)(puVar25 + 6) = *(char *)(iVar14 + 0xc);
                  }
                  else {
                    if (0 < iVar12) {
                      iVar12 = iVar12 + 1;
                    }
                    cVar3 = (char)((int)(iVar12 + (uVar15 - 1)) >> (uVar15 & 0xff));
                    iVar12 = (int)cVar3;
                    *(char *)((int)puVar25 + 0xb) = cVar3;
                    iVar22 = (int)*(char *)(iVar14 + 0xc);
                    if (0 < iVar22) {
                      iVar22 = iVar22 + 1;
                    }
                    cVar3 = (char)((int)(iVar22 + (uVar15 - 1)) >> (uVar15 & 0xff));
                    iVar22 = (int)cVar3;
                    *(char *)(puVar25 + 6) = cVar3;
                  }
                }
LAB_0021a9e2:
                uVar17 = param_2[0x12];
                if ((iVar19 * ((iVar22 >> (uVar17 & 0xff)) + local_58) +
                     (iVar12 >> (uVar17 & 0xff)) + iVar7 < 0) ||
                   (param_2[0x4f] <=
                    iVar19 * (((int)(uVar17 + iVar22) >> (uVar17 & 0xff)) + iVar10 + local_58 + -1)
                    + ((int)(uVar17 + iVar12) >> (uVar17 & 0xff)) + iVar7 + iVar10 + -1)) {
                  av_log(param_4,0x10,"motion vector %d %d outside reference\n",
                         iVar7 * uVar17 + iVar12,local_58 * uVar17 + iVar22);
                  return 0xbebbb1b7;
                }
              }
              puVar25 = puVar25 + 8;
              if (iVar14 != 0) {
                iVar14 = iVar14 + 0x10;
              }
              iVar7 = iVar7 + iVar10;
              iVar6 = iVar6 + iVar10;
            } while (iVar7 < iVar21);
          }
          local_38 = local_38 + iVar19 * iVar10;
          local_58 = local_58 + iVar10;
        } while (local_58 < iVar20);
      }
      else {
        uVar24 = param_1[2];
      }
      uVar9 = 0;
      if ((-uVar24 & 7) != 0) {
        uVar24 = uVar24 + (-uVar24 & 7);
        uVar9 = 0;
        uVar15 = param_1[4];
        if (uVar24 <= (uint)param_1[4]) {
          uVar15 = uVar24;
        }
        param_1[2] = uVar15;
      }
    }
    else {
      av_log(param_4,0x10,"Allocated tile size %d mismatches parameters %d\n",iVar23,iVar7 * iVar6);
      uVar9 = 0xbebbb1b7;
    }
  }
  return uVar9;
}
