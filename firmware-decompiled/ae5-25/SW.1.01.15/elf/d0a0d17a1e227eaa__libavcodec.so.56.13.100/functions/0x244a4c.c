// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、avpriv_request_sample、FUN_002c2df4、FUN_002c2c7c、FUN_002c2438，使用字符串 "insufficient data "，并访问全局量 LAB_00244cce，根据条件分支处理。
// 名称：FUN_00244a4c
// 地址：0x244a4c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00244a4c(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *local_80;
  int local_74;
  int local_68;
  int local_58;
  int local_50;
  int local_38;

  iVar13 = *(int *)(param_4 + 0x1c);
  piVar23 = *(int **)(param_1 + 0x3c);
  iVar8 = *(int *)(param_4 + 0x18);
  if (iVar13 < 0x15) {
    av_log(param_1,0x10,"insufficient data\n");
    return -0x41444e49;
  }
  iVar20 = *(int *)(iVar8 + 0xc);
  uVar2 = *(ushort *)(iVar8 + 2);
  uVar7 = (uint)*(ushort *)(iVar8 + 4);
  uVar14 = (uint)*(ushort *)(iVar8 + 6);
  iVar3 = *piVar23;
  uVar9 = (uint)*(byte *)(iVar8 + 0x10);
  if (iVar3 == 0) {
    if ((uVar14 != 0x78 || uVar7 != 0xa0) && (uVar14 != 0xf0 || uVar7 != 0x140)) {
      av_log(param_1,0x10,"invalid width/height!\n");
      return -0x41444e49;
    }
    *piVar23 = param_1;
    iVar3 = -((int)-uVar14 >> 4);
    *(uint *)(param_1 + 0x78) = uVar7;
    *(uint *)(param_1 + 0x7c) = uVar14;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    piVar23[1] = -((int)-uVar14 >> 3);
    piVar23[2] = iVar3;
    piVar23[3] = iVar3;
    piVar23[4] = (int)uVar7 >> 3;
    piVar23[5] = (int)uVar7 >> 4;
    piVar23[6] = (int)uVar7 >> 4;
  }
  else if ((*(uint *)(iVar3 + 0x78) != uVar7) || (*(uint *)(iVar3 + 0x7c) != uVar14)) {
    avpriv_request_sample(param_1,"Resolution changing");
    return -0x45574150;
  }
  if (iVar20 == 0) {
    uVar15 = 1;
    FUN_002c2df4(param_1,piVar23 + piVar23[9] * 3 + 0xb);
  }
  else {
    if (*(int *)piVar23[piVar23[10] * 3 + 0xb] == 0) {
      av_log(param_1,0x10,"decoding must start with keyframe\n");
      return -0x41444e49;
    }
    uVar15 = 2;
    FUN_002c2df4(param_1,piVar23 + piVar23[9] * 3 + 0xb);
  }
  iVar3 = piVar23[9];
  *(undefined4 *)(piVar23[iVar3 * 3 + 0xb] + 0x58) = uVar15;
  iVar3 = FUN_002c2c7c(param_1,piVar23 + iVar3 * 3 + 0xb,1);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = piVar23[9];
  iVar16 = iVar13 + -0x14;
  iVar10 = *(int *)(*piVar23 + 0x7c);
  piVar21 = (int *)piVar23[iVar3 * 3 + 0xb];
  piVar23[0x1d8] = iVar3;
  piVar23[0x1d7] = iVar3 - 1U & 0xf;
  iVar27 = piVar21[8];
  iVar4 = *piVar21;
  iVar26 = piVar21[10];
  iVar11 = (iVar10 >> 1) + -1;
  iVar25 = piVar21[2];
  iVar5 = piVar21[9];
  iVar22 = piVar21[1];
  piVar23[iVar3 * 0x10 + 0x43] = -iVar27;
  piVar23[iVar3 * 0x10 + 0x45] = -iVar26;
  piVar23[iVar3 * 0x10 + 0x44] = -iVar5;
  piVar23[iVar3 * 0x10 + 0x3b] = iVar27 * (iVar10 + -1) + iVar4;
  piVar23[iVar3 * 0x10 + 0x3c] = iVar26 * iVar11 + iVar25;
  piVar23[iVar3 * 0x10 + 0x3d] = iVar5 * iVar11 + iVar22;
  FUN_002c2438(param_1);
  av_fast_padded_malloc(piVar23 + 7,piVar23 + 8,iVar16);
  if (piVar23[7] == 0) {
    return -0xc;
  }
  uVar7 = iVar16 * 8;
  (*(code *)piVar23[0x186])(piVar23[7],iVar8 + 0x14,iVar16 >> 2);
  iVar8 = piVar23[7];
  if (uVar7 < 0x7ffffff8 && iVar8 != 0) {
    iVar4 = uVar7 + 8;
    iVar3 = iVar8 + ((int)uVar7 >> 3);
  }
  else {
    iVar3 = 0;
    iVar4 = 8;
    uVar7 = 0;
    iVar8 = 0;
  }
  iVar5 = piVar23[9];
  piVar23[0x15d] = iVar3;
  iVar3 = 2000;
  iVar10 = 10000 - (uint)uVar2;
  local_50 = 0;
  piVar23[0x15c] = iVar8;
  piVar23[0x15f] = uVar7;
  local_38 = 0;
  piVar23[0x160] = iVar4;
  local_58 = 0;
  piVar23[0x15e] = 0;
  piVar21 = piVar23;
  do {
    local_80 = piVar21 + 1;
    iVar8 = local_38 + iVar5 * 0x10;
    if (iVar3 < iVar10) {
      iVar3 = iVar10;
    }
    iVar4 = piVar23[iVar8 + 0x43];
    iVar11 = piVar23[iVar8 + 0x3b];
    iVar8 = piVar23[local_38 + piVar23[10] * 0x10 + 0x3b];
    if (0 < *local_80) {
      local_74 = local_50;
      do {
        iVar5 = piVar21[4];
        if (0 < iVar5) {
          local_68 = 0;
          do {
            if (iVar20 == 0) {
LAB_00244cce:
              if (iVar20 != 0 && local_38 == 0) {
                uVar14 = piVar23[0x15e];
                uVar7 = uVar14 & 7;
                uVar17 = piVar23[0x160];
                bVar1 = *(byte *)(piVar23[0x15c] + (uVar14 >> 3));
                if ((int)uVar14 < (int)uVar17) {
                  uVar14 = uVar14 + 1;
                }
                piVar23[0x15e] = uVar14;
                if ((int)(((uint)bVar1 << uVar7) << 0x18) < 0) {
                  uVar12 = *(uint *)(piVar23[0x15c] + (uVar14 >> 3));
                  uVar7 = uVar14 + 4;
                  if (uVar17 <= uVar14 + 4) {
                    uVar7 = uVar17;
                  }
                  piVar23[0x15e] = uVar7;
                  uVar7 = piVar23[9] +
                          (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                             (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar14 & 7)) >> 0x1c
                          ) & 0xf;
                  iVar5 = piVar23[uVar7 * 0x10 + 0x3b];
                  if (iVar5 == 0 || piVar23[9] == uVar7) {
                    av_log(*piVar23,0x10,"No such backreference! Buggy sample.\n");
                  }
                  else {
                    FUN_002c23b4(piVar23 + uVar7 * 3 + 0xb,local_74,0);
                    (*(code *)piVar23[0x18c])
                              (iVar11,(iVar8 - piVar23[piVar23[10] * 0x10 + 0x3b]) + iVar5,iVar4,8);
                  }
                  goto LAB_00244cb2;
                }
              }
              piVar24 = piVar23 + 0x13c;
              (*(code *)piVar23[0x182])(piVar24);
              uVar12 = piVar23[0x15e];
              iVar5 = piVar23[0x15c];
              uVar17 = piVar23[0x160];
              uVar14 = *(uint *)(iVar5 + (uVar12 >> 3));
              uVar7 = uVar12 + 8;
              if (uVar17 <= uVar12 + 8) {
                uVar7 = uVar17;
              }
              piVar23[0x15e] = uVar7;
              *(short *)(piVar23 + 0x13c) =
                   (short)((((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                              (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar12 & 7)) >>
                           0x18) << 3);
              if (1 < uVar9) {
                iVar16 = piVar23[0x1d3];
                uVar14 = 1;
                iVar22 = piVar23[0x1d4];
LAB_00244d50:
                do {
                  uVar12 = *(uint *)(iVar5 + (uVar7 >> 3));
                  uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                             (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >>
                           (0x20U - iVar16 & 0xff);
                  uVar18 = (uint)*(short *)(iVar22 + uVar12 * 4);
                  iVar26 = (int)*(short *)(iVar22 + uVar12 * 4 + 2);
                  iVar25 = iVar26;
                  if (iVar26 < 0) {
                    uVar7 = uVar7 + iVar16;
                    if (uVar17 <= uVar7) {
                      uVar7 = uVar17;
                    }
                    uVar12 = *(uint *)(iVar5 + (uVar7 >> 3));
                    iVar25 = uVar18 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                         (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) <<
                                       (uVar7 & 7)) >> (iVar26 + 0x20U & 0xff));
                    uVar18 = (uint)*(short *)(iVar22 + iVar25 * 4);
                    iVar25 = (int)*(short *)(iVar22 + iVar25 * 4 + 2);
                    if (iVar25 < 0) {
                      uVar7 = uVar7 - iVar26;
                      if (uVar17 <= uVar7) {
                        uVar7 = uVar17;
                      }
                      uVar12 = *(uint *)(iVar5 + (uVar7 >> 3));
                      iVar25 = uVar18 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) <<
                                         (uVar7 & 7)) >> (iVar25 + 0x20U & 0xff));
                      uVar18 = (uint)*(short *)(iVar22 + iVar25 * 4);
                      iVar25 = (int)*(short *)(iVar22 + iVar25 * 4 + 2);
                    }
                  }
                  uVar12 = iVar25 + uVar7;
                  if (uVar17 <= iVar25 + uVar7) {
                    uVar12 = uVar17;
                  }
                  piVar23[0x15e] = uVar12;
                  if (uVar18 == 0) break;
                  if (uVar18 == 0xffffffff) {
LAB_00244e50:
                    av_log(*piVar23,0x10,"Error decoding block.\n");
                    FUN_002c2348(piVar23 + piVar23[9] * 3 + 0xb,0x7fffffff,0);
                    if (-1 < *(int *)(param_1 + 0x330) << 0x1f) {
                      FUN_002c2df4(param_1,piVar23 + piVar23[9] * 3 + 0xb);
                      return -0x41444e49;
                    }
                    goto LAB_00244e80;
                  }
                  uVar19 = uVar18 >> 4;
                  uVar18 = uVar14 + (uVar18 & 0xf);
                  if (0x3f < uVar18) goto LAB_00244e50;
                  uVar6 = *(uint *)(iVar5 + (uVar12 >> 3));
                  uVar7 = uVar12 + uVar19;
                  if (uVar17 <= uVar12 + uVar19) {
                    uVar7 = uVar17;
                  }
                  piVar23[0x15e] = uVar7;
                  if (2 < uVar18) {
                    iVar25 = (int)(char)(&UNK_0049c0e0)
                                        [uVar19 * 0x40 +
                                         (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                            (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) <<
                                          (uVar12 & 7)) >> (0x20 - uVar19 & 0xff))] * iVar3 * 4;
                    uVar14 = uVar18 + 1;
                    *(short *)((int)piVar24 + (uint)*(byte *)((int)piVar23 + uVar18 + 0x588) * 2) =
                         (short)((ulonglong)((longlong)iVar25 * 0x4178749f) >> 0x28) -
                         (short)(iVar25 >> 0x1f);
                    if (uVar9 <= uVar14) break;
                    goto LAB_00244d50;
                  }
                  uVar14 = uVar18 + 1;
                  *(short *)((int)piVar24 + (uint)*(byte *)((int)piVar23 + uVar18 + 0x588) * 2) =
                       (short)((int)(char)(&UNK_0049c0e0)
                                          [uVar19 * 0x40 +
                                           (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                              (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) <<
                                            (uVar12 & 7)) >> (0x20 - uVar19 & 0xff))] << 4);
                } while (uVar14 < uVar9);
              }
              (*(code *)piVar23[0x1c0])(iVar11,iVar4,piVar24);
            }
            else {
              uVar14 = piVar23[0x15e];
              uVar7 = uVar14 & 7;
              bVar1 = *(byte *)(piVar23[0x15c] + (uVar14 >> 3));
              if ((int)uVar14 < piVar23[0x160]) {
                uVar14 = uVar14 + 1;
              }
              piVar23[0x15e] = uVar14;
              if (-((int)(((uint)bVar1 << uVar7) << 0x18) >> 0x1f) == local_58) goto LAB_00244cce;
              FUN_002c23b4(piVar23 + piVar23[10] * 3 + 0xb,local_74,0);
              (*(code *)piVar23[0x18c])(iVar11,iVar8,iVar4,8);
            }
LAB_00244cb2:
            iVar8 = iVar8 + 8;
            iVar11 = iVar11 + 8;
            iVar5 = piVar21[4];
            local_68 = local_68 + 1;
          } while (local_68 < iVar5);
        }
        iVar5 = (iVar4 - iVar5) * 8;
        iVar8 = iVar8 + iVar5;
        iVar11 = iVar11 + iVar5;
        FUN_002c2348(piVar23 + piVar23[9] * 3 + 0xb,local_74,0);
        local_74 = local_74 + 1;
      } while (local_74 - local_50 < *local_80);
      iVar5 = piVar23[9];
      local_50 = local_74;
    }
    iVar3 = 1000;
    local_58 = 1;
    local_38 = local_38 + 1;
    piVar21 = local_80;
    if (local_38 == 3) {
      FUN_002c2348(piVar23 + iVar5 * 3 + 0xb,0x7fffffff,0);
LAB_00244e80:
      iVar8 = av_frame_ref(param_2,piVar23[piVar23[9] * 3 + 0xb]);
      if (-1 < iVar8) {
        *param_3 = 1;
        piVar23[9] = piVar23[0x1d7];
        piVar23[10] = piVar23[0x1d8];
        FUN_002c2df4(param_1,piVar23 + piVar23[0x1d7] * 3 + 0xb);
        iVar8 = iVar13;
      }
      return iVar8;
    }
  } while( true );
}
