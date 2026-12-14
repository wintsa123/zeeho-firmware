// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、av_log，使用字符串 "ref_mb unavailable "，并访问全局量 LAB_002193a8，根据条件分支处理。
// 名称：FUN_00219230
// 地址：0x219230
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00219230(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined2 *puVar27;
  int local_84;
  int local_68;
  int local_54;
  int local_50;
  int local_38;

  iVar22 = param_2[0x10];
  if (iVar22 == param_2[0x11]) {
    iVar13 = 1;
  }
  else {
    iVar13 = 4;
  }
  iVar14 = param_3[3];
  uVar18 = param_1[0x48b];
  iVar25 = param_3[2];
  uVar19 = (*(int *)(param_1[0x49b] + 0x40) >> 3) - (iVar22 >> 3);
  local_68 = param_3[1];
  iVar23 = *param_3;
  if (uVar18 == 3) {
    iVar20 = 2;
  }
  else {
    iVar20 = 1;
  }
  iVar24 = param_3[7];
  puVar27 = (undefined2 *)param_3[8];
  iVar21 = param_3[9];
  iVar4 = FUN_003e7d00(iVar22 + iVar25 + -1,iVar22);
  iVar5 = FUN_003e7d00(iVar22 + iVar14 + -1,iVar22);
  iVar9 = param_2[0xe];
  local_38 = local_68 * iVar9 + iVar23;
  if (iVar5 * iVar4 == iVar24) {
    iVar14 = iVar14 + local_68;
    if (local_68 < iVar14) {
      local_50 = 0;
      local_54 = 0;
      uVar15 = param_1[2];
      do {
        if (iVar23 < iVar23 + iVar25) {
          iVar5 = *param_1;
          uVar6 = param_1[4];
          piVar10 = param_1 + 0x4a8;
          local_84 = local_38;
          iVar4 = iVar23;
          do {
            puVar27[1] = (short)local_68;
            *(int *)(puVar27 + 2) = local_84;
            *puVar27 = (short)iVar4;
            *(undefined1 *)(puVar27 + 7) = 0;
            *(undefined1 *)((int)puVar27 + 0xd) = 0;
            bVar1 = *(byte *)(iVar5 + (uVar15 >> 3));
            uVar16 = uVar15;
            if ((int)uVar15 < (int)uVar6) {
              uVar16 = uVar15 + 1;
            }
            param_1[2] = uVar16;
            uVar8 = uVar15;
            if ((int)uVar15 < (int)uVar6) {
              uVar8 = uVar16;
            }
            if (((int)(uint)bVar1 >> (uVar15 & 7) & 1U) == 0) {
              iVar24 = param_2[0x13];
              if (iVar24 == 0) {
                uVar11 = 0;
                if (1 < uVar18) {
                  uVar15 = *(uint *)(iVar5 + (uVar16 >> 3));
                  uVar8 = uVar16 + iVar20;
                  if (uVar6 <= uVar16 + iVar20) {
                    uVar8 = uVar6;
                  }
                  param_1[2] = uVar8;
                  uVar11 = ((uVar15 >> (uVar16 & 7)) << (0x20U - iVar20 & 0xff)) >>
                           (0x20U - iVar20 & 0xff) & 0xff;
                }
                *(char *)(puVar27 + 4) = (char)uVar11;
              }
              else {
                if (iVar21 == 0) {
                  av_log(param_4,0x10,"ref_mb unavailable\n");
                  return 0xbebbb1b7;
                }
                uVar11 = (uint)*(byte *)(iVar21 + 8);
                *(byte *)(puVar27 + 4) = *(byte *)(iVar21 + 8);
              }
              uVar16 = *(uint *)(iVar5 + (uVar8 >> 3));
              uVar15 = uVar8 + iVar13;
              if (uVar6 <= uVar8 + iVar13) {
                uVar15 = uVar6;
              }
              param_1[2] = uVar15;
              uVar16 = ((uVar16 >> (uVar8 & 7)) << (0x20U - iVar13 & 0xff)) >>
                       (0x20U - iVar13 & 0xff);
              *(undefined1 *)(puVar27 + 5) = 0;
              *(char *)((int)puVar27 + 9) = (char)uVar16;
              if (param_2[0x14] == 0) {
                if ((uVar16 != 0) ||
                   (((*param_2 == 0 && (param_2[1] == 0)) &&
                    (*(char *)((int)param_1 + 0x12f6) != '\0')))) {
                  uVar16 = *(uint *)(iVar5 + (uVar15 >> 3)) >> (uVar15 & 7) & 0x1fff;
                  sVar2 = *(short *)(*(int *)(*piVar10 + 4) + uVar16 * 4);
                  uVar15 = uVar15 + (int)*(short *)(*(int *)(*piVar10 + 4) + uVar16 * 4 + 2);
                  if (uVar6 <= uVar15) {
                    uVar15 = uVar6;
                  }
                  param_1[2] = uVar15;
                  *(byte *)(puVar27 + 5) =
                       -((char)sVar2 >> 1 ^ (byte)(((int)sVar2 << 0x1f) >> 0x1f));
                }
              }
              else if (iVar21 != 0) {
                *(undefined1 *)(puVar27 + 5) = *(undefined1 *)(iVar21 + 10);
              }
              if (uVar11 != 0) {
                if (iVar24 == 0) {
                  uVar16 = *(uint *)(iVar5 + (uVar15 >> 3)) >> (uVar15 & 7) & 0x1fff;
                  iVar26 = *(int *)(*piVar10 + 4);
                  iVar24 = (int)*(short *)(iVar26 + uVar16 * 4);
                  uVar15 = uVar15 + (int)*(short *)(iVar26 + uVar16 * 4 + 2);
                  local_50 = local_50 - ((iVar24 << 0x1f) >> 0x1f ^ iVar24 >> 1);
                  if (uVar6 <= uVar15) {
                    uVar15 = uVar6;
                  }
                  iVar24 = (int)(char)local_50;
                  param_1[2] = uVar15;
                  uVar16 = *(uint *)(iVar5 + (uVar15 >> 3)) >> (uVar15 & 7) & 0x1fff;
                  iVar17 = (int)*(short *)(iVar26 + uVar16 * 4);
                  local_54 = local_54 - ((iVar17 << 0x1f) >> 0x1f ^ iVar17 >> 1);
                  uVar15 = (int)*(short *)(iVar26 + uVar16 * 4 + 2) + uVar15;
                  if (uVar6 <= uVar15) {
                    uVar15 = uVar6;
                  }
                  param_1[2] = uVar15;
                  iVar17 = (int)(char)local_54;
                  *(char *)(puVar27 + 6) = (char)local_50;
                  *(char *)((int)puVar27 + 0xb) = (char)local_54;
                  iVar12 = iVar24;
                  if (uVar11 == 3) {
                    uVar16 = *(uint *)(iVar5 + (uVar15 >> 3)) >> (uVar15 & 7) & 0x1fff;
                    iVar12 = (int)*(short *)(iVar26 + uVar16 * 4);
                    uVar15 = uVar15 + (int)*(short *)(iVar26 + uVar16 * 4 + 2);
                    local_50 = local_50 - ((iVar12 << 0x1f) >> 0x1f ^ iVar12 >> 1);
                    if (uVar6 <= uVar15) {
                      uVar15 = uVar6;
                    }
                    param_1[2] = uVar15;
                    uVar16 = *(uint *)(iVar5 + (uVar15 >> 3)) >> (uVar15 & 7) & 0x1fff;
                    iVar12 = (int)*(short *)(iVar26 + uVar16 * 4);
                    uVar15 = (int)*(short *)(iVar26 + uVar16 * 4 + 2) + uVar15;
                    local_54 = local_54 - ((iVar12 << 0x1f) >> 0x1f ^ iVar12 >> 1);
                    if (uVar6 <= uVar15) {
                      uVar15 = uVar6;
                    }
                    param_1[2] = uVar15;
                    *(char *)((int)puVar27 + 0xd) = -(char)local_54;
                    *(char *)(puVar27 + 7) = -(char)local_50;
                    goto LAB_002193a8;
                  }
                }
                else if (iVar21 == 0) {
                  iVar17 = (int)*(char *)((int)puVar27 + 0xb);
                  iVar12 = (int)*(char *)(puVar27 + 6);
                }
                else {
                  iVar17 = (int)*(char *)(iVar21 + 0xb);
                  if (uVar19 == 0) {
                    *(char *)((int)puVar27 + 0xb) = *(char *)(iVar21 + 0xb);
                    cVar3 = *(char *)(iVar21 + 0xc);
                    *(char *)(puVar27 + 6) = cVar3;
                    iVar12 = (int)cVar3;
                  }
                  else {
                    if (0 < iVar17) {
                      iVar17 = iVar17 + 1;
                    }
                    cVar3 = (char)((int)(iVar17 + (uVar19 - 1)) >> (uVar19 & 0xff));
                    iVar17 = (int)cVar3;
                    *(char *)((int)puVar27 + 0xb) = cVar3;
                    iVar24 = (int)*(char *)(iVar21 + 0xc);
                    if (0 < iVar24) {
                      iVar24 = iVar24 + 1;
                    }
                    cVar3 = (char)((int)((uVar19 - 1) + iVar24) >> (uVar19 & 0xff));
                    *(char *)(puVar27 + 6) = cVar3;
                    iVar12 = (int)cVar3;
                  }
                }
                if (uVar11 == 2) {
                  iVar24 = 0;
                  *(char *)((int)puVar27 + 0xd) = -(char)iVar17;
                  *(char *)(puVar27 + 7) = -(char)iVar12;
                  iVar17 = 0;
                  *(undefined1 *)((int)puVar27 + 0xb) = 0;
                  *(undefined1 *)(puVar27 + 6) = 0;
                }
                else {
                  iVar24 = iVar12;
                }
                goto LAB_002193a8;
              }
              *(undefined1 *)(puVar27 + 6) = 0;
              *(undefined1 *)((int)puVar27 + 0xb) = 0;
            }
            else {
              if (uVar18 == 0) {
                av_log(param_4,0x10,"Empty macroblock in an INTRA picture!\n");
                return 0xbebbb1b7;
              }
              *(undefined1 *)(puVar27 + 5) = 0;
              puVar27[4] = 1;
              if (((*param_2 == 0) && (param_2[1] == 0)) &&
                 (*(char *)((int)param_1 + 0x12f6) != '\0')) {
                uVar15 = *(uint *)(iVar5 + (uVar16 >> 3)) >> (uVar16 & 7) & 0x1fff;
                sVar2 = *(short *)(*(int *)(*piVar10 + 4) + uVar15 * 4);
                uVar16 = uVar16 + (int)*(short *)(*(int *)(*piVar10 + 4) + uVar15 * 4 + 2);
                if (uVar6 <= uVar16) {
                  uVar16 = uVar6;
                }
                param_1[2] = uVar16;
                *(byte *)(puVar27 + 5) = -((char)sVar2 >> 1 ^ (byte)(((int)sVar2 << 0x1f) >> 0x1f));
              }
              *(undefined1 *)(puVar27 + 6) = 0;
              *(undefined1 *)((int)puVar27 + 0xb) = 0;
              iVar24 = 0;
              iVar17 = 0;
              if (param_2[0x13] != 0 && iVar21 != 0) {
                iVar17 = (int)*(char *)(iVar21 + 0xb);
                if (uVar19 == 0) {
                  *(char *)((int)puVar27 + 0xb) = *(char *)(iVar21 + 0xb);
                  iVar24 = (int)*(char *)(iVar21 + 0xc);
                  *(char *)(puVar27 + 6) = *(char *)(iVar21 + 0xc);
                }
                else {
                  if (0 < iVar17) {
                    iVar17 = iVar17 + 1;
                  }
                  cVar3 = (char)((int)(iVar17 + (uVar19 - 1)) >> (uVar19 & 0xff));
                  iVar17 = (int)cVar3;
                  *(char *)((int)puVar27 + 0xb) = cVar3;
                  iVar24 = (int)*(char *)(iVar21 + 0xc);
                  if (0 < iVar24) {
                    iVar24 = iVar24 + 1;
                  }
                  cVar3 = (char)((int)((uVar19 - 1) + iVar24) >> (uVar19 & 0xff));
                  iVar24 = (int)cVar3;
                  *(char *)(puVar27 + 6) = cVar3;
                }
              }
LAB_002193a8:
              uVar15 = param_2[0x12];
              if ((iVar9 * ((iVar24 >> (uVar15 & 0xff)) + local_68) +
                   (iVar17 >> (uVar15 & 0xff)) + iVar4 < 0) ||
                 (param_2[0x4f] <=
                  iVar9 * (((int)(uVar15 + iVar24) >> (uVar15 & 0xff)) + iVar22 + local_68 + -1) +
                  ((int)(uVar15 + iVar17) >> (uVar15 & 0xff)) + iVar4 + iVar22 + -1)) {
                av_log(param_4,0x10,"motion vector %d %d outside reference\n",
                       uVar15 * iVar4 + iVar17,local_68 * uVar15 + iVar24);
                return 0xbebbb1b7;
              }
              uVar15 = param_1[2];
            }
            puVar27 = puVar27 + 8;
            if (iVar21 != 0) {
              iVar21 = iVar21 + 0x10;
            }
            iVar4 = iVar4 + iVar22;
            local_84 = local_84 + iVar22;
          } while (iVar4 < iVar23 + iVar25);
        }
        local_38 = local_38 + iVar9 * iVar22;
        local_68 = local_68 + iVar22;
      } while (local_68 < iVar14);
    }
    else {
      uVar15 = param_1[2];
    }
    uVar7 = 0;
    if ((-uVar15 & 7) != 0) {
      uVar15 = uVar15 + (-uVar15 & 7);
      uVar7 = 0;
      if ((uint)param_1[4] <= uVar15) {
        uVar15 = param_1[4];
      }
      param_1[2] = uVar15;
    }
  }
  else {
    av_log(param_4,0x10,"num_MBs mismatch %d %d %d %d\n",iVar25,iVar14,iVar22,iVar24);
    uVar7 = 0xffffffff;
  }
  return uVar7;
}
