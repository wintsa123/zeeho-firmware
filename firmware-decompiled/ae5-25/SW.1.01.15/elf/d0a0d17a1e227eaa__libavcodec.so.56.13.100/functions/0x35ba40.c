// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0035bb26、LAB_0035bb12，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0035ba40
// 地址：0x35ba40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035ba40(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint local_54;

  piVar6 = (int *)(param_1 + 0x10c0);
  iVar22 = *(int *)(param_1 + 0x10ac);
  piVar8 = (int *)(param_1 + 0x2d90);
  uVar20 = 0;
  piVar9 = (int *)(param_1 + 0x2d98);
  piVar10 = (int *)(param_1 + 0x1fac);
  piVar16 = piVar6;
  do {
    iVar14 = *(int *)(param_1 + 0x2cc);
    uVar17 = uVar20 * 4;
    iVar23 = *piVar8;
    iVar2 = iVar22 - iVar14;
    iVar1 = *(int *)(iVar23 + iVar2 * 4);
    iVar21 = *piVar9;
    iVar11 = iVar2 * 4;
    uVar3 = iVar1 >> (uVar17 & 0xff);
    if ((int)uVar20 < 4) {
      iVar15 = *(int *)(param_1 + 0x2e0);
      iVar19 = (uVar20 & 1) * 8 + iVar15 * ((uVar20 & 2) - 2) * 4 + *(int *)(param_1 + 0x10f0);
      if (*(int *)(param_1 + 0x32c) != *(int *)(param_1 + 0x10b0) || (int)uVar20 < 2) {
        if ((int)uVar20 < 2) {
          uVar18 = (int)(uint)*(byte *)(iVar21 + iVar2) >> (uVar20 + 2 & 0xff);
          uVar24 = iVar1 >> (uVar17 + 8 & 0xff);
        }
        else {
          uVar24 = *(uint *)(iVar23 + iVar22 * 4) >> (uVar17 - 8 & 0xff);
          uVar18 = (int)(uint)*(byte *)(iVar21 + iVar22) >> (uVar20 - 2 & 0xff);
        }
        iVar14 = *(int *)(param_1 + 0x2d0);
        psVar4 = (short *)(*(int *)(param_1 + 0x660) + (*piVar16 + iVar14 * -2) * 4);
        goto joined_r0x0035bdbc;
      }
    }
    else {
      iVar15 = *(int *)(param_1 + 0x2e4);
      iVar19 = piVar16[9];
      if (*(int *)(param_1 + 0x32c) != *(int *)(param_1 + 0x10b0)) {
        uVar24 = *(uint *)(iVar23 + iVar22 * 4) >> (uVar17 & 0xff);
        uVar18 = (int)(uint)*(byte *)(iVar21 + iVar22) >> (uVar20 & 0xff);
        psVar4 = (short *)(*(int *)(param_1 + 0x2da0) + iVar11);
joined_r0x0035bdbc:
        if ((((((uVar18 | (int)(uint)*(byte *)(iVar21 + iVar2) >> (uVar20 & 0xff)) & 1) == 0) &&
             (*psVar4 == psVar4[iVar14 * 2])) &&
            (iVar14 = (int)psVar4[iVar14 * 2 + 1], psVar4[1] == iVar14)) &&
           (uVar24 = (uVar3 | (int)uVar24 >> 2) & 3, uVar24 != 3)) {
          if (uVar24 == 0) goto LAB_0035bb26;
          if (uVar24 == 1) {
            iVar14 = iVar19 + 4;
          }
          pcVar12 = *(code **)(param_1 + 0x1c94);
          uVar5 = *(undefined1 *)(param_1 + 0x1e80);
          if (uVar24 != 1) goto LAB_0035bb12;
        }
        else {
          pcVar12 = *(code **)(param_1 + 0x1c9c);
          uVar5 = *(undefined1 *)(param_1 + 0x1e80);
LAB_0035bb12:
          iVar14 = iVar19;
        }
        (*pcVar12)(iVar14,iVar15,uVar5);
        iVar22 = *(int *)(param_1 + 0x10ac);
        iVar11 = (iVar22 - *(int *)(param_1 + 0x2cc)) * 4;
      }
    }
LAB_0035bb26:
    if ((*(int *)(*piVar10 + iVar11) >> (uVar17 & 0xff) & 0xbU) == 3) {
      iVar19 = iVar19 + iVar15 * -4;
      uVar3 = (uVar3 | (int)uVar3 >> 2) & 3;
      if (uVar3 == 3) {
        iVar22 = 0x1c9c;
      }
      else {
        if (uVar3 == 0) goto LAB_0035bb76;
        if (uVar3 == 1) {
          iVar19 = iVar19 + 4;
        }
        iVar22 = 0x1c94;
      }
      (**(code **)(param_1 + iVar22))(iVar19,iVar15,*(undefined1 *)(param_1 + 0x1e80));
      iVar22 = *(int *)(param_1 + 0x10ac);
    }
LAB_0035bb76:
    uVar20 = uVar20 + 1;
    piVar16 = piVar16 + 1;
  } while (uVar20 != 6);
  if (iVar22 != 0) {
    piVar7 = (int *)(param_1 + 0x10e4);
    uVar20 = 0;
    piVar16 = piVar7;
LAB_0035bc2e:
    do {
      iVar2 = *(int *)(param_1 + 0x2cc);
      uVar24 = uVar20 * 4;
      iVar21 = *piVar9;
      iVar14 = *piVar8;
      iVar1 = (iVar22 + -1) - iVar2;
      iVar11 = *(int *)(iVar14 + iVar1 * 4);
      uVar3 = (uint)*(byte *)(iVar21 + iVar1);
      uVar17 = iVar11 >> (uVar24 & 0xff);
      if (uVar20 < 4) {
        iVar1 = *(int *)(param_1 + 0x2e0);
        local_54 = *(int *)(param_1 + 0x10f0) +
                   (uVar20 & 1) * 8 + -8 + iVar1 * ((uVar20 & 2) - 4) * 4;
        if ((*(int *)(param_1 + 0x2c4) != iVar22) || ((uVar20 & 5) == 0)) {
          if ((uVar20 & 1) == 0) {
            uVar18 = iVar11 >> (uVar24 + 4 & 0xff);
            uVar13 = (int)uVar3 >> (uVar20 + 1 & 0xff);
          }
          else {
            uVar18 = *(uint *)(iVar14 + (iVar22 - iVar2) * 4) >> (uVar24 - 4 & 0xff);
            uVar13 = (int)(uint)*(byte *)(iVar21 + (iVar22 - iVar2)) >> (uVar20 - 1 & 0xff);
          }
          psVar4 = (short *)(*(int *)(param_1 + 0x660) +
                            (piVar16[-9] + *(int *)(param_1 + 0x2d0) * -2 + 0x3ffffffe) * 4);
joined_r0x0035bbe4:
          if ((((int)((uVar13 | (int)uVar3 >> (uVar20 & 0xff)) << 0x1f) < 0) ||
              (*psVar4 != psVar4[2])) ||
             ((psVar4[1] != psVar4[3] || (uVar3 = (uVar17 | (int)uVar18 >> 1) & 5, uVar3 == 5)))) {
            (**(code **)(param_1 + 0x1ca0))(local_54,iVar1,*(undefined1 *)(param_1 + 0x1e80));
            iVar22 = *(int *)(param_1 + 0x10ac);
            iVar2 = *(int *)(param_1 + 0x2cc);
          }
          else if (uVar3 != 0) {
            iVar22 = local_54;
            if (uVar3 == 1) {
              iVar22 = local_54 + iVar1 * 4;
            }
            (**(code **)(param_1 + 0x1c98))(iVar22,iVar1,*(undefined1 *)(param_1 + 0x1e80));
            iVar22 = *(int *)(param_1 + 0x10ac);
            iVar2 = *(int *)(param_1 + 0x2cc);
          }
        }
      }
      else {
        iVar1 = *(int *)(param_1 + 0x2e4);
        local_54 = *piVar16 + iVar1 * -8;
        if (*(int *)(param_1 + 0x2c4) != iVar22) {
          iVar11 = iVar22 - iVar2;
          uVar18 = *(uint *)(iVar14 + iVar11 * 4) >> (uVar24 & 0xff);
          uVar13 = (int)(uint)*(byte *)(iVar21 + iVar11) >> (uVar20 & 0xff);
          psVar4 = (short *)(iVar11 * 4 + -4 + *(int *)(param_1 + 0x2da0));
          goto joined_r0x0035bbe4;
        }
      }
      uVar20 = uVar20 + 1;
      if (1 < (*(int *)(*piVar10 + ((iVar22 - iVar2) + 0x3fffffff) * 4) >> (uVar24 & 0xff) & 0xfU) -
              6) {
LAB_0035bc22:
        piVar16 = piVar16 + 1;
        if (uVar20 == 6) break;
        goto LAB_0035bc2e;
      }
      iVar14 = local_54 + -4;
      uVar3 = (uVar17 | (int)uVar17 >> 1) & 5;
      if (uVar3 == 5) {
        (**(code **)(param_1 + 0x1ca0))(iVar14,iVar1,*(undefined1 *)(param_1 + 0x1e80));
        iVar22 = *(int *)(param_1 + 0x10ac);
        goto LAB_0035bc22;
      }
      if (uVar3 == 0) goto LAB_0035bc22;
      if (uVar3 == 1) {
        iVar14 = iVar14 + iVar1 * 4;
      }
      piVar16 = piVar16 + 1;
      (**(code **)(param_1 + 0x1c98))(iVar14,iVar1,*(undefined1 *)(param_1 + 0x1e80));
      iVar22 = *(int *)(param_1 + 0x10ac);
    } while (uVar20 != 6);
    iVar14 = *(int *)(param_1 + 0x2c4);
    if (iVar14 + -1 == iVar22) {
      uVar20 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
      local_54 = 0;
      *(int *)(param_1 + 0x10ac) = iVar14;
      iVar22 = 8 >> (uVar20 & 0xff);
      *piVar6 = *piVar6 + 2;
      *(int *)(param_1 + 0x10c4) = *(int *)(param_1 + 0x10c4) + 2;
      *(int *)(param_1 + 0x10c8) = *(int *)(param_1 + 0x10c8) + 2;
      *(int *)(param_1 + 0x10cc) = *(int *)(param_1 + 0x10cc) + 2;
      *(int *)(param_1 + 0x10d0) = *(int *)(param_1 + 0x10d0) + 1;
      *(int *)(param_1 + 0x10d4) = *(int *)(param_1 + 0x10d4) + 1;
      *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + iVar22 * 2;
      *(int *)(param_1 + 0x10f4) = *(int *)(param_1 + 0x10f4) + iVar22;
      *(int *)(param_1 + 0x10f8) = iVar22 + *(int *)(param_1 + 0x10f8);
      iVar22 = iVar14;
      do {
        iVar1 = *(int *)(param_1 + 0x2cc);
        uVar17 = local_54 * 4;
        iVar21 = *piVar8;
        iVar2 = (iVar22 + -1) - iVar1;
        iVar23 = *(int *)(iVar21 + iVar2 * 4);
        iVar11 = *piVar9;
        uVar20 = iVar23 >> (uVar17 & 0xff);
        uVar3 = (uint)*(byte *)(iVar11 + iVar2);
        if (local_54 < 4) {
          iVar2 = *(int *)(param_1 + 0x2e0);
          iVar15 = *(int *)(param_1 + 0x10f0) +
                   (local_54 & 1) * 8 + -8 + iVar2 * ((local_54 & 2) - 4) * 4;
          if ((iVar22 != iVar14) || ((local_54 & 5) == 0)) {
            if ((local_54 & 1) == 0) {
              uVar18 = (int)uVar3 >> (local_54 + 1 & 0xff);
              uVar24 = iVar23 >> (uVar17 + 4 & 0xff);
            }
            else {
              uVar18 = (int)(uint)*(byte *)(iVar11 + (iVar22 - iVar1)) >> (local_54 - 1 & 0xff);
              uVar24 = *(uint *)(iVar21 + (iVar22 - iVar1) * 4) >> (uVar17 - 4 & 0xff);
            }
            psVar4 = (short *)(*(int *)(param_1 + 0x660) +
                              (piVar7[-9] + *(int *)(param_1 + 0x2d0) * -2 + 0x3ffffffe) * 4);
joined_r0x0035bf8e:
            if (((((((int)uVar3 >> (local_54 & 0xff) | uVar18) & 1) == 0) && (*psVar4 == psVar4[2]))
                && (psVar4[1] == psVar4[3])) &&
               (uVar3 = (uVar20 | (int)uVar24 >> 1) & 5, uVar3 != 5)) {
              if (uVar3 != 0) {
                if (uVar3 == 1) {
                  iVar1 = iVar15 + iVar2 * 4;
                }
                if (uVar3 != 1) {
                  iVar1 = iVar15;
                }
                (**(code **)(param_1 + 0x1c98))(iVar1,iVar2,*(undefined1 *)(param_1 + 0x1e80));
                iVar22 = *(int *)(param_1 + 0x10ac);
                iVar1 = *(int *)(param_1 + 0x2cc);
              }
            }
            else {
              (**(code **)(param_1 + 0x1ca0))(iVar15,iVar2,*(undefined1 *)(param_1 + 0x1e80));
              iVar22 = *(int *)(param_1 + 0x10ac);
              iVar1 = *(int *)(param_1 + 0x2cc);
            }
          }
        }
        else {
          iVar2 = *(int *)(param_1 + 0x2e4);
          iVar15 = *piVar7 + iVar2 * -8;
          if (iVar22 != iVar14) {
            iVar14 = iVar22 - iVar1;
            uVar24 = *(uint *)(iVar21 + iVar14 * 4) >> (uVar17 & 0xff);
            psVar4 = (short *)(iVar14 * 4 + -4 + *(int *)(param_1 + 0x2da0));
            uVar18 = (int)(uint)*(byte *)(iVar11 + iVar14) >> (local_54 & 0xff);
            goto joined_r0x0035bf8e;
          }
        }
        local_54 = local_54 + 1;
        if ((*(int *)(*piVar10 + ((iVar22 - iVar1) + 0x3fffffff) * 4) >> (uVar17 & 0xff) & 0xfU) - 6
            < 2) {
          iVar15 = iVar15 + -4;
          uVar20 = (uVar20 | (int)uVar20 >> 1) & 5;
          if (uVar20 == 5) {
            (**(code **)(param_1 + 0x1ca0))(iVar15,iVar2,*(undefined1 *)(param_1 + 0x1e80));
          }
          else if (uVar20 != 0) {
            if (uVar20 == 1) {
              iVar15 = iVar15 + iVar2 * 4;
            }
            (**(code **)(param_1 + 0x1c98))(iVar15,iVar2,*(undefined1 *)(param_1 + 0x1e80));
          }
        }
        piVar7 = piVar7 + 1;
        if (local_54 == 6) {
          return;
        }
        iVar14 = *(int *)(param_1 + 0x2c4);
        iVar22 = *(int *)(param_1 + 0x10ac);
      } while( true );
    }
  }
  return;
}
