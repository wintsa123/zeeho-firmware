// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0038469c，操作全局量 LAB_00384910、LAB_0038478c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00384740
// 地址：0x384740
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00384740(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  short sVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int local_40;
  int local_2c;

  iVar5 = *(int *)(param_1 + 0x6e4);
  local_40 = 0;
  local_2c = 0;
  do {
    if (local_2c < 4) {
      iVar15 = local_40 * 0x12;
      iVar2 = (local_40 + 0xe5) * 0x10;
    }
    else {
      iVar15 = 0x12;
      iVar2 = 0xe60;
      local_40 = 1;
    }
    iVar9 = 0;
    iVar6 = 0;
LAB_00384910:
    if (iVar6 < 2) {
      iVar8 = param_1 + (local_40 + iVar6 * 2) * 4;
      iVar13 = *(int *)(iVar8 + 0x10d0);
      if (iVar13 == 0) goto LAB_0038478c;
      *(int *)(iVar8 + 0x10d0) = iVar13 + -1;
      if (iVar6 != 0) goto LAB_003849fe;
      iVar2 = iVar9 * 6 + iVar15;
LAB_0038493a:
      iVar6 = 1;
      goto LAB_003848f8;
    }
LAB_0038478c:
    uVar7 = *(uint *)(param_1 + 0xe44);
    if ((int)(*(int *)(param_1 + 0xe48) - uVar7) < 1) {
      return;
    }
    iVar12 = *(int *)(param_1 + 0xe3c);
    iVar8 = *(int *)(iVar2 + param_1 + 4);
    uVar3 = *(uint *)(param_1 + 0xe4c);
    uVar14 = *(uint *)(iVar12 + (uVar7 >> 3));
    uVar14 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
              uVar14 >> 0x18) << (uVar7 & 7)) >> 0x16;
    iVar13 = (int)*(short *)(iVar8 + uVar14 * 4);
    iVar9 = (int)*(short *)(iVar8 + uVar14 * 4 + 2);
    iVar2 = iVar9;
    if (-1 < iVar9) {
LAB_0038493e:
      uVar14 = uVar7 + iVar2;
      if (uVar3 <= uVar7 + iVar2) {
        uVar14 = uVar3;
      }
      *(uint *)(param_1 + 0xe44) = uVar14;
      if (iVar13 != 0) goto LAB_00384954;
LAB_00384836:
      iVar9 = 0;
      if (iVar6 == 0) {
        uVar4 = FUN_0038469c(param_1);
        *(undefined4 *)(param_1 + (local_40 + 0x434) * 4) = uVar4;
        iVar2 = iVar15;
        goto LAB_0038493a;
      }
      if (iVar6 < 6) {
        iVar2 = 0xe70;
      }
      else {
        iVar2 = 0xe80;
      }
      uVar7 = *(uint *)(iVar12 + (uVar14 >> 3));
      iVar17 = *(int *)(iVar2 + param_1 + 4);
      uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << (uVar14 & 7)) >> 0x16;
      iVar13 = (int)*(short *)(iVar17 + uVar7 * 4);
      iVar8 = (int)*(short *)(iVar17 + uVar7 * 4 + 2);
      iVar2 = iVar8;
      if (iVar8 < 0) {
        uVar14 = uVar14 + 10;
        if (uVar3 <= uVar14) {
          uVar14 = uVar3;
        }
        uVar7 = *(uint *)(iVar12 + (uVar14 >> 3));
        iVar2 = iVar13 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar14 & 7)) >>
                         (iVar8 + 0x20U & 0xff));
        iVar13 = (int)*(short *)(iVar17 + iVar2 * 4);
        iVar2 = (int)*(short *)(iVar17 + iVar2 * 4 + 2);
        if (iVar2 < 0) {
          uVar14 = uVar14 - iVar8;
          if (uVar3 <= uVar14) {
            uVar14 = uVar3;
          }
          uVar7 = *(uint *)(iVar12 + (uVar14 >> 3));
          iVar2 = iVar13 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                              (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar14 & 7)) >>
                           (iVar2 + 0x20U & 0xff));
          iVar13 = (int)*(short *)(iVar17 + iVar2 * 4);
          iVar2 = (int)*(short *)(iVar17 + iVar2 * 4 + 2);
        }
      }
      iVar13 = iVar13 + 1;
      uVar7 = iVar2 + uVar14;
      if (uVar3 <= iVar2 + uVar14) {
        uVar7 = uVar3;
      }
      *(uint *)(param_1 + 0xe44) = uVar7;
      if (8 < iVar13) {
        uVar19 = *(uint *)(iVar12 + (uVar7 >> 3));
        uVar14 = uVar7 + 6;
        if (uVar3 <= uVar7 + 6) {
          uVar14 = uVar3;
        }
        *(uint *)(param_1 + 0xe44) = uVar14;
        iVar13 = iVar13 + (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                             (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) << (uVar7 & 7)) >> 0x1a)
        ;
      }
      iVar2 = 0;
      iVar6 = iVar6 + iVar13;
joined_r0x003848f2:
      if (0x3f < iVar6) goto LAB_003849fe;
      iVar2 = iVar2 + iVar15;
LAB_003848f8:
      if ((byte)(&UNK_005808f8)[iVar6] < 4) {
        iVar2 = iVar2 + 0xe9 + (uint)(byte)(&UNK_005808f8)[iVar6];
      }
      else {
        iVar2 = iVar2 + 0xec;
      }
      iVar2 = iVar2 << 4;
      goto LAB_00384910;
    }
    uVar7 = uVar7 + 10;
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    uVar14 = *(uint *)(iVar12 + (uVar7 >> 3));
    iVar2 = iVar13 + (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18) << (uVar7 & 7)) >> (iVar9 + 0x20U & 0xff));
    iVar13 = (int)*(short *)(iVar8 + iVar2 * 4);
    iVar2 = (int)*(short *)(iVar8 + iVar2 * 4 + 2);
    if (-1 < iVar2) goto LAB_0038493e;
    uVar14 = uVar7 - iVar9;
    if (uVar3 <= uVar7 - iVar9) {
      uVar14 = uVar3;
    }
    uVar7 = *(uint *)(iVar12 + (uVar14 >> 3));
    iVar2 = iVar13 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar14 & 7)) >> (iVar2 + 0x20U & 0xff));
    iVar13 = (int)*(short *)(iVar8 + iVar2 * 4);
    uVar14 = uVar14 + (int)*(short *)(iVar8 + iVar2 * 4 + 2);
    if (uVar3 <= uVar14) {
      uVar14 = uVar3;
    }
    *(uint *)(param_1 + 0xe44) = uVar14;
    if (iVar13 == 0) goto LAB_00384836;
LAB_00384954:
    if (iVar13 != 0xb) {
      uVar7 = 0xef0;
      uVar19 = (uint)(byte)(&DAT_00580674)[iVar13];
      if (4 < iVar13) {
        if (iVar13 < 10) {
          uVar7 = 0x24 - iVar13;
          iVar2 = iVar13 + -4;
        }
        else {
          iVar2 = 0xb;
        }
        uVar10 = iVar2 + uVar14;
        uVar18 = uVar14 & 7;
        if (9 < iVar13) {
          uVar7 = 0x15;
        }
        uVar11 = *(uint *)(iVar12 + (uVar14 >> 3));
        uVar14 = uVar10;
        if (uVar3 <= uVar10) {
          uVar14 = uVar3;
        }
        *(uint *)(param_1 + 0xe44) = uVar14;
        uVar19 = uVar19 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << uVar18) >>
                          (uVar7 & 0xff));
      }
      uVar7 = uVar14 >> 3;
      uVar10 = uVar14 & 7;
      if ((int)uVar19 < 2) {
        iVar2 = 6;
        iVar9 = 1;
      }
      else {
        iVar2 = 0xc;
        iVar9 = 2;
      }
      if ((int)uVar14 < (int)uVar3) {
        uVar14 = uVar14 + 1;
      }
      uVar1 = (ushort)((int)(((uint)*(byte *)(iVar12 + uVar7) << uVar10) << 0x18) >> 0x1f);
      *(uint *)(param_1 + 0xe44) = uVar14;
      sVar16 = ((ushort)uVar19 ^ uVar1) - uVar1;
      if (iVar6 != 0) {
        sVar16 = *(short *)(param_1 + 0x1f2) * sVar16;
      }
      iVar8 = iVar5 + iVar6;
      iVar6 = iVar6 + 1;
      *(short *)(param_1 +
                ((uint)*(byte *)(param_1 + 0x120 + (uint)*(byte *)(iVar8 + 0x40)) + local_2c * 0x40
                + 0x130) * 2) = sVar16;
      goto joined_r0x003848f2;
    }
    if (iVar6 == 1) {
      uVar4 = FUN_0038469c(param_1);
      *(undefined4 *)(param_1 + (local_40 + 0x436) * 4) = uVar4;
    }
LAB_003849fe:
    local_2c = local_2c + 1;
    if (local_2c == 6) {
      return;
    }
  } while( true );
}
