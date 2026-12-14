// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、FUN_0007dbd8、FUN_0007db7c，操作全局量 DAT_000841c0、LAB_00017036，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016e70
// 地址：0x16e70
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

byte FUN_00016e70(byte *param_1,double *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  int extraout_r2;
  int iVar8;
  int extraout_r3;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  double dVar20;
  double dVar21;
  undefined8 uVar22;
  int local_38;
  int local_34;

  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  if (param_4 == 1) {
    bVar1 = false;
    iVar8 = 1;
    pbVar6 = param_1;
  }
  else {
    for (uVar7 = 3 - param_4; ((int)uVar7 < (int)param_3 && (param_1[uVar7] == 0));
        uVar7 = uVar7 + 2) {
    }
    bVar1 = (int)uVar7 < (int)param_3;
    iVar8 = 2;
    pbVar6 = param_1 + (param_4 & 1);
    param_3 = uVar7 ^ 1;
  }
  param_1 = param_1 + param_3;
  while( true ) {
    if (param_1 <= pbVar6) {
      return 0;
    }
    uVar7 = (uint)*pbVar6;
    if (-1 < (int)((uint)(byte)(&DAT_000841c0)[uVar7] << 0x1f)) break;
    pbVar6 = pbVar6 + iVar8;
  }
  if (param_1 <= pbVar6) {
    return 0;
  }
  if (uVar7 == 0x2d) {
    pbVar6 = pbVar6 + iVar8;
    if (param_1 <= pbVar6) {
      *(undefined4 *)param_2 = 0;
      *(undefined4 *)((int)param_2 + 4) = 0x80000000;
      return 0;
    }
    local_38 = -1;
  }
  else {
    if ((uVar7 == 0x2b) && (pbVar6 = pbVar6 + iVar8, param_1 <= pbVar6)) {
      *(undefined4 *)param_2 = 0;
      *(undefined4 *)((int)param_2 + 4) = 0;
      return 0;
    }
    local_38 = 1;
  }
  uVar13 = 0;
  uVar17 = (uint)*pbVar6;
  iVar15 = 0;
  uVar10 = (byte)(&DAT_000841c0)[uVar17] & 4;
  uVar7 = uVar10;
  if (((&DAT_000841c0)[uVar17] & 4) != 0) {
    uVar10 = 0;
    do {
      bVar18 = CARRY4(uVar13,uVar13);
      uVar7 = uVar13 * 2;
      uVar17 = uVar17 - 0x30;
      bVar19 = CARRY4(uVar13,uVar13 * 4);
      uVar3 = uVar13 * 5;
      uVar9 = uVar13 * 10;
      pbVar6 = pbVar6 + iVar8;
      uVar13 = uVar9 + uVar17;
      uVar10 = uVar10 + 1;
      iVar15 = (iVar15 * 5 + (uint)bVar18 * 2 + (uint)CARRY4(uVar7,uVar7) + (uint)bVar19) * 2 +
               (uint)CARRY4(uVar3,uVar3) + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar9,uVar17);
      uVar22 = CONCAT44(iVar15,uVar13);
      bVar18 = pbVar6 == param_1;
      if (param_1 <= pbVar6) {
        bVar5 = 1;
        if (!(uVar13 == 0 && iVar15 == 0)) goto LAB_00017036;
        goto LAB_000170e4;
      }
      uVar17 = (uint)*pbVar6;
      bVar5 = (&DAT_000841c0)[uVar17];
    } while (((int)((0xccccccc - iVar15) - (uint)(0xccccccca < uVar13)) < 0 ==
              (SBORROW4(0xccccccc,iVar15) !=
              SBORROW4(0xccccccc - iVar15,(uint)(0xccccccca < uVar13))) & bVar5 >> 2) != 0);
    uVar7 = 0;
    while ((int)((uint)bVar5 << 0x1d) < 0) {
      pbVar6 = pbVar6 + iVar8;
      uVar10 = uVar10 + 1;
      uVar7 = uVar7 + 1;
      if (param_1 <= pbVar6) {
        if (pbVar6 == param_1) {
          bVar18 = true;
        }
        else {
          bVar18 = false;
        }
        goto LAB_00016fb4;
      }
      uVar17 = (uint)*pbVar6;
      bVar5 = (&DAT_000841c0)[uVar17];
    }
  }
  if (pbVar6 < param_1) {
    if (uVar17 == 0x2e) {
      pbVar6 = pbVar6 + iVar8;
      if (pbVar6 < param_1) {
        do {
          uVar17 = (uint)*pbVar6;
          uVar9 = uVar17 - 0x30;
          if (-1 < (int)((uint)(byte)(&DAT_000841c0)[uVar17] << 0x1d)) {
            if (param_1 <= pbVar6) goto LAB_0001724c;
            goto LAB_00017092;
          }
          pbVar6 = pbVar6 + iVar8;
          uVar10 = uVar10 + 1;
          if ((int)((0xccccccc - iVar15) - (uint)(0xccccccca < uVar13)) < 0 ==
              (SBORROW4(0xccccccc,iVar15) !=
              SBORROW4(0xccccccc - iVar15,(uint)(0xccccccca < uVar13)))) {
            bVar18 = CARRY4(uVar13,uVar13);
            uVar17 = uVar13 * 2;
            uVar7 = uVar7 - 1;
            bVar19 = CARRY4(uVar13,uVar13 * 4);
            uVar4 = uVar13 * 5;
            uVar3 = uVar13 * 10;
            uVar13 = uVar3 + uVar9;
            iVar15 = (iVar15 * 5 + (uint)bVar18 * 2 + (uint)CARRY4(uVar17,uVar17) + (uint)bVar19) *
                     2 + (uint)CARRY4(uVar4,uVar4) +
                     ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar3,uVar9);
          }
        } while (pbVar6 < param_1);
        bVar5 = 1;
        goto LAB_000170c8;
      }
      bVar5 = 1;
    }
    else {
LAB_00017092:
      if ((uVar17 & 0xdf) == 0x45) {
        pbVar6 = pbVar6 + iVar8;
        if (pbVar6 < param_1) {
          uVar17 = (uint)*pbVar6;
          if (uVar17 == 0x2d) {
            local_34 = -1;
LAB_000170be:
            pbVar6 = pbVar6 + iVar8;
            if (param_1 <= pbVar6) goto LAB_000170c4;
            uVar17 = (uint)*pbVar6;
          }
          else {
            if (uVar17 == 0x2b) {
              local_34 = 1;
              goto LAB_000170be;
            }
            local_34 = 1;
          }
          bVar5 = 0;
          iVar12 = 0;
LAB_00017326:
          bVar2 = (&DAT_000841c0)[uVar17];
          if ((bVar2 & 4) != 0) {
            pbVar6 = pbVar6 + iVar8;
            iVar11 = iVar12 * 10 + (uVar17 - 0x30);
            if (9999 < iVar12) {
              iVar11 = 10000;
            }
            bVar5 = 1;
            if (pbVar6 < param_1) goto code_r0x00017324;
            uVar7 = local_34 * iVar11 + uVar7;
LAB_0001724c:
            bVar5 = 1;
            goto LAB_000170c8;
          }
          if (pbVar6 < param_1) {
            uVar7 = iVar12 * local_34 + uVar7;
            goto LAB_00017152;
          }
          uVar7 = iVar12 * local_34 + uVar7;
        }
        else {
LAB_000170c4:
          bVar5 = 0;
        }
      }
      else {
        bVar5 = 1;
        bVar2 = (&DAT_000841c0)[uVar17];
LAB_00017152:
        while (((int)((uint)bVar2 << 0x1f) < 0 && (pbVar6 = pbVar6 + iVar8, pbVar6 < param_1))) {
          bVar2 = (&DAT_000841c0)[*pbVar6];
        }
      }
LAB_000170c8:
      uVar22 = CONCAT44(iVar15,uVar13);
      if ((int)uVar7 < 0) {
        if (uVar13 != 0 || iVar15 != 0) {
          uVar7 = -uVar7;
          iVar8 = -1;
          bVar18 = pbVar6 == param_1 && 0 < (int)uVar10;
          goto LAB_00016fee;
        }
        bVar18 = 0 < (int)uVar10;
        if (pbVar6 != param_1) {
          bVar18 = false;
        }
        goto LAB_000170e4;
      }
    }
    bVar18 = param_1 == pbVar6 && 0 < (int)uVar10;
    if (uVar13 != 0 || iVar15 != 0) goto LAB_00016fc0;
  }
  else {
    bVar18 = param_1 == pbVar6 && 0 < (int)uVar10;
LAB_00016fb4:
    bVar5 = 1;
    if (uVar13 != 0 || iVar15 != 0) {
LAB_00016fc0:
      uVar22 = CONCAT44(iVar15,uVar13);
      iVar8 = 1;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
LAB_00016fee:
        while( true ) {
          iVar15 = (int)((ulonglong)uVar22 >> 0x20);
          uVar10 = (uint)uVar22;
          if (iVar8 == 1) break;
          FUN_0007dbd8(uVar10,iVar15,10,0);
          if (extraout_r2 != 0 || extraout_r3 != 0) goto LAB_00017158;
          uVar22 = FUN_0007dbd8(uVar10,iVar15,10,0);
          uVar7 = uVar7 - 1;
          if (uVar7 == 0) goto LAB_00017036;
        }
        if ((int)((iVar15 + -0xccccccc) - (uint)(uVar10 < 0xcccccccc)) < 0 ==
            (SBORROW4(iVar15,0xccccccc) != SBORROW4(iVar15 + -0xccccccc,(uint)(uVar10 < 0xcccccccc))
            )) {
LAB_00017158:
          if (local_38 == -1) {
            uVar22 = CONCAT44(-iVar15 - (uint)(uVar10 != 0),-uVar10);
          }
          uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
          uVar14 = (undefined4)uVar22;
          if ((int)uVar7 < 0x134) {
            dVar20 = 1.0;
            if ((uVar7 * -0x45d1745d >> 1 | uVar7 * -0x80000000) < 0xba2e8bb) goto LAB_000171a2;
            do {
              uVar7 = uVar7 - 1;
              dVar20 = dVar20 * 10.0;
            } while (0xba2e8ba < (uVar7 * -0x45d1745d + 0xba2e8ba >> 1 | uVar7 * -0x80000000));
            for (; 0 < (int)uVar7; uVar7 = uVar7 - 0x16) {
LAB_000171a2:
              dVar20 = dVar20 * 1e+22;
            }
            if (iVar8 == -1) {
              dVar21 = (double)FUN_0007db7c(uVar14,uVar16);
              dVar21 = dVar21 / dVar20;
            }
            else {
              dVar21 = (double)FUN_0007db7c(uVar14,uVar16);
              dVar21 = dVar21 * dVar20;
            }
          }
          else if ((int)uVar7 < 0x156) {
            dVar21 = 1.0;
            if (0xd4c77b < (uVar7 * 0x3f2b3885 >> 2 | uVar7 * 0x40000000)) {
              do {
                uVar7 = uVar7 - 1;
                dVar21 = dVar21 * 10.0;
              } while (0xd4c77a < (uVar7 * 0x3f2b3885 + 0x1a98ef4 >> 2 | uVar7 * 0x40000000));
            }
            if (iVar8 == -1) {
              dVar20 = (double)FUN_0007db7c(uVar14,uVar16);
              dVar21 = (dVar20 / dVar21) / 1e+308;
            }
            else {
              dVar20 = (double)FUN_0007db7c(uVar14,uVar16);
              dVar21 = dVar20 * dVar21 * 1e+308;
            }
          }
          else if (iVar8 == -1) {
            dVar21 = (double)FUN_0007db7c(uVar14,uVar16);
            dVar21 = dVar21 * 0.0;
          }
          else {
            dVar21 = (double)FUN_0007db7c(uVar14,uVar16);
            dVar21 = dVar21 * INFINITY;
          }
          goto LAB_000170f6;
        }
        uVar22 = CONCAT44((iVar15 * 5 + (uint)CARRY4(uVar10,uVar10) * 2 +
                           (uint)CARRY4(uVar10 * 2,uVar10 * 2) + (uint)CARRY4(uVar10,uVar10 * 4)) *
                          2 + (uint)CARRY4(uVar10 * 5,uVar10 * 5),uVar10 * 10);
      }
LAB_00017036:
      if (local_38 == -1) {
        uVar22 = CONCAT44(-(int)((ulonglong)uVar22 >> 0x20) - (uint)((int)uVar22 != 0),-(int)uVar22)
        ;
      }
      dVar21 = (double)FUN_0007db7c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      *param_2 = dVar21;
      goto joined_r0x000170fe;
    }
  }
LAB_000170e4:
  dVar21 = -0.0;
  if (local_38 != -1) {
    dVar21 = 0.0;
  }
LAB_000170f6:
  *param_2 = dVar21;
joined_r0x000170fe:
  if ((bVar18) && (bVar5 = (bVar1 ^ 1U) & bVar5, bVar5 != 0)) {
    return bVar5;
  }
  return 0;
code_r0x00017324:
  uVar17 = (uint)*pbVar6;
  iVar12 = iVar11;
  goto LAB_00017326;
}
