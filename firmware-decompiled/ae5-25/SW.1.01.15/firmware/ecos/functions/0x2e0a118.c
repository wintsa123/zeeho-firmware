// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，操作全局量 DAT_ram_02ea9520，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0a118
// 地址：0x2e0a118
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0a118(int param_1,int param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;

  if (((0 < (int)param_3) && (param_2 != 0)) && (3 < param_3)) {
    if (*(char *)(param_2 + 4) == '\0') {
      uVar11 = 0x21;
    }
    else {
      if (param_3 < 0xd) {
        return 0xffffffff;
      }
      uVar11 = 0x69;
    }
    if (uVar11 >> 3 <= param_3) {
      uVar4 = uVar11 + 3 >> 3;
      if (uVar4 <= param_3) {
        iVar5 = uVar4 + param_2;
        bVar1 = *(byte *)(iVar5 + 3);
        uVar6 = uVar11 + 0x1a >> 3;
        if (uVar6 <= param_3) {
          if (*(char *)(param_2 + (uVar11 >> 3)) == '\0') {
            uVar11 = uVar11 + 0x32;
            if (param_3 < uVar11 >> 3) {
              return 0xffffffff;
            }
          }
          else {
            uVar11 = uVar11 + 0x1e;
          }
          uVar20 = 0;
          uVar15 = 0;
          iVar13 = 0;
          while( true ) {
            if ((*(byte *)(param_2 + uVar6) >> 1 & 0xf) + 1 <= uVar15) {
              uVar4 = (uint)*(byte *)(param_2 + uVar4) << 0x18;
              uVar6 = (uint)*(byte *)(iVar5 + 1) << 0x10;
              uVar15 = uVar11 + 7 >> 3;
              uVar11 = (uint)*(byte *)(iVar5 + 2) << 8;
              iVar3 = *(int *)(param_1 + 8);
              *(uint *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + uVar15;
              uVar16 = (&DAT_ram_02ea9520)[uVar20];
              iVar5 = *(int *)(param_1 + 0xc);
              uVar20 = ((uint)bVar1 | uVar4 & 0xfffffff | uVar6 | uVar11) >> 5;
              *param_4 = uVar15;
              *(undefined4 *)(param_1 + 0x138) = uVar16;
              uVar2 = FUN_ram_02d10d20(iVar3 << 3,iVar5 << 3 | iVar3 << 0x1d,uVar20,0);
              *(undefined4 *)(param_1 + 0x168) = uVar2;
              *(undefined2 *)(param_1 + 0x100) = 0xff;
              *(uint *)(param_1 + 0x130) = (uVar4 & 0xfffffff | uVar6 | uVar11) >> 8;
              *(undefined4 *)(param_1 + 0x104) = uVar16;
              *(short *)(param_1 + 0x102) = (short)iVar13;
              *(uint *)(param_1 + 0x108) = uVar20;
              *(undefined1 *)(param_1 + 0x112) = 2;
              *(undefined1 *)(param_1 + 0x113) = 0;
              *(undefined4 *)(param_1 + 0x154) = 0;
              return 0;
            }
            uVar21 = uVar11 + 6;
            uVar20 = uVar21 >> 3;
            if (param_3 < uVar20) break;
            iVar3 = uVar20 + param_2;
            uVar12 = uVar11 + 10 >> 3;
            if (param_3 < uVar12) {
              return 0xffffffff;
            }
            iVar7 = param_2 + uVar12;
            uVar8 = uVar11 + 0xe >> 3;
            if (param_3 < uVar8) {
              return 0xffffffff;
            }
            iVar9 = uVar8 + param_2;
            uVar10 = uVar11 + 0x12 >> 3;
            if (param_3 < uVar10) {
              return 0xffffffff;
            }
            iVar22 = param_2 + uVar10;
            uVar23 = uVar11 + 0x16 >> 3;
            if (param_3 < uVar23) {
              return 0xffffffff;
            }
            iVar24 = uVar23 + param_2;
            uVar25 = uVar11 + 0x18 >> 3;
            if (param_3 < uVar25) {
              return 0xffffffff;
            }
            iVar26 = uVar25 + param_2;
            uVar17 = uVar11 + 0x1b >> 3;
            if (param_3 < uVar17) {
              return 0xffffffff;
            }
            iVar18 = param_2 + uVar17;
            uVar27 = uVar11 + 0x1f >> 3;
            if (param_3 < uVar27) {
              return 0xffffffff;
            }
            if ((uint)*(byte *)(param_2 + uVar27) << (uVar11 + 0x1f & 7) == 0) {
              uVar27 = uVar11 + 0x20;
            }
            else {
              uVar27 = uVar11 + 0x24;
              if (param_3 < uVar27 >> 3) {
                return 0xffffffff;
              }
            }
            if (param_3 < uVar27 >> 3) {
              return 0xffffffff;
            }
            if ((uint)*(byte *)(param_2 + (uVar27 >> 3)) << (uVar27 & 7) == 0) {
              uVar27 = uVar27 + 1;
            }
            else {
              uVar27 = uVar27 + 5;
              if (param_3 < uVar27 >> 3) {
                return 0xffffffff;
              }
            }
            if (param_3 < uVar27 >> 3) {
              return 0xffffffff;
            }
            if ((uint)*(byte *)(param_2 + (uVar27 >> 3)) << (uVar27 & 7) == 0) {
              uVar27 = uVar27 + 1;
            }
            else {
              uVar27 = uVar27 + 4;
              if (param_3 < uVar27 >> 3) {
                return 0xffffffff;
              }
            }
            uVar12 = uVar27 + ((((uint)*(byte *)(iVar7 + 3) |
                                 (uint)*(byte *)(param_2 + uVar12) << 0x18 |
                                 (uint)*(byte *)(iVar7 + 1) << 0x10 |
                                (uint)*(byte *)(iVar7 + 2) << 8) << (uVar11 + 10 & 7)) >> 0x1c) * 5;
            iVar7 = iVar13;
            while (uVar27 != uVar12) {
              uVar14 = uVar27 >> 3;
              if (param_3 < uVar14) {
                return 0xffffffff;
              }
              uVar19 = uVar27 & 7;
              uVar27 = uVar27 + 5;
              if (param_3 < uVar27 >> 3) {
                return 0xffffffff;
              }
              if (((uint)*(byte *)(param_2 + uVar14) << uVar19 & 0xff) == 0) {
                iVar7 = iVar7 + 1;
              }
              else {
                iVar7 = iVar7 + 2;
              }
            }
            uVar8 = uVar12 + ((((uint)*(byte *)(iVar9 + 3) |
                                (uint)*(byte *)(param_2 + uVar8) << 0x18 |
                                (uint)*(byte *)(iVar9 + 1) << 0x10 | (uint)*(byte *)(iVar9 + 2) << 8
                               ) << (uVar11 + 0xe & 7)) >> 0x1c) * 5;
            while (uVar12 != uVar8) {
              uVar27 = uVar12 >> 3;
              if (param_3 < uVar27) {
                return 0xffffffff;
              }
              uVar14 = uVar12 & 7;
              uVar12 = uVar12 + 5;
              if (param_3 < uVar12 >> 3) {
                return 0xffffffff;
              }
              if ((uint)*(byte *)(param_2 + uVar27) << uVar14 == 0) {
                iVar7 = iVar7 + 1;
              }
              else {
                iVar7 = iVar7 + 2;
              }
            }
            uVar12 = uVar8 + ((((uint)*(byte *)(iVar22 + 3) |
                                (uint)*(byte *)(param_2 + uVar10) << 0x18 |
                                (uint)*(byte *)(iVar22 + 1) << 0x10 |
                               (uint)*(byte *)(iVar22 + 2) << 8) << (uVar11 + 0x12 & 7)) >> 0x1c) *
                             5;
            while (uVar8 != uVar12) {
              uVar10 = uVar8 >> 3;
              if (param_3 < uVar10) {
                return 0xffffffff;
              }
              uVar27 = uVar8 & 7;
              uVar8 = uVar8 + 5;
              if (param_3 < uVar8 >> 3) {
                return 0xffffffff;
              }
              if ((uint)*(byte *)(param_2 + uVar10) << uVar27 == 0) {
                iVar7 = iVar7 + 1;
              }
              else {
                iVar7 = iVar7 + 2;
              }
            }
            iVar13 = iVar7 + (((uint)*(byte *)(iVar24 + 3) |
                               (uint)*(byte *)(param_2 + uVar23) << 0x18 |
                               (uint)*(byte *)(iVar24 + 1) << 0x10 |
                              (uint)*(byte *)(iVar24 + 2) << 8) << (uVar11 + 0x16 & 7)) * 0x40000000
            ;
            for (; iVar7 != iVar13; iVar7 = iVar7 + 1) {
              uVar12 = uVar12 + 4;
              if (param_3 < uVar12 >> 3) {
                return 0xffffffff;
              }
            }
            uVar8 = uVar12 + ((((uint)*(byte *)(iVar26 + 3) |
                                (uint)*(byte *)(param_2 + uVar25) << 0x18 |
                                (uint)*(byte *)(iVar26 + 1) << 0x10 |
                               (uint)*(byte *)(iVar26 + 2) << 8) << (uVar11 + 0x18 & 7)) >> 0x1d) *
                             4;
            while (uVar12 != uVar8) {
              uVar12 = uVar12 + 4;
              if (param_3 < uVar12 >> 3) {
                return 0xffffffff;
              }
            }
            uVar11 = uVar8 + ((((uint)*(byte *)(iVar18 + 3) |
                                (uint)*(byte *)(param_2 + uVar17) << 0x18 |
                                (uint)*(byte *)(iVar18 + 1) << 0x10 |
                               (uint)*(byte *)(iVar18 + 2) << 8) << (uVar11 + 0x1b & 7)) >> 0x1c) *
                             5;
            while (uVar8 != uVar11) {
              uVar8 = uVar8 + 5;
              if (param_3 < uVar8 >> 3) {
                return 0xffffffff;
              }
            }
            uVar11 = uVar8 + 7 >> 3;
            if (param_3 < uVar11) {
              return 0xffffffff;
            }
            uVar12 = (uVar8 + 7 & 0xfffffff8) + 8;
            uVar11 = uVar12 + (uint)*(byte *)(param_2 + uVar11) * 8;
            while (uVar12 != uVar11) {
              uVar12 = uVar12 + 8;
              if (param_3 < uVar12 >> 3) {
                return 0xffffffff;
              }
            }
            uVar15 = uVar15 + 1;
            uVar20 = (((uint)*(byte *)(iVar3 + 3) | (uint)*(byte *)(param_2 + uVar20) << 0x18 |
                       (uint)*(byte *)(iVar3 + 1) << 0x10 | (uint)*(byte *)(iVar3 + 2) << 8) <<
                     (uVar21 & 7)) >> 0x1c;
          }
        }
      }
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}
