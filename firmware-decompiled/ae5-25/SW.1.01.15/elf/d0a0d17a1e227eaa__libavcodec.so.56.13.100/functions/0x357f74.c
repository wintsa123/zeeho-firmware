// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00220c34、memset、FUN_00282284、FUN_0035276c、FUN_00354c18，使用字符串 "Bits overconsumption: %i > %i at %ix%i "，并访问全局量 LAB_00359720，根据条件分支处理。
// 名称：FUN_00357f74
// 地址：0x357f74
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00357f74(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar5;
  undefined2 uVar4;
  int *piVar6;
  void *__dest;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  char cVar18;
  short sVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  short sVar27;
  uint uVar28;
  uint uVar29;
  int *piVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  uint *puVar34;
  int *piVar35;
  uint uVar36;
  int *piVar37;
  int *piVar38;
  int iVar39;
  undefined4 uVar40;
  int iVar41;
  int iVar42;
  undefined *puVar43;
  uint uVar44;
  uint uVar45;
  bool bVar46;
  int local_b0;
  uint local_9c;
  uint local_98;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  undefined *local_68;
  undefined *local_64;
  uint local_60;
  int local_58;
  undefined4 *local_50;
  undefined *local_48;
  undefined *local_40;
  uint local_3c;
  undefined *local_34;
  undefined4 local_2c [2];

  *(undefined4 *)(param_1 + 0x16f0) = 0;
  if (*(int *)(param_1 + 0x2d70) != 0) {
    uVar28 = (uint)*(byte *)(param_1 + 0x1e80);
    if (*(char *)(param_1 + 0x1fe1) != '\0') {
      uVar28 = 0;
    }
    FUN_00220c34(param_1 + 0x19b0,
                 (uint)*(byte *)(param_1 + 0x1fd8) + (uint)*(byte *)(param_1 + 0x1e80) * 2,uVar28);
    return;
  }
  iVar20 = *(int *)(param_1 + 0x7a8);
  *(undefined4 *)(param_1 + 0x2d7c) = 0;
  *(undefined4 *)(param_1 + 0x2d80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2d84) = 1;
  *(undefined4 *)(param_1 + 0x2d88) = 2;
  if (iVar20 == 2) {
    if (*(int *)(param_1 + 0x2d68) == 0) {
      iVar20 = *(int *)(param_1 + 0x1f98);
      if (iVar20 == 1) {
        *(undefined4 *)(param_1 + 0x1fb0) = 0;
        *(undefined4 *)(param_1 + 0x1fb4) = 1;
      }
      else if (iVar20 == 2) {
        *(undefined4 *)(param_1 + 0x1fb0) = 4;
        *(undefined4 *)(param_1 + 0x1fb4) = 5;
      }
      else if (iVar20 == 0) {
        if (*(int *)(param_1 + 0x1fb8) < 9) {
          uVar40 = 7;
          *(undefined4 *)(param_1 + 0x1fb0) = 6;
        }
        else {
          uVar40 = 3;
          *(undefined4 *)(param_1 + 0x1fb0) = 2;
        }
        *(undefined4 *)(param_1 + 0x1fb4) = uVar40;
      }
      local_9c = *(uint *)(param_1 + 0x15f4);
      if (local_9c != 0) {
        if (*(int *)(*(int *)(param_1 + 0x254) + 0x350) < 0x20) {
          local_9c = (uint)(*(int *)(param_1 + 0x2c28) == 0);
        }
        else {
          local_9c = 0;
        }
      }
      puVar23 = (undefined4 *)(param_1 + 0x16e0);
      *puVar23 = 1;
      memset(*(void **)(param_1 + 0x2d8c),0,*(int *)(param_1 + 0x2cc) << 3);
      iVar20 = *(int *)(param_1 + 0x32c);
      *(int *)(param_1 + 0x10b0) = *(int *)(param_1 + 0x328);
      if (*(int *)(param_1 + 0x328) < iVar20) {
        piVar38 = (int *)(param_1 + 0x10ac);
        piVar11 = (int *)(param_1 + 0x10b0);
        do {
          while( true ) {
            *piVar38 = 0;
            FUN_00282284(param_1);
            if ((*(int *)(param_1 + 0x2cf4) != 0) &&
               (*(uint *)(param_1 + 0x2cfc) == (uint)*(byte *)(param_1 + 0x2c2f))) {
              iVar20 = **(int **)(param_1 + 0x720);
              *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + *(int *)(iVar20 + 0x20);
              iVar8 = *(int *)(iVar20 + 0x28);
              *(int *)(param_1 + 0x10f4) = *(int *)(param_1 + 0x10f4) + *(int *)(iVar20 + 0x24);
              *(int *)(param_1 + 0x10f8) = *(int *)(param_1 + 0x10f8) + iVar8;
            }
            if (*piVar38 < *(int *)(param_1 + 0x2c4)) {
              do {
                uVar28 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
                *(int *)(param_1 + 0x10c0) = *(int *)(param_1 + 0x10c0) + 2;
                iVar20 = 8 >> (uVar28 & 0xff);
                *(int *)(param_1 + 0x10c4) = *(int *)(param_1 + 0x10c4) + 2;
                *(int *)(param_1 + 0x10c8) = *(int *)(param_1 + 0x10c8) + 2;
                *(int *)(param_1 + 0x10cc) = *(int *)(param_1 + 0x10cc) + 2;
                *(int *)(param_1 + 0x10d0) = *(int *)(param_1 + 0x10d0) + 1;
                *(int *)(param_1 + 0x10d4) = *(int *)(param_1 + 0x10d4) + 1;
                *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + iVar20 * 2;
                *(int *)(param_1 + 0x10f4) = *(int *)(param_1 + 0x10f4) + iVar20;
                *(int *)(param_1 + 0x10f8) = iVar20 + *(int *)(param_1 + 0x10f8);
                if (*(int *)(param_1 + 0x2c28) == 2) {
                  FUN_0035276c(param_1);
                }
                else if (*(int *)(param_1 + 0x2c28) == 1) {
                  FUN_00354c18();
                }
                else {
                  FUN_00356608();
                }
                if (*piVar11 == *(int *)(param_1 + 0x328)) {
                  uVar28 = 0;
                }
                else {
                  uVar28 = local_9c & 1;
                }
                if (uVar28 != 0) {
                  FUN_0035ba40(param_1);
                }
                iVar20 = *(int *)(param_1 + 0x170c);
                if (*(int *)(param_1 + 0x1ddc) < iVar20 || iVar20 < 0) {
                  FUN_000da118(param_1 + 0x1854,0,*(undefined4 *)(param_1 + 0x328),
                               *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0),
                               0xe);
                  av_log(*(undefined4 *)(param_1 + 0x254),0x10,
                         "Bits overconsumption: %i > %i at %ix%i\n",*(int *)(param_1 + 0x170c),
                         *(int *)(param_1 + 0x1ddc),*(undefined4 *)(param_1 + 0x10ac),
                         *(undefined4 *)(param_1 + 0x10b0));
                  return;
                }
                iVar20 = *piVar38;
                *piVar38 = iVar20 + 1;
              } while (iVar20 + 1 < *(int *)(param_1 + 0x2c4));
            }
            memmove(*(void **)(param_1 + 0x2d8c),*(void **)(param_1 + 0x2d90),
                    *(int *)(param_1 + 0x2cc) << 2);
            memmove(*(void **)(param_1 + 0x1fa8),*(void **)(param_1 + 0x1fac),
                    *(int *)(param_1 + 0x2cc) << 2);
            memmove(*(void **)(param_1 + 0x2d94),*(void **)(param_1 + 0x2d98),
                    *(size_t *)(param_1 + 0x2cc));
            memmove(*(void **)(param_1 + 0x2d9c),*(void **)(param_1 + 0x2da0),
                    *(int *)(param_1 + 0x2cc) << 2);
            iVar8 = *piVar11;
            if (iVar8 == *(int *)(param_1 + 0x328)) break;
            FUN_00282244(param_1,(iVar8 + -1) * 0x10,0x10);
            iVar20 = *(int *)(param_1 + 0x32c);
            iVar8 = *piVar11;
            *puVar23 = 0;
            *piVar11 = iVar8 + 1;
            if (iVar20 <= iVar8 + 1) goto LAB_00359720;
          }
          iVar20 = *(int *)(param_1 + 0x32c);
          *puVar23 = 0;
          *piVar11 = iVar8 + 1;
        } while (iVar8 + 1 < iVar20);
      }
LAB_00359720:
      if (local_9c != 0) {
        *(undefined4 *)(param_1 + 0x10ac) = 0;
        FUN_00282284(param_1);
        if ((*(int *)(param_1 + 0x2cf4) != 0) &&
           (*(uint *)(param_1 + 0x2cfc) == (uint)*(byte *)(param_1 + 0x2c2f))) {
          iVar8 = **(int **)(param_1 + 0x720);
          *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + *(int *)(iVar8 + 0x20);
          iVar20 = *(int *)(iVar8 + 0x28);
          *(int *)(param_1 + 0x10f4) = *(int *)(iVar8 + 0x24) + *(int *)(param_1 + 0x10f4);
          *(int *)(param_1 + 0x10f8) = *(int *)(param_1 + 0x10f8) + iVar20;
        }
        if (*(int *)(param_1 + 0x10ac) < *(int *)(param_1 + 0x2c4)) {
          do {
            uVar28 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
            *(int *)(param_1 + 0x10c0) = *(int *)(param_1 + 0x10c0) + 2;
            iVar20 = 8 >> (uVar28 & 0xff);
            *(int *)(param_1 + 0x10c4) = *(int *)(param_1 + 0x10c4) + 2;
            *(int *)(param_1 + 0x10c8) = *(int *)(param_1 + 0x10c8) + 2;
            *(int *)(param_1 + 0x10cc) = *(int *)(param_1 + 0x10cc) + 2;
            *(int *)(param_1 + 0x10d0) = *(int *)(param_1 + 0x10d0) + 1;
            *(int *)(param_1 + 0x10d4) = *(int *)(param_1 + 0x10d4) + 1;
            *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + iVar20 * 2;
            *(int *)(param_1 + 0x10f4) = *(int *)(param_1 + 0x10f4) + iVar20;
            *(int *)(param_1 + 0x10f8) = *(int *)(param_1 + 0x10f8) + iVar20;
            FUN_0035ba40(param_1);
            iVar20 = *(int *)(param_1 + 0x10ac) + 1;
            *(int *)(param_1 + 0x10ac) = iVar20;
          } while (iVar20 < *(int *)(param_1 + 0x2c4));
        }
        iVar20 = *(int *)(param_1 + 0x32c);
      }
      iVar8 = *(int *)(param_1 + 0x328);
      if (iVar8 <= iVar20) {
        FUN_00282244(param_1,(iVar20 + -1) * 0x10,0x10);
        iVar8 = *(int *)(param_1 + 0x328);
        iVar20 = *(int *)(param_1 + 0x32c);
      }
      FUN_000da118(param_1 + 0x1854,0,iVar8 << (*(uint *)(param_1 + 0x2cf4) & 0xff),
                   *(int *)(param_1 + 0x2c4) + -1,
                   (iVar20 << (*(uint *)(param_1 + 0x2cf4) & 0xff)) + -1,0x70);
    }
    else if (**(int **)(param_1 + 0x3b8) != 0) {
      FUN_000da118(param_1 + 0x1854,0,*(undefined4 *)(param_1 + 0x328),
                   *(int *)(param_1 + 0x2c4) + -1,*(int *)(param_1 + 0x32c) + -1,0x70);
      *(undefined4 *)(param_1 + 0x16e0) = 1;
      *(int *)(param_1 + 0x10b0) = *(int *)(param_1 + 0x328);
      if (*(int *)(param_1 + 0x328) < *(int *)(param_1 + 0x32c)) {
        piVar11 = (int *)(param_1 + 0x10f0);
        piVar12 = (int *)(param_1 + 0x10f8);
        piVar38 = (int *)(param_1 + 0x10f4);
        piVar6 = (int *)(param_1 + 0x10b0);
        do {
          *(undefined4 *)(param_1 + 0x10ac) = 0;
          FUN_00282284(param_1);
          if ((*(int *)(param_1 + 0x2cf4) == 0) ||
             (*(uint *)(param_1 + 0x2cfc) != (uint)*(byte *)(param_1 + 0x2c2f))) {
            iVar8 = *piVar38;
            iVar20 = *piVar11;
            local_b0 = *piVar12;
          }
          else {
            iVar8 = **(int **)(param_1 + 0x720);
            iVar20 = *piVar11 + *(int *)(iVar8 + 0x20);
            local_b0 = *piVar12 + *(int *)(iVar8 + 0x28);
            iVar8 = *piVar38 + *(int *)(iVar8 + 0x24);
          }
          uVar28 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
          *(int *)(param_1 + 0x10c0) = *(int *)(param_1 + 0x10c0) + 2;
          iVar21 = 8 >> (uVar28 & 0xff);
          __dest = (void *)(iVar20 + iVar21 * 2);
          *(int *)(param_1 + 0x10c4) = *(int *)(param_1 + 0x10c4) + 2;
          *(int *)(param_1 + 0x10c8) = *(int *)(param_1 + 0x10c8) + 2;
          *(int *)(param_1 + 0x10cc) = *(int *)(param_1 + 0x10cc) + 2;
          iVar20 = **(int **)(param_1 + 0x3b8);
          *(int *)(param_1 + 0x10d0) = *(int *)(param_1 + 0x10d0) + 1;
          *(int *)(param_1 + 0x10d4) = *(int *)(param_1 + 0x10d4) + 1;
          *piVar11 = (int)__dest;
          *piVar38 = iVar8 + iVar21;
          *piVar12 = local_b0 + iVar21;
          memcpy(__dest,(void *)(iVar20 + *piVar6 * *(int *)(param_1 + 0x2e0) * 0x10),
                 *(int *)(param_1 + 0x2e0) << 4);
          memcpy((void *)*piVar38,
                 (void *)(*(int *)(*(int *)(param_1 + 0x3b8) + 4) +
                         *piVar6 * *(int *)(param_1 + 0x2e4) * 8),*(int *)(param_1 + 0x2e4) << 3);
          memcpy((void *)*piVar12,
                 (void *)(*(int *)(*(int *)(param_1 + 0x3b8) + 8) +
                         *piVar6 * *(int *)(param_1 + 0x2e4) * 8),*(int *)(param_1 + 0x2e4) << 3);
          FUN_00282244(param_1,*piVar6 << 4,0x10);
          iVar20 = *piVar6;
          *(undefined4 *)(param_1 + 0x16e0) = 0;
          *piVar6 = iVar20 + 1;
        } while (iVar20 + 1 < *(int *)(param_1 + 0x32c));
      }
      *(undefined4 *)(param_1 + 0x7a8) = 2;
    }
  }
  else {
    if (iVar20 == 3) {
      if (*(int *)(param_1 + 0x2d6c) == 0) {
        iVar20 = *(int *)(param_1 + 0x1f98);
        if (iVar20 == 1) {
          *(undefined4 *)(param_1 + 0x1fb0) = 0;
          *(undefined4 *)(param_1 + 0x1fb4) = 1;
        }
        else if (iVar20 == 2) {
          *(undefined4 *)(param_1 + 0x1fb0) = 4;
          *(undefined4 *)(param_1 + 0x1fb4) = 5;
        }
        else if (iVar20 == 0) {
          if (*(int *)(param_1 + 0x1fb8) < 9) {
            uVar40 = 7;
            *(undefined4 *)(param_1 + 0x1fb0) = 6;
          }
          else {
            *(undefined4 *)(param_1 + 0x1fb0) = 2;
            uVar40 = 3;
          }
          *(undefined4 *)(param_1 + 0x1fb4) = uVar40;
        }
        piVar11 = (int *)(param_1 + 0x16e0);
        iVar20 = *(int *)(param_1 + 0x32c);
        *piVar11 = 1;
        *(int *)(param_1 + 0x10b0) = *(int *)(param_1 + 0x328);
        if (*(int *)(param_1 + 0x328) < iVar20) {
          piVar38 = (int *)(param_1 + 0x10ac);
          local_34 = &DAT_0056f2bc;
          do {
            *piVar38 = 0;
            FUN_00282284(param_1);
            if ((*(int *)(param_1 + 0x2cf4) != 0) &&
               (*(uint *)(param_1 + 0x2cfc) == (uint)*(byte *)(param_1 + 0x2c2f))) {
              iVar8 = **(int **)(param_1 + 0x720);
              *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + *(int *)(iVar8 + 0x20);
              iVar20 = *(int *)(iVar8 + 0x28);
              *(int *)(param_1 + 0x10f4) = *(int *)(iVar8 + 0x24) + *(int *)(param_1 + 0x10f4);
              *(int *)(param_1 + 0x10f8) = *(int *)(param_1 + 0x10f8) + iVar20;
            }
            iVar20 = *piVar38;
            if (iVar20 < *(int *)(param_1 + 0x2c4)) {
              piVar6 = (int *)(param_1 + 0x10c0);
              piVar12 = (int *)(param_1 + 0x10c4);
              piVar13 = (int *)(param_1 + 0x10c8);
              piVar14 = (int *)(param_1 + 0x10cc);
              piVar15 = (int *)(param_1 + 0x10d0);
              piVar16 = (int *)(param_1 + 0x10d4);
LAB_00358114:
              do {
                uVar28 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
                iVar8 = *piVar6 + 2;
                *piVar6 = iVar8;
                iVar21 = 8 >> (uVar28 & 0xff);
                *piVar12 = *piVar12 + 2;
                *piVar13 = *piVar13 + 2;
                *piVar14 = *piVar14 + 2;
                *piVar15 = *piVar15 + 1;
                *piVar16 = *piVar16 + 1;
                *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + iVar21 * 2;
                *(int *)(param_1 + 0x10f4) = *(int *)(param_1 + 0x10f4) + iVar21;
                *(int *)(param_1 + 0x10f8) = iVar21 + *(int *)(param_1 + 0x10f8);
                if (*(int *)(param_1 + 0x2c28) == 2) {
                  FUN_00353718(param_1);
                }
                else if (*(int *)(param_1 + 0x2c28) == 1) {
                  pbVar17 = (byte *)(param_1 + 0x1e80);
                  bVar10 = *pbVar17;
                  local_98 = (uint)bVar10;
                  local_58 = *(int *)(param_1 + 0x1fa0);
                  iVar20 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + iVar20;
                  *(undefined4 *)(param_1 + 0x10b8) = 0;
                  local_2c[0] = 0;
                  if (*(int *)(param_1 + 0x2004) == 0) {
                    local_74 = (uint)*(byte *)(*(int *)(param_1 + 0x768) + iVar20);
                  }
                  else {
                    uVar28 = *(uint *)(param_1 + 0x170c);
                    uVar24 = uVar28 & 7;
                    uVar29 = uVar28 >> 3;
                    if ((int)uVar28 < *(int *)(param_1 + 0x1714)) {
                      uVar28 = uVar28 + 1;
                    }
                    bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + uVar29);
                    *(uint *)(param_1 + 0x170c) = uVar28;
                    local_74 = ((uint)bVar1 << uVar24 & 0xff) >> 7;
                  }
                  if (local_74 == 0) {
                    uVar28 = *(uint *)(param_1 + 0x170c);
                    uVar24 = *(uint *)(param_1 + 0x1714);
                    iVar22 = *(int *)(*(int *)(param_1 + 0x2c78) + 4);
                    uVar29 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar28 >> 3));
                    uVar29 = ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                               (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) << (uVar28 & 7)) >>
                             0x1a;
                    local_6c = (uint)*(short *)(iVar22 + uVar29 * 4);
                    iVar21 = (int)*(short *)(iVar22 + uVar29 * 4 + 2);
                    if (iVar21 < 0) {
                      uVar28 = uVar28 + 6;
                      if (uVar24 <= uVar28) {
                        uVar28 = uVar24;
                      }
                      uVar29 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar28 >> 3));
                      iVar21 = local_6c +
                               (((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                                  (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) << (uVar28 & 7)) >>
                               (iVar21 + 0x20U & 0xff));
                      local_6c = (uint)*(short *)(iVar22 + iVar21 * 4);
                      iVar21 = (int)*(short *)(iVar22 + iVar21 * 4 + 2);
                    }
                    uVar29 = iVar21 + uVar28;
                    if (uVar24 <= iVar21 + uVar28) {
                      uVar29 = uVar24;
                    }
                    *(uint *)(param_1 + 0x170c) = uVar29;
                    cVar18 = (&DAT_00572234)[local_6c * 4];
                    if (cVar18 == '\x01') {
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + iVar8) = 1;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar12) = 1;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar13) = 1;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar14) = 1;
                      local_60 = 1;
                    }
                    else {
                      local_60 = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + iVar8) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar12) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar13) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar14) = 0;
                    }
                  }
                  else {
                    local_6c = 0;
                    local_60 = 0;
                    cVar18 = '\0';
                  }
                  if (*(int *)(param_1 + 0x1ffc) == 0) {
                    local_80 = (uint)*(byte *)(*(int *)(param_1 + 0x1ff0) + iVar20);
                  }
                  else {
                    uVar24 = *(uint *)(param_1 + 0x170c);
                    uVar28 = uVar24 & 7;
                    uVar29 = uVar24 >> 3;
                    if ((int)uVar24 < *(int *)(param_1 + 0x1714)) {
                      uVar24 = uVar24 + 1;
                    }
                    bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + uVar29);
                    *(uint *)(param_1 + 0x170c) = uVar24;
                    local_80 = ((uint)bVar1 << uVar28 & 0xff) >> 7;
                  }
                  if (local_80 != 0) {
                    if (*(int *)(*(int *)(param_1 + 0x71c) + 0x70) != 0) {
                      av_log(*(undefined4 *)(param_1 + 0x254),0x18,
                             "Mixed frame/field direct mode not supported\n");
                    }
                    iVar32 = *(int *)(param_1 + 0x4b4);
                    iVar39 = *piVar6;
                    iVar21 = *(int *)(param_1 + 0x164c);
                    iVar8 = (int)*(short *)(iVar32 + iVar39 * 4);
                    iVar22 = iVar39 * 4;
                    iVar41 = iVar32 + iVar22;
                    if (iVar21 == 0) {
                      iVar25 = *(int *)(param_1 + 0x660);
                      local_78 = *(int *)(param_1 + 0x664);
                      local_50 = (undefined4 *)
                                 ((iVar8 * *(short *)(param_1 + 0x1fd6) + 0xff) * 0x100 >> 0x10 &
                                 0xfffffffe);
                      *(short *)(iVar25 + iVar39 * 4) = (short)local_50;
                      sVar19 = *(short *)(iVar41 + 2);
                      *(undefined4 **)(param_1 + 0xdd0) = local_50;
                      local_7c = ((int)sVar19 * (int)*(short *)(param_1 + 0x1fd6) + 0xff) * 0x100 >>
                                 0x10 & 0xfffffffe;
                      *(short *)(iVar25 + iVar22 + 2) = (short)local_7c;
                      sVar19 = *(short *)(iVar32 + iVar39 * 4);
                      *(uint *)(param_1 + 0xdd4) = local_7c;
                      uVar28 = ((int)sVar19 * (*(short *)(param_1 + 0x1fd6) + -0x100) + 0xff) *
                               0x100 >> 0x10 & 0xfffffffe;
                      *(short *)(local_78 + iVar39 * 4) = (short)uVar28;
                      sVar19 = *(short *)(iVar41 + 2);
                      *(uint *)(param_1 + 0xdf0) = uVar28;
                      sVar19 = (short)(((int)sVar19 * (*(short *)(param_1 + 0x1fd6) + -0x100) + 0xff
                                       >> 9) << 1);
                    }
                    else {
                      local_78 = *(int *)(param_1 + 0x664);
                      iVar25 = *(int *)(param_1 + 0x660);
                      iVar8 = (iVar8 * *(short *)(param_1 + 0x1fd6) + 0x80) * 0x100;
                      local_50 = (undefined4 *)(iVar8 >> 0x10);
                      *(short *)(iVar25 + iVar39 * 4) = (short)((uint)iVar8 >> 0x10);
                      sVar19 = *(short *)(iVar41 + 2);
                      *(undefined4 **)(param_1 + 0xdd0) = local_50;
                      iVar8 = ((int)sVar19 * (int)*(short *)(param_1 + 0x1fd6) + 0x80) * 0x100;
                      local_7c = iVar8 >> 0x10;
                      *(short *)(iVar25 + iVar22 + 2) = (short)((uint)iVar8 >> 0x10);
                      sVar19 = *(short *)(iVar32 + iVar39 * 4);
                      *(uint *)(param_1 + 0xdd4) = local_7c;
                      iVar8 = ((int)sVar19 * (*(short *)(param_1 + 0x1fd6) + -0x100) + 0x80) * 0x100
                      ;
                      uVar28 = iVar8 >> 0x10;
                      *(short *)(local_78 + iVar39 * 4) = (short)((uint)iVar8 >> 0x10);
                      sVar19 = *(short *)(iVar41 + 2);
                      *(uint *)(param_1 + 0xdf0) = uVar28;
                      sVar19 = (short)((uint)((int)sVar19 * (*(short *)(param_1 + 0x1fd6) + -0x100)
                                             + 0x80) >> 8);
                    }
                    iVar8 = (int)sVar19;
                    *(short *)(local_78 + iVar22 + 2) = sVar19;
                    *(int *)(param_1 + 0xdf4) = iVar8;
                    uVar4 = (undefined2)uVar28;
                    uVar5 = SUB42(local_50,0);
                    uVar3 = (undefined2)local_7c;
                    if (local_60 == 0) {
                      iVar22 = *piVar12;
                      iVar32 = *piVar13;
                      iVar21 = *piVar14;
                      *(undefined2 *)(iVar25 + iVar22 * 4) = uVar5;
                      *(undefined4 **)(param_1 + 0xdd8) = local_50;
                      *(undefined2 *)(iVar25 + iVar22 * 4 + 2) = uVar3;
                      *(uint *)(param_1 + 0xddc) = local_7c;
                      *(undefined2 *)(local_78 + iVar22 * 4) = uVar4;
                      *(uint *)(param_1 + 0xdf8) = uVar28;
                      *(short *)(iVar22 * 4 + local_78 + 2) = sVar19;
                      *(int *)(param_1 + 0xdfc) = iVar8;
                      *(undefined2 *)(iVar25 + iVar32 * 4) = uVar5;
                      *(undefined4 **)(param_1 + 0xde0) = local_50;
                      *(undefined2 *)(iVar25 + iVar32 * 4 + 2) = uVar3;
                      *(uint *)(param_1 + 0xde4) = local_7c;
                      *(undefined2 *)(local_78 + iVar32 * 4) = uVar4;
                      *(uint *)(param_1 + 0xe00) = uVar28;
                      *(short *)(iVar32 * 4 + local_78 + 2) = sVar19;
                      *(int *)(param_1 + 0xe04) = iVar8;
                      *(undefined2 *)(iVar25 + iVar21 * 4) = uVar5;
                      *(undefined4 **)(param_1 + 0xde8) = local_50;
                      *(undefined2 *)(iVar25 + iVar21 * 4 + 2) = uVar3;
                      *(uint *)(param_1 + 0xdec) = local_7c;
                      *(undefined2 *)(local_78 + iVar21 * 4) = uVar4;
                      *(uint *)(param_1 + 0xe08) = uVar28;
                      *(short *)(iVar21 * 4 + local_78 + 2) = sVar19;
                      *(int *)(param_1 + 0xe0c) = iVar8;
                    }
                    else {
                      iVar39 = *piVar13;
                      iVar42 = iVar39 * 4;
                      iVar41 = (int)*(short *)(iVar32 + iVar39 * 4);
                      iVar22 = iVar32 + iVar42;
                      if (iVar21 == 0) {
                        uVar24 = (iVar41 * *(short *)(param_1 + 0x1fd6) + 0xff) * 0x100 >> 0x10 &
                                 0xfffffffe;
                        *(short *)(iVar25 + iVar39 * 4) = (short)uVar24;
                        sVar27 = *(short *)(iVar22 + 2);
                        *(uint *)(param_1 + 0xde0) = uVar24;
                        uVar29 = ((int)sVar27 * (int)*(short *)(param_1 + 0x1fd6) + 0xff) * 0x100 >>
                                 0x10 & 0xfffffffe;
                        *(short *)(iVar25 + iVar42 + 2) = (short)uVar29;
                        sVar27 = *(short *)(iVar32 + iVar39 * 4);
                        *(uint *)(param_1 + 0xde4) = uVar29;
                        local_3c = ((int)sVar27 * (*(short *)(param_1 + 0x1fd6) + -0x100) + 0xff) *
                                   0x100 >> 0x10 & 0xfffffffe;
                        *(short *)(local_78 + iVar39 * 4) = (short)local_3c;
                        sVar27 = *(short *)(iVar22 + 2);
                        *(uint *)(param_1 + 0xe00) = local_3c;
                        sVar27 = (short)(((int)sVar27 * (*(short *)(param_1 + 0x1fd6) + -0x100) +
                                          0xff >> 9) << 1);
                      }
                      else {
                        iVar21 = (iVar41 * *(short *)(param_1 + 0x1fd6) + 0x80) * 0x100;
                        uVar24 = iVar21 >> 0x10;
                        *(short *)(iVar25 + iVar39 * 4) = (short)((uint)iVar21 >> 0x10);
                        sVar27 = *(short *)(iVar22 + 2);
                        *(uint *)(param_1 + 0xde0) = uVar24;
                        iVar21 = ((int)sVar27 * (int)*(short *)(param_1 + 0x1fd6) + 0x80) * 0x100;
                        uVar29 = iVar21 >> 0x10;
                        *(short *)(iVar25 + iVar42 + 2) = (short)((uint)iVar21 >> 0x10);
                        sVar27 = *(short *)(iVar32 + iVar39 * 4);
                        *(uint *)(param_1 + 0xde4) = uVar29;
                        iVar21 = ((int)sVar27 * (*(short *)(param_1 + 0x1fd6) + -0x100) + 0x80) *
                                 0x100;
                        local_3c = iVar21 >> 0x10;
                        *(short *)(local_78 + iVar39 * 4) = (short)((uint)iVar21 >> 0x10);
                        sVar27 = *(short *)(iVar22 + 2);
                        *(uint *)(param_1 + 0xe00) = local_3c;
                        sVar27 = (short)((uint)((int)sVar27 *
                                                (*(short *)(param_1 + 0x1fd6) + -0x100) + 0x80) >> 8
                                        );
                      }
                      local_48 = (undefined *)(iVar42 + local_78);
                      iVar22 = *piVar14;
                      iVar21 = *piVar12;
                      *(short *)((int)local_48 + 2) = sVar27;
                      *(int *)(param_1 + 0xe04) = (int)sVar27;
                      *(undefined2 *)(iVar25 + iVar21 * 4) = uVar5;
                      *(undefined4 **)(param_1 + 0xdd8) = local_50;
                      *(undefined2 *)(iVar25 + iVar21 * 4 + 2) = uVar3;
                      *(uint *)(param_1 + 0xddc) = local_7c;
                      *(undefined2 *)(local_78 + iVar21 * 4) = uVar4;
                      *(uint *)(param_1 + 0xdf8) = uVar28;
                      *(short *)(iVar21 * 4 + local_78 + 2) = sVar19;
                      *(int *)(param_1 + 0xdfc) = iVar8;
                      *(short *)(iVar25 + iVar22 * 4) = (short)uVar24;
                      *(uint *)(param_1 + 0xde8) = uVar24;
                      *(short *)(iVar25 + iVar22 * 4 + 2) = (short)uVar29;
                      *(uint *)(param_1 + 0xdec) = uVar29;
                      *(short *)(local_78 + iVar22 * 4) = (short)local_3c;
                      *(uint *)(param_1 + 0xe08) = local_3c;
                      *(short *)(iVar22 * 4 + local_78 + 2) = sVar27;
                      *(int *)(param_1 + 0xe0c) = (int)sVar27;
                    }
                  }
                  if (cVar18 == '\x05') {
                    iVar8 = *(int *)(param_1 + 0x660);
                    iVar41 = *piVar12;
                    iVar22 = *piVar6;
                    iVar39 = *piVar13;
                    iVar32 = *piVar14;
                    iVar21 = *(int *)(param_1 + 0x664);
                    *(undefined2 *)(iVar8 + iVar22 * 4) = 0;
                    *(undefined4 *)(param_1 + 0xdd0) = 0;
                    *(undefined2 *)(iVar8 + iVar22 * 4 + 2) = 0;
                    *(undefined4 *)(param_1 + 0xdd4) = 0;
                    *(undefined2 *)(iVar21 + iVar22 * 4) = 0;
                    *(undefined4 *)(param_1 + 0xdf0) = 0;
                    *(undefined2 *)(iVar22 * 4 + iVar21 + 2) = 0;
                    *(undefined4 *)(param_1 + 0xdf4) = 0;
                    *(undefined2 *)(iVar8 + iVar41 * 4) = 0;
                    *(undefined4 *)(param_1 + 0xdd8) = 0;
                    *(undefined2 *)(iVar8 + iVar41 * 4 + 2) = 0;
                    *(undefined4 *)(param_1 + 0xddc) = 0;
                    *(undefined2 *)(iVar21 + iVar41 * 4) = 0;
                    *(undefined4 *)(param_1 + 0xdf8) = 0;
                    *(undefined2 *)(iVar41 * 4 + iVar21 + 2) = 0;
                    *(undefined4 *)(param_1 + 0xdfc) = 0;
                    *(undefined2 *)(iVar8 + iVar39 * 4) = 0;
                    *(undefined4 *)(param_1 + 0xde0) = 0;
                    *(undefined2 *)(iVar8 + iVar39 * 4 + 2) = 0;
                    *(undefined4 *)(param_1 + 0xde4) = 0;
                    *(undefined2 *)(iVar21 + iVar39 * 4) = 0;
                    *(undefined4 *)(param_1 + 0xe00) = 0;
                    *(undefined2 *)(iVar39 * 4 + iVar21 + 2) = 0;
                    *(undefined4 *)(param_1 + 0xe04) = 0;
                    *(undefined2 *)(iVar8 + iVar32 * 4) = 0;
                    iVar22 = *piVar38;
                    *(undefined4 *)(param_1 + 0xde8) = 0;
                    *(undefined2 *)(iVar8 + iVar32 * 4 + 2) = 0;
                    iVar8 = *(int *)(param_1 + 0x2d98);
                    *(undefined4 *)(param_1 + 0xdec) = 0;
                    *(undefined2 *)(iVar21 + iVar32 * 4) = 0;
                    *(undefined4 *)(param_1 + 0xe08) = 0;
                    *(undefined2 *)(iVar32 * 4 + iVar21 + 2) = 0;
                    *(undefined4 *)(param_1 + 0xe0c) = 0;
                    *(undefined1 *)(iVar8 + iVar22) = 0x3f;
                    *(undefined4 *)(param_1 + 0x10b8) = 1;
                    iVar8 = *(int *)(param_1 + 0x1704);
                    *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar20 * 4) = 1;
                    uVar28 = *(uint *)(param_1 + 0x170c);
                    uVar24 = uVar28 & 7;
                    uVar29 = uVar28 >> 3;
                    if ((int)uVar28 < *(int *)(param_1 + 0x1714)) {
                      uVar28 = uVar28 + 1;
                    }
                    bVar1 = *(byte *)(iVar8 + uVar29);
                    *(uint *)(param_1 + 0x170c) = uVar28;
                    uVar29 = ((uint)bVar1 << uVar24 & 0xff) >> 7;
                    *(char *)(*(int *)(param_1 + 0x2c8c) + iVar20) = (char)uVar29;
                    uVar9 = *(uint *)(param_1 + 0x170c);
                    iVar8 = *(int *)(param_1 + 0x1704);
                    uVar36 = *(uint *)(param_1 + 0x1714);
                    uVar7 = uVar9 & 7;
                    uVar28 = uVar9 >> 3;
                    bVar1 = *(byte *)(iVar8 + uVar28);
                    uVar24 = uVar9;
                    if ((int)uVar9 < (int)uVar36) {
                      uVar24 = uVar9 + 1;
                    }
                    *(uint *)(param_1 + 0x170c) = uVar24;
                    if ((int)uVar9 < (int)uVar36) {
                      uVar28 = uVar24 >> 3;
                    }
                    puVar34 = (uint *)(iVar8 + uVar28);
                    uVar28 = uVar9;
                    if ((int)uVar9 < (int)uVar36) {
                      uVar28 = uVar24;
                    }
                    iVar21 = (uint)bVar1 << uVar7;
                    if ((int)uVar9 < (int)uVar36) {
                      uVar7 = uVar24 & 7;
                    }
                    if (iVar21 << 0x18 < 0) {
                      uVar9 = *puVar34;
                      iVar22 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
                      uVar7 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << uVar7) >> 0x17;
                      iVar32 = (int)*(short *)(iVar22 + uVar7 * 4);
                      iVar21 = (int)*(short *)(iVar22 + uVar7 * 4 + 2);
                      if (iVar21 < 0) {
                        uVar28 = uVar24 + 9;
                        if (uVar36 <= uVar24 + 9) {
                          uVar28 = uVar36;
                        }
                        uVar24 = *(uint *)(iVar8 + (uVar28 >> 3));
                        iVar21 = iVar32 + (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                             (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) <<
                                           (uVar28 & 7)) >> (iVar21 + 0x20U & 0xff));
                        iVar32 = (int)*(short *)(iVar22 + iVar21 * 4);
                        iVar21 = (int)*(short *)(iVar22 + iVar21 * 4 + 2);
                      }
                      uVar28 = uVar28 + iVar21;
                      local_74 = iVar32 + 1;
                      if (uVar36 <= uVar28) {
                        uVar28 = uVar36;
                      }
                      uVar7 = uVar28 & 7;
                      puVar34 = (uint *)(iVar8 + (uVar28 >> 3));
                      *(uint *)(param_1 + 0x170c) = uVar28;
                      uVar24 = uVar28;
                    }
                    else {
                      local_74 = 0;
                    }
                    uVar9 = *puVar34;
                    if ((int)uVar24 < (int)uVar36) {
                      uVar24 = uVar28 + 1;
                    }
                    *(uint *)(param_1 + 0x170c) = uVar24;
                    uVar28 = ((uint)(byte)uVar9 << uVar7 & 0xff) >> 7;
                    *(char *)(*(int *)(param_1 + 0x2c44) + iVar20) = (char)uVar28;
                    *(uint *)(param_1 + 0xc) = uVar28;
                    if (*(char *)(param_1 + 0x1f94) != '\0') {
                      cVar18 = *(char *)(param_1 + 0x1f95);
                      if (cVar18 == '\x03') {
                        if (*(char *)(param_1 + 0x1f97) == '\0') {
                          uVar36 = *(uint *)(param_1 + 0x170c);
                          uVar28 = *(uint *)(param_1 + 0x1714);
                          uVar7 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar36 >> 3));
                          uVar24 = uVar36 + 3;
                          if (uVar28 <= uVar36 + 3) {
                            uVar24 = uVar28;
                          }
                          *(uint *)(param_1 + 0x170c) = uVar24;
                          local_98 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                       (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar36 & 7))
                                     >> 0x1d;
                          if (local_98 == 7) {
                            uVar36 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar24 >> 3));
                            if (uVar24 + 5 <= uVar28) {
                              uVar28 = uVar24 + 5;
                            }
                            *(uint *)(param_1 + 0x170c) = uVar28;
                            local_98 = ((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                                         (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18) <<
                                       (uVar24 & 7)) >> 0x1b;
                          }
                          else {
                            local_98 = *pbVar17 + local_98;
                          }
                        }
                        else {
                          uVar24 = *(uint *)(param_1 + 0x170c);
                          uVar28 = uVar24 & 7;
                          bVar10 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar24 >> 3));
                          if ((int)uVar24 < *(int *)(param_1 + 0x1714)) {
                            uVar24 = uVar24 + 1;
                          }
                          *(uint *)(param_1 + 0x170c) = uVar24;
                          if ((int)(((uint)bVar10 << uVar28) << 0x18) < 0) goto LAB_0035a1d8;
                          local_98 = (uint)*pbVar17;
                        }
                      }
                      else {
                        if (cVar18 == '\x02') {
                          uVar28 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_0035984c:
                          if (((int)(uVar28 << 0x1f) < 0) && (*piVar38 == 0)) {
                            local_98 = (uint)*(byte *)(param_1 + 0x1e81);
                          }
                          uVar36 = uVar28 & 8;
                          uVar24 = uVar28 & 4;
                          if (((uVar28 & 2) != 0) && (*piVar11 != 0)) {
LAB_0035987a:
                            local_98 = (uint)*(byte *)(param_1 + 0x1e81);
                          }
                          if ((uVar24 != 0) && (*piVar38 == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_003598da:
                            local_98 = (uint)*(byte *)(param_1 + 0x1e81);
                          }
                          if (uVar36 == 0) goto LAB_003598aa;
                        }
                        else {
                          if (cVar18 == '\x01') {
                            uVar28 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
                            goto LAB_0035984c;
                          }
                          if (cVar18 != '\0') goto LAB_003598aa;
                          if (*piVar38 == 0) {
                            local_98 = (uint)*(byte *)(param_1 + 0x1e81);
                          }
                          if (*piVar11 != 0) {
                            uVar36 = 8;
                            uVar24 = 4;
                            goto LAB_0035987a;
                          }
                          if (*piVar38 == *(int *)(param_1 + 0x2c4) + -1) {
                            uVar36 = 8;
                            goto LAB_003598da;
                          }
                        }
                        if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_0035a1d8:
                          local_98 = (uint)*(byte *)(param_1 + 0x1e81);
                        }
                      }
LAB_003598aa:
                      uVar28 = local_98;
                      if (local_98 == 0 || 0x1f < local_98) {
                        local_98 = 1;
                        av_log(*(undefined4 *)(param_1 + 0x254),0x10,
                               "Overriding invalid mquant %d\n",uVar28);
                        bVar10 = 1;
                      }
                      else {
                        bVar10 = (byte)local_98;
                      }
                    }
                    piVar35 = (int *)(param_1 + 0x1fc8);
                    *(byte *)(*(int *)(param_1 + 0x654) + iVar20) = bVar10;
                    piVar37 = (int *)(param_1 + 0x17e4);
                    *(uint *)(param_1 + 4) = (uint)*(byte *)(*(int *)(param_1 + 0x740) + local_98);
                    uVar28 = 0;
                    iVar20 = 0;
                    *(uint *)(param_1 + 8) = (uint)*(byte *)(*(int *)(param_1 + 0x744) + local_98);
                    piVar30 = piVar6;
                    do {
                      iVar20 = iVar20 + ((int)uVar28 >> 2);
                      *(uint *)(param_1 + 0x1fc0) = 0;
                      *(uint *)(param_1 + 0x1fbc) = 0;
                      uVar24 = (int)local_74 >> (5 - uVar28 & 0xff) & 1;
                      *(undefined1 *)(*piVar35 + *piVar30) = 1;
                      iVar8 = *piVar30;
                      *(undefined2 *)(*(int *)(param_1 + 0x734) + iVar8 * 2) = 0;
                      if ((uVar28 - 2 < 2) || (*piVar11 == 0)) {
                        *(uint *)(param_1 + 0x1fbc) =
                             (uint)*(byte *)(*piVar35 + (iVar8 - piVar30[6]));
                      }
                      if (((uVar28 & 0xfffffffd) == 1) || (*piVar38 != 0)) {
                        *(uint *)(param_1 + 0x1fc0) = (uint)*(byte *)(iVar8 + *piVar35 + -1);
                      }
                      iVar8 = uVar28 * 0x80;
                      if ((uVar28 & 4) == 0) {
                        FUN_0034d300(param_1,*piVar37 + iVar8,uVar28,uVar24,local_98,
                                     *(undefined4 *)(param_1 + 0x1fb0));
                        if (3 < (int)uVar28) goto LAB_00358ef0;
                        (**(code **)(param_1 + 0x1c64))(*piVar37 + iVar8);
                        iVar22 = *(int *)(param_1 + 0x2e0);
                        iVar21 = iVar22 << uVar29;
                        if (uVar29 == 0) {
                          iVar22 = (uVar28 & 1) * 8 + iVar22 * (uVar28 & 2) * 4;
                        }
                        else {
                          iVar22 = iVar22 * ((int)uVar28 >> 1) + (uVar28 & 1) * 8;
                        }
LAB_00358e42:
                        (**(code **)(param_1 + 0x8f4))
                                  (*piVar37 + iVar8,
                                   iVar22 + *(int *)(param_1 + (iVar20 + 0x43c) * 4),iVar21);
                      }
                      else {
                        FUN_0034d300(param_1,*piVar37 + iVar8,uVar28,uVar24,local_98,
                                     *(undefined4 *)(param_1 + 0x1fb4));
LAB_00358ef0:
                        if ((*(uint *)(param_1 + 0x28c) & 0x2000) == 0) {
                          (**(code **)(param_1 + 0x1c64))(*piVar37 + iVar8);
                          iVar21 = *(int *)(param_1 + 0x2e4);
                          iVar22 = 0;
                          goto LAB_00358e42;
                        }
                      }
                      uVar28 = uVar28 + 1;
                      piVar30 = piVar30 + 1;
                    } while (uVar28 != 6);
                    uVar28 = 0;
                  }
                  else {
                    uVar28 = 0;
                    *(undefined1 *)(*(int *)(param_1 + 0x2d98) + *piVar38) = 0;
                    *(undefined4 *)(param_1 + 0x10b8) = 0;
                    if (local_80 == 0) {
                      iVar8 = *(int *)(param_1 + 0x1704);
                      uVar24 = *(uint *)(param_1 + 0x170c);
                      iVar21 = *(int *)(param_1 + 0x1714);
                      uVar28 = -((int)(((uint)*(byte *)(iVar8 + (uVar24 >> 3)) << (uVar24 & 7)) <<
                                      0x18) >> 0x1f);
                      if ((int)uVar24 < iVar21) {
                        uVar29 = uVar24 + 1;
                        *(uint *)(param_1 + 0x170c) = uVar29;
                        if (uVar28 == 0) goto LAB_00359aec;
                        uVar28 = uVar29 >> 3;
                        uVar36 = uVar29 & 7;
                        if ((int)uVar29 < iVar21) {
                          uVar29 = uVar24 + 2;
                        }
                        uVar28 = ((uint)*(byte *)(iVar8 + uVar28) << uVar36 & 0xff) >> 7;
                        uVar24 = uVar29;
LAB_00359674:
                        *(uint *)(param_1 + 0x170c) = uVar24;
                        if (uVar28 != 0) {
                          uVar24 = 0;
                          uVar36 = 2;
                          goto LAB_0035854e;
                        }
                        uVar36 = (uint)(0x7f < *(short *)(param_1 + 0x1fd6));
                        uVar29 = uVar24;
                      }
                      else {
                        if (uVar28 != 0) goto LAB_00359674;
                        uVar29 = uVar24;
LAB_00359aec:
                        if (*(short *)(param_1 + 0x1fd6) < 0x80) {
                          uVar36 = 1;
                        }
                        else {
                          uVar36 = 0;
                        }
                      }
                      if (local_60 == 0) {
                        uVar28 = 0;
                        uVar24 = 0;
                      }
                      else {
                        uVar28 = uVar29 & 7;
                        bVar1 = *(byte *)(iVar8 + (uVar29 >> 3));
                        if ((int)uVar29 < iVar21) {
                          uVar29 = uVar29 + 1;
                        }
                        *(uint *)(param_1 + 0x170c) = uVar29;
                        uVar24 = ((uint)bVar1 << uVar28 & 0xff) >> 7;
                        uVar28 = 0;
                      }
                    }
                    else {
                      uVar36 = 0;
                      uVar24 = 0;
                    }
LAB_0035854e:
                    if (local_74 == 0) {
                      iVar8 = local_6c * 4;
                      if ((&DAT_00572237)[iVar8] == '\0') {
                        local_78 = local_74;
                      }
                      else {
                        uVar29 = *(uint *)(param_1 + 0x170c);
                        uVar7 = *(uint *)(param_1 + 0x1714);
                        iVar32 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
                        uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar29 >> 3));
                        uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                  (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar29 & 7)) >>
                                0x17;
                        iVar22 = (int)*(short *)(iVar32 + uVar9 * 4);
                        iVar21 = (int)*(short *)(iVar32 + uVar9 * 4 + 2);
                        if (iVar21 < 0) {
                          uVar29 = uVar29 + 9;
                          if (uVar7 <= uVar29) {
                            uVar29 = uVar7;
                          }
                          uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar29 >> 3));
                          iVar21 = iVar22 + (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                               (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) <<
                                             (uVar29 & 7)) >> (iVar21 + 0x20U & 0xff));
                          iVar22 = (int)*(short *)(iVar32 + iVar21 * 4);
                          iVar21 = (int)*(short *)(iVar32 + iVar21 * 4 + 2);
                        }
                        local_78 = iVar22 + 1;
                        uVar9 = iVar21 + uVar29;
                        if (uVar7 <= iVar21 + uVar29) {
                          uVar9 = uVar7;
                        }
                        *(uint *)(param_1 + 0x170c) = uVar9;
                      }
                      if (local_80 == 0) {
                        if ((local_60 & uVar28) == 0) {
                          if (local_60 == 0 && uVar28 == 0) goto LAB_00358f78;
                          uVar29 = *(uint *)(param_1 + 0x170c);
                          iVar22 = 0x2c88;
                          iVar21 = *(int *)(*(int *)(param_1 + 0x2c80) + 4);
                          uVar7 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar29 >> 3));
                          uVar9 = *(uint *)(param_1 + 0x1714);
                          uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                    (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar29 & 7)) >>
                                  0x1d;
                        }
                        else {
                          uVar29 = *(uint *)(param_1 + 0x170c);
                          iVar22 = 0x2c89;
                          iVar21 = *(int *)(*(int *)(param_1 + 0x2c84) + 4);
                          uVar7 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar29 >> 3));
                          uVar9 = *(uint *)(param_1 + 0x1714);
                          uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                    (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar29 & 7)) >>
                                  0x1a;
                        }
                        uVar3 = *(undefined2 *)(iVar21 + uVar7 * 4);
                        uVar29 = uVar29 + (int)*(short *)(iVar21 + uVar7 * 4 + 2);
                        if (uVar9 <= uVar29) {
                          uVar29 = uVar9;
                        }
                        *(uint *)(param_1 + 0x170c) = uVar29;
                        *(char *)(param_1 + iVar22) = (char)uVar3;
                      }
LAB_00358f78:
                      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *piVar6) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *piVar12) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *piVar13) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *piVar14) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *piVar15) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *piVar16) = 0;
                      bVar1 = (&DAT_00572235)[iVar8];
                      *(byte *)(*(int *)(param_1 + 0x2c8c) + iVar20) = bVar1;
                      if (local_80 == 0) {
                        if ((local_60 & uVar28) != 0) {
                          bVar2 = *(byte *)(param_1 + 0x2c89);
                          local_68 = &DAT_0056f2e0;
                          uVar28 = 0;
LAB_00359910:
                          do {
                            uVar29 = uVar28 & 0xfffffffd;
                            uVar24 = 0;
                            if (((int)(uint)bVar2 >> (3 - uVar28 & 0xff) & 1U) == 0) {
LAB_00359a68:
                              uVar7 = 0;
                            }
                            else {
                              uVar36 = *(uint *)(param_1 + 0x2d04);
                              uVar24 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
                              if (uVar36 == 0) {
                                iVar8 = 0x47;
                              }
                              else {
                                iVar8 = 0x7d;
                              }
                              if (uVar24 < 3) {
                                iVar21 = (&DAT_0056f304)[uVar24];
                                local_6c = (&DAT_0056f310)[uVar24];
                              }
                              else {
                                local_6c = 0;
                                iVar21 = 0;
                              }
                              iVar41 = *(int *)(param_1 + 0x1704);
                              uVar24 = *(uint *)(param_1 + 0x170c);
                              uVar7 = *(uint *)(param_1 + 0x1714);
                              iVar25 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
                              uVar9 = *(uint *)(iVar41 + (uVar24 >> 3));
                              uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                        (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar24 & 7)
                                      ) >> 0x17;
                              iVar39 = (int)*(short *)(iVar25 + uVar9 * 4);
                              iVar32 = (int)*(short *)(iVar25 + uVar9 * 4 + 2);
                              iVar22 = iVar32;
                              if (iVar32 < 0) {
                                uVar24 = uVar24 + 9;
                                if (uVar7 <= uVar24) {
                                  uVar24 = uVar7;
                                }
                                uVar9 = *(uint *)(iVar41 + (uVar24 >> 3));
                                iVar22 = iVar39 + (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                                     (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) <<
                                                   (uVar24 & 7)) >> (iVar32 + 0x20U & 0xff));
                                iVar39 = (int)*(short *)(iVar25 + iVar22 * 4);
                                iVar22 = (int)*(short *)(iVar25 + iVar22 * 4 + 2);
                                if (iVar22 < 0) {
                                  uVar24 = uVar24 - iVar32;
                                  if (uVar7 <= uVar24) {
                                    uVar24 = uVar7;
                                  }
                                  uVar9 = *(uint *)(iVar41 + (uVar24 >> 3));
                                  iVar22 = iVar39 + (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                                       (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18)
                                                     << (uVar24 & 7)) >> (iVar22 + 0x20U & 0xff));
                                  iVar39 = (int)*(short *)(iVar25 + iVar22 * 4);
                                  iVar22 = (int)*(short *)(iVar25 + iVar22 * 4 + 2);
                                }
                              }
                              uVar9 = uVar24 + iVar22;
                              if (uVar7 <= uVar24 + iVar22) {
                                uVar9 = uVar7;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar9;
                              if (iVar8 == iVar39) {
                                uVar24 = *(uint *)(iVar41 + (uVar9 >> 3));
                                uVar44 = *(int *)(param_1 + 0x1e70) + uVar9;
                                if (uVar7 <= uVar44) {
                                  uVar44 = uVar7;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar44;
                                uVar33 = *(uint *)(iVar41 + (uVar44 >> 3));
                                uVar45 = uVar44 + *(int *)(param_1 + 0x1e74);
                                uVar24 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                           (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) <<
                                         (uVar9 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff)
                                ;
                                if (uVar7 <= uVar45) {
                                  uVar45 = uVar7;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar45;
                                uVar7 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                          (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) <<
                                        (uVar44 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e74) & 0xff)
                                ;
                                if (uVar36 != 0) {
                                  uVar7 = (int)(uVar7 + 1) >> 1;
                                }
                              }
                              else {
                                if (iVar8 <= iVar39) goto LAB_0035b21c;
                                if (iVar21 == 0) {
                                  puVar43 = &DAT_0056f2e0;
                                }
                                else {
                                  puVar43 = &DAT_0056f2bc;
                                }
                                iVar8 = (iVar39 + 1) % 9;
                                uVar24 = 0;
                                if (iVar8 != 0) {
                                  uVar24 = iVar21 + iVar8 + uVar9;
                                  uVar44 = *(uint *)(iVar41 + (uVar9 >> 3));
                                  if (uVar7 <= uVar24) {
                                    uVar24 = uVar7;
                                  }
                                  *(uint *)(param_1 + 0x170c) = uVar24;
                                  uVar24 = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                                             (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) <<
                                           (uVar9 & 7)) >> (0x20U - (iVar21 + iVar8) & 0xff);
                                  uVar24 = (*(int *)(puVar43 + iVar8 * 4) + ((int)uVar24 >> 1) ^
                                           (int)(uVar24 << 0x1f) >> 0x1f) + (uVar24 & 1);
                                }
                                iVar8 = (iVar39 + 1) / 9;
                                if (local_6c == 0) {
                                  puVar43 = local_68;
                                }
                                else {
                                  puVar43 = local_34;
                                }
                                if (iVar8 <= (int)uVar36) goto LAB_00359a68;
                                uVar44 = *(uint *)(param_1 + 0x170c);
                                iVar21 = (int)((local_6c << (uVar36 & 0xff)) + iVar8) >>
                                         (uVar36 & 0xff);
                                uVar9 = *(uint *)(iVar41 + (uVar44 >> 3));
                                uVar45 = uVar44 + iVar21;
                                if (uVar45 <= uVar7) {
                                  uVar7 = uVar45;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar7;
                                uVar7 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                          (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) <<
                                        (uVar44 & 7)) >> (0x20U - iVar21 & 0xff);
                                uVar7 = (*(int *)(puVar43 + (iVar8 >> (uVar36 & 0xff)) * 4) +
                                         ((int)uVar7 >> 1) ^ (int)(uVar7 << 0x1f) >> 0x1f) +
                                        (uVar7 & 1);
                              }
                            }
                            if ((int)uVar28 < 2) {
                              uVar28 = uVar28 + 1;
                              FUN_003607f8(param_1,0,uVar24,uVar7,2,
                                           *(undefined4 *)(param_1 + 0x1e78),
                                           *(undefined4 *)(param_1 + 0x1e7c),
                                           *(undefined4 *)(param_1 + 0x1fc8),uVar29);
                              FUN_0035ca10(param_1,0,uVar29,uVar29);
                              FUN_0035ca10(param_1,1,uVar29,uVar29);
                              goto LAB_00359910;
                            }
                            FUN_003607f8(param_1,2,uVar24,uVar7,2,*(undefined4 *)(param_1 + 0x1e78),
                                         *(undefined4 *)(param_1 + 0x1e7c),
                                         *(undefined4 *)(param_1 + 0x1fc8),uVar29);
                            FUN_0035ca10(param_1,2,uVar29,uVar29);
                            FUN_0035ca10(param_1,3,uVar29,uVar29);
                            if (uVar28 == 3) goto LAB_00359004;
                            uVar28 = 3;
                          } while( true );
                        }
                        if (uVar36 == 2) {
                          bVar2 = *(byte *)(param_1 + 0x2c88);
                          if ((int)((uint)bVar2 << 0x1e) < 0) {
                            uVar29 = *(uint *)(param_1 + 0x2d04);
                            uVar28 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
                            if (uVar29 == 0) {
                              iVar8 = 0x47;
                            }
                            else {
                              iVar8 = 0x7d;
                            }
                            if (uVar28 < 3) {
                              local_70 = (&DAT_0056f304)[uVar28];
                              local_6c = (&DAT_0056f310)[uVar28];
                            }
                            else {
                              local_70 = local_80;
                              local_6c = local_80;
                            }
                            iVar41 = *(int *)(param_1 + 0x1704);
                            uVar28 = *(uint *)(param_1 + 0x170c);
                            uVar36 = *(uint *)(param_1 + 0x1714);
                            iVar22 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
                            uVar24 = *(uint *)(iVar41 + (uVar28 >> 3));
                            uVar24 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                       (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) <<
                                     (uVar28 & 7)) >> 0x17;
                            iVar32 = (int)*(short *)(iVar22 + uVar24 * 4);
                            iVar39 = (int)*(short *)(iVar22 + uVar24 * 4 + 2);
                            iVar21 = iVar39;
                            if (iVar39 < 0) {
                              uVar28 = uVar28 + 9;
                              if (uVar36 <= uVar28) {
                                uVar28 = uVar36;
                              }
                              uVar24 = *(uint *)(iVar41 + (uVar28 >> 3));
                              iVar21 = iVar32 + (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                                   (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) <<
                                                 (uVar28 & 7)) >> (iVar39 + 0x20U & 0xff));
                              iVar32 = (int)*(short *)(iVar22 + iVar21 * 4);
                              iVar21 = (int)*(short *)(iVar22 + iVar21 * 4 + 2);
                              if (iVar21 < 0) {
                                uVar28 = uVar28 - iVar39;
                                if (uVar36 <= uVar28) {
                                  uVar28 = uVar36;
                                }
                                uVar24 = *(uint *)(iVar41 + (uVar28 >> 3));
                                iVar21 = iVar32 + (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                                     (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18)
                                                   << (uVar28 & 7)) >> (iVar21 + 0x20U & 0xff));
                                iVar32 = (int)*(short *)(iVar22 + iVar21 * 4);
                                iVar21 = (int)*(short *)(iVar22 + iVar21 * 4 + 2);
                              }
                            }
                            uVar24 = iVar21 + uVar28;
                            if (uVar36 <= iVar21 + uVar28) {
                              uVar24 = uVar36;
                            }
                            *(uint *)(param_1 + 0x170c) = uVar24;
                            if (iVar8 == iVar32) {
                              uVar28 = *(uint *)(iVar41 + (uVar24 >> 3));
                              uVar7 = *(int *)(param_1 + 0x1e70) + uVar24;
                              if (uVar36 <= uVar7) {
                                uVar7 = uVar36;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar7;
                              uVar44 = *(uint *)(iVar41 + (uVar7 >> 3));
                              uVar9 = uVar7 + *(int *)(param_1 + 0x1e74);
                              uVar28 = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                                         (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) <<
                                       (uVar24 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
                              if (uVar36 <= uVar9) {
                                uVar9 = uVar36;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar9;
                              uVar24 = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                                         (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) <<
                                       (uVar7 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
                              if (uVar29 != 0) {
                                uVar24 = (int)(uVar24 + 1) >> 1;
                              }
                            }
                            else {
                              if (iVar8 <= iVar32) goto LAB_0035b21c;
                              if (local_70 == 0) {
                                local_68 = &DAT_0056f2e0;
                              }
                              else {
                                local_68 = &DAT_0056f2bc;
                              }
                              iVar8 = (iVar32 + 1) % 9;
                              uVar28 = 0;
                              if (iVar8 != 0) {
                                uVar7 = *(uint *)(iVar41 + (uVar24 >> 3));
                                uVar28 = local_70 + iVar8 + uVar24;
                                if (uVar36 <= uVar28) {
                                  uVar28 = uVar36;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar28;
                                uVar28 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                           (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) <<
                                         (uVar24 & 7)) >> (0x20 - (local_70 + iVar8) & 0xff);
                                uVar28 = (uVar28 & 1) +
                                         (*(int *)(local_68 + iVar8 * 4) + ((int)uVar28 >> 1) ^
                                         (int)(uVar28 << 0x1f) >> 0x1f);
                              }
                              if (local_6c == 0) {
                                puVar43 = &DAT_0056f2e0;
                              }
                              else {
                                puVar43 = &DAT_0056f2bc;
                              }
                              iVar8 = (iVar32 + 1) / 9;
                              if ((int)uVar29 < iVar8) {
                                uVar7 = *(uint *)(param_1 + 0x170c);
                                uVar9 = *(uint *)(iVar41 + (uVar7 >> 3));
                                iVar21 = (int)((local_6c << (uVar29 & 0xff)) + iVar8) >>
                                         (uVar29 & 0xff);
                                uVar24 = uVar7 + iVar21;
                                if (uVar36 <= uVar24) {
                                  uVar24 = uVar36;
                                }
                                uVar36 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                           (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) <<
                                         (uVar7 & 7)) >> (0x20U - iVar21 & 0xff);
                                *(uint *)(param_1 + 0x170c) = uVar24;
                                uVar24 = (*(int *)(puVar43 + (iVar8 >> (uVar29 & 0xff)) * 4) +
                                          ((int)uVar36 >> 1) ^ (int)(uVar36 << 0x1f) >> 0x1f) +
                                         (uVar36 & 1);
                              }
                              else {
                                uVar24 = 0;
                              }
                            }
                          }
                          else {
                            uVar28 = 0;
                            uVar24 = 0;
                          }
                          FUN_003607f8(param_1,0,uVar28,uVar24,1,*(undefined4 *)(param_1 + 0x1e78),
                                       *(undefined4 *)(param_1 + 0x1e7c),
                                       *(undefined4 *)(param_1 + 0x1fc8),0);
                          FUN_0035c164(param_1,0);
                          uVar28 = bVar2 & 1;
                          if ((bVar2 & 1) != 0) {
                            uVar24 = *(uint *)(param_1 + 0x2d04);
                            uVar28 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
                            if (uVar24 == 0) {
                              iVar8 = 0x47;
                            }
                            else {
                              iVar8 = 0x7d;
                            }
                            if (uVar28 < 3) {
                              local_6c = (&DAT_0056f304)[uVar28];
                              local_68 = (undefined *)(&DAT_0056f310)[uVar28];
                            }
                            else {
                              local_6c = 0;
                              local_68 = (undefined *)0x0;
                            }
                            iVar41 = *(int *)(param_1 + 0x1704);
                            uVar28 = *(uint *)(param_1 + 0x170c);
                            uVar29 = *(uint *)(param_1 + 0x1714);
                            iVar22 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
                            uVar36 = *(uint *)(iVar41 + (uVar28 >> 3));
                            uVar36 = ((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                                       (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18) <<
                                     (uVar28 & 7)) >> 0x17;
                            iVar32 = (int)*(short *)(iVar22 + uVar36 * 4);
                            iVar39 = (int)*(short *)(iVar22 + uVar36 * 4 + 2);
                            iVar21 = iVar39;
                            if (iVar39 < 0) {
                              uVar28 = uVar28 + 9;
                              if (uVar29 <= uVar28) {
                                uVar28 = uVar29;
                              }
                              uVar36 = *(uint *)(iVar41 + (uVar28 >> 3));
                              iVar21 = iVar32 + (((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                                                   (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18) <<
                                                 (uVar28 & 7)) >> (iVar39 + 0x20U & 0xff));
                              iVar32 = (int)*(short *)(iVar22 + iVar21 * 4);
                              iVar21 = (int)*(short *)(iVar22 + iVar21 * 4 + 2);
                              if (iVar21 < 0) {
                                uVar28 = uVar28 - iVar39;
                                if (uVar29 <= uVar28) {
                                  uVar28 = uVar29;
                                }
                                uVar36 = *(uint *)(iVar41 + (uVar28 >> 3));
                                iVar21 = iVar32 + (((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                                                     (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18)
                                                   << (uVar28 & 7)) >> (iVar21 + 0x20U & 0xff));
                                iVar32 = (int)*(short *)(iVar22 + iVar21 * 4);
                                iVar21 = (int)*(short *)(iVar22 + iVar21 * 4 + 2);
                              }
                            }
                            uVar36 = iVar21 + uVar28;
                            if (uVar29 <= iVar21 + uVar28) {
                              uVar36 = uVar29;
                            }
                            *(uint *)(param_1 + 0x170c) = uVar36;
                            if (iVar8 == iVar32) {
                              uVar28 = *(uint *)(iVar41 + (uVar36 >> 3));
                              uVar7 = *(int *)(param_1 + 0x1e70) + uVar36;
                              if (uVar29 <= uVar7) {
                                uVar7 = uVar29;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar7;
                              uVar44 = *(uint *)(iVar41 + (uVar7 >> 3));
                              uVar9 = uVar7 + *(int *)(param_1 + 0x1e74);
                              uVar28 = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                                         (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) <<
                                       (uVar36 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
                              if (uVar29 <= uVar9) {
                                uVar9 = uVar29;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar9;
                              local_80 = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                                           (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) <<
                                         (uVar7 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e74) & 0xff)
                              ;
                              if (uVar24 != 0) {
                                local_80 = (int)(local_80 + 1) >> 1;
                              }
                            }
                            else {
                              if (iVar8 <= iVar32) goto LAB_0035b21c;
                              if (local_6c == 0) {
                                local_64 = &DAT_0056f2e0;
                              }
                              else {
                                local_64 = &DAT_0056f2bc;
                              }
                              iVar8 = (iVar32 + 1) % 9;
                              uVar28 = 0;
                              if (iVar8 != 0) {
                                uVar28 = local_6c + iVar8 + uVar36;
                                uVar7 = *(uint *)(iVar41 + (uVar36 >> 3));
                                if (uVar29 <= uVar28) {
                                  uVar28 = uVar29;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar28;
                                uVar28 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                           (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) <<
                                         (uVar36 & 7)) >> (0x20 - (local_6c + iVar8) & 0xff);
                                uVar28 = (uVar28 & 1) +
                                         (*(int *)(local_64 + iVar8 * 4) + ((int)uVar28 >> 1) ^
                                         (int)(uVar28 << 0x1f) >> 0x1f);
                              }
                              if (local_68 == (undefined *)0x0) {
                                puVar43 = &DAT_0056f2e0;
                              }
                              else {
                                puVar43 = &DAT_0056f2bc;
                              }
                              iVar8 = (iVar32 + 1) / 9;
                              if ((int)uVar24 < iVar8) {
                                uVar36 = *(uint *)(param_1 + 0x170c);
                                iVar21 = ((int)local_68 << (uVar24 & 0xff)) + iVar8 >>
                                         (uVar24 & 0xff);
                                uVar7 = uVar36 + iVar21;
                                uVar9 = *(uint *)(iVar41 + (uVar36 >> 3));
                                if (uVar7 <= uVar29) {
                                  uVar29 = uVar7;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar29;
                                uVar29 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                           (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) <<
                                         (uVar36 & 7)) >> (0x20U - iVar21 & 0xff);
                                local_80 = (*(int *)(puVar43 + (iVar8 >> (uVar24 & 0xff)) * 4) +
                                            ((int)uVar29 >> 1) ^ (int)(uVar29 << 0x1f) >> 0x1f) +
                                           (uVar29 & 1);
                              }
                            }
                          }
                          FUN_003607f8(param_1,0,uVar28,local_80,1,*(undefined4 *)(param_1 + 0x1e78)
                                       ,*(undefined4 *)(param_1 + 0x1e7c),
                                       *(undefined4 *)(param_1 + 0x1fc8),1);
                          FUN_0035e87c(param_1);
                        }
                        else if (local_60 == 0) {
                          local_68 = (undefined *)0x0;
                          if ((&DAT_00572236)[iVar8] == '\0') {
                            uVar28 = 0;
                          }
                          else {
                            uVar24 = *(uint *)(param_1 + 0x2d04);
                            uVar28 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
                            if (uVar24 == 0) {
                              iVar8 = 0x47;
                            }
                            else {
                              iVar8 = 0x7d;
                            }
                            if (uVar28 < 3) {
                              local_70 = (&DAT_0056f304)[uVar28];
                              local_6c = (&DAT_0056f310)[uVar28];
                            }
                            else {
                              local_70 = local_60;
                              local_6c = local_60;
                            }
                            iVar39 = *(int *)(param_1 + 0x1704);
                            uVar28 = *(uint *)(param_1 + 0x170c);
                            uVar7 = *(uint *)(param_1 + 0x1714);
                            iVar32 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
                            uVar29 = *(uint *)(iVar39 + (uVar28 >> 3));
                            uVar29 = ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                                       (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) <<
                                     (uVar28 & 7)) >> 0x17;
                            iVar41 = (int)*(short *)(iVar32 + uVar29 * 4);
                            iVar22 = (int)*(short *)(iVar32 + uVar29 * 4 + 2);
                            iVar21 = iVar22;
                            if (iVar22 < 0) {
                              uVar28 = uVar28 + 9;
                              if (uVar7 <= uVar28) {
                                uVar28 = uVar7;
                              }
                              uVar29 = *(uint *)(iVar39 + (uVar28 >> 3));
                              iVar21 = iVar41 + (((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                                                   (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) <<
                                                 (uVar28 & 7)) >> (iVar22 + 0x20U & 0xff));
                              iVar41 = (int)*(short *)(iVar32 + iVar21 * 4);
                              iVar21 = (int)*(short *)(iVar32 + iVar21 * 4 + 2);
                              if (iVar21 < 0) {
                                uVar28 = uVar28 - iVar22;
                                if (uVar7 <= uVar28) {
                                  uVar28 = uVar7;
                                }
                                uVar29 = *(uint *)(iVar39 + (uVar28 >> 3));
                                iVar21 = iVar41 + (((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                                                     (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18)
                                                   << (uVar28 & 7)) >> (iVar21 + 0x20U & 0xff));
                                iVar41 = (int)*(short *)(iVar32 + iVar21 * 4);
                                iVar21 = (int)*(short *)(iVar32 + iVar21 * 4 + 2);
                              }
                            }
                            uVar29 = iVar21 + uVar28;
                            if (uVar7 <= iVar21 + uVar28) {
                              uVar29 = uVar7;
                            }
                            *(uint *)(param_1 + 0x170c) = uVar29;
                            if (iVar8 == iVar41) {
                              uVar28 = *(uint *)(iVar39 + (uVar29 >> 3));
                              uVar9 = *(int *)(param_1 + 0x1e70) + uVar29;
                              if (uVar7 <= uVar9) {
                                uVar9 = uVar7;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar9;
                              uVar45 = *(uint *)(iVar39 + (uVar9 >> 3));
                              uVar44 = uVar9 + *(int *)(param_1 + 0x1e74);
                              uVar28 = ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                                         (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) <<
                                       (uVar29 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
                              if (uVar7 <= uVar44) {
                                uVar44 = uVar7;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar44;
                              local_68 = (undefined *)
                                         (((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 |
                                            (uVar45 >> 0x10 & 0xff) << 8 | uVar45 >> 0x18) <<
                                          (uVar9 & 7)) >>
                                         (0x20U - *(int *)(param_1 + 0x1e74) & 0xff));
                              if (uVar24 != 0) {
                                local_68 = (undefined *)((int)((int)local_68 + 1U) >> 1);
                              }
                            }
                            else {
                              if (iVar8 <= iVar41) goto LAB_0035b21c;
                              if (local_70 == 0) {
                                puVar43 = &DAT_0056f2e0;
                              }
                              else {
                                puVar43 = &DAT_0056f2bc;
                              }
                              iVar8 = (iVar41 + 1) % 9;
                              uVar28 = 0;
                              if (iVar8 != 0) {
                                uVar28 = local_70 + iVar8 + uVar29;
                                uVar9 = *(uint *)(iVar39 + (uVar29 >> 3));
                                if (uVar7 <= uVar28) {
                                  uVar28 = uVar7;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar28;
                                uVar28 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                           (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) <<
                                         (uVar29 & 7)) >> (0x20 - (local_70 + iVar8) & 0xff);
                                uVar28 = (uVar28 & 1) +
                                         (*(int *)(puVar43 + iVar8 * 4) + ((int)uVar28 >> 1) ^
                                         (int)(uVar28 << 0x1f) >> 0x1f);
                              }
                              if (local_6c == 0) {
                                puVar43 = &DAT_0056f2e0;
                              }
                              else {
                                puVar43 = &DAT_0056f2bc;
                              }
                              iVar8 = (iVar41 + 1) / 9;
                              if ((int)uVar24 < iVar8) {
                                uVar9 = *(uint *)(param_1 + 0x170c);
                                iVar21 = (int)((local_6c << (uVar24 & 0xff)) + iVar8) >>
                                         (uVar24 & 0xff);
                                uVar29 = uVar9 + iVar21;
                                uVar44 = *(uint *)(iVar39 + (uVar9 >> 3));
                                if (uVar7 <= uVar29) {
                                  uVar29 = uVar7;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar29;
                                uVar29 = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                                           (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) <<
                                         (uVar9 & 7)) >> (0x20U - iVar21 & 0xff);
                                local_68 = (undefined *)
                                           ((*(int *)(puVar43 + (iVar8 >> (uVar24 & 0xff)) * 4) +
                                             ((int)uVar29 >> 1) ^ (int)(uVar29 << 0x1f) >> 0x1f) +
                                           (uVar29 & 1));
                              }
                            }
                          }
                          FUN_003607f8(param_1,0,uVar28,local_68,1,*(undefined4 *)(param_1 + 0x1e78)
                                       ,*(undefined4 *)(param_1 + 0x1e7c),
                                       *(undefined4 *)(param_1 + 0x1fc8),uVar36 ^ 1);
                          *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar6) = 1;
                          *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar12) = 1;
                          *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar13) = 1;
                          *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar14) = 1;
                          FUN_003607f8(param_1,0,0,0,2,*(undefined4 *)(param_1 + 0x1e78),
                                       *(undefined4 *)(param_1 + 0x1e7c),0,uVar36);
                          iVar22 = *(int *)(param_1 + (uVar36 + 0x198) * 4);
                          iVar8 = *piVar6;
                          iVar21 = param_1 + uVar36 * 0x20;
                          iVar39 = *piVar12;
                          iVar41 = *piVar13;
                          sVar27 = *(short *)(iVar22 + iVar8 * 4);
                          iVar32 = *piVar14;
                          *(short *)(iVar22 + iVar41 * 4) = sVar27;
                          sVar19 = *(short *)(iVar22 + iVar8 * 4 + 2);
                          *(int *)(iVar21 + 0xdd0) = (int)sVar27;
                          *(int *)(iVar21 + 0xde0) = (int)sVar27;
                          *(short *)(iVar22 + iVar41 * 4 + 2) = sVar19;
                          sVar27 = *(short *)(iVar22 + iVar39 * 4);
                          *(int *)(iVar21 + 0xdd4) = (int)sVar19;
                          *(int *)(iVar21 + 0xde4) = (int)sVar19;
                          *(short *)(iVar22 + iVar32 * 4) = sVar27;
                          sVar19 = *(short *)(iVar22 + iVar39 * 4 + 2);
                          *(int *)(iVar21 + 0xdd8) = (int)sVar27;
                          *(int *)(iVar21 + 0xde8) = (int)sVar27;
                          *(short *)(iVar22 + iVar32 * 4 + 2) = sVar19;
                          *(int *)(iVar21 + 0xddc) = (int)sVar19;
                          *(int *)(iVar21 + 0xdec) = (int)sVar19;
                          FUN_0035c164(param_1,uVar36 ^ 1);
                        }
                        else {
                          uVar29 = uVar36 ^ 1;
                          bVar2 = *(byte *)(param_1 + 0x2c88);
                          uVar28 = uVar29;
                          if (uVar24 != 0) {
                            uVar28 = uVar36;
                          }
                          if ((int)((uint)bVar2 << 0x1e) < 0) {
                            uVar44 = *(uint *)(param_1 + 0x2d04);
                            uVar7 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
                            if (uVar44 == 0) {
                              iVar8 = 0x47;
                            }
                            else {
                              iVar8 = 0x7d;
                            }
                            if (uVar7 < 3) {
                              local_64 = (undefined *)(&DAT_0056f304)[uVar7];
                              local_60 = (&DAT_0056f310)[uVar7];
                            }
                            else {
                              local_64 = (undefined *)local_80;
                              local_60 = local_80;
                            }
                            iVar41 = *(int *)(param_1 + 0x1704);
                            uVar7 = *(uint *)(param_1 + 0x170c);
                            uVar45 = *(uint *)(param_1 + 0x1714);
                            iVar22 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
                            uVar9 = *(uint *)(iVar41 + (uVar7 >> 3));
                            uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                      (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << (uVar7 & 7))
                                    >> 0x17;
                            iVar32 = (int)*(short *)(iVar22 + uVar9 * 4);
                            iVar39 = (int)*(short *)(iVar22 + uVar9 * 4 + 2);
                            iVar21 = iVar39;
                            if (iVar39 < 0) {
                              uVar7 = uVar7 + 9;
                              if (uVar45 <= uVar7) {
                                uVar7 = uVar45;
                              }
                              uVar9 = *(uint *)(iVar41 + (uVar7 >> 3));
                              iVar21 = iVar32 + (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                                   (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) <<
                                                 (uVar7 & 7)) >> (iVar39 + 0x20U & 0xff));
                              iVar32 = (int)*(short *)(iVar22 + iVar21 * 4);
                              iVar21 = (int)*(short *)(iVar22 + iVar21 * 4 + 2);
                              if (iVar21 < 0) {
                                uVar7 = uVar7 - iVar39;
                                if (uVar45 <= uVar7) {
                                  uVar7 = uVar45;
                                }
                                uVar9 = *(uint *)(iVar41 + (uVar7 >> 3));
                                iVar21 = iVar32 + (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                                     (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) <<
                                                   (uVar7 & 7)) >> (iVar21 + 0x20U & 0xff));
                                iVar32 = (int)*(short *)(iVar22 + iVar21 * 4);
                                iVar21 = (int)*(short *)(iVar22 + iVar21 * 4 + 2);
                              }
                            }
                            uVar9 = uVar7 + iVar21;
                            if (uVar45 <= uVar7 + iVar21) {
                              uVar9 = uVar45;
                            }
                            *(uint *)(param_1 + 0x170c) = uVar9;
                            if (iVar8 == iVar32) {
                              uVar7 = *(uint *)(iVar41 + (uVar9 >> 3));
                              uVar33 = *(int *)(param_1 + 0x1e70) + uVar9;
                              if (uVar45 <= uVar33) {
                                uVar33 = uVar45;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar33;
                              uVar26 = *(uint *)(iVar41 + (uVar33 >> 3));
                              uVar31 = uVar33 + *(int *)(param_1 + 0x1e74);
                              uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                        (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar9 & 7))
                                      >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
                              if (uVar45 <= uVar31) {
                                uVar31 = uVar45;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar31;
                              uVar9 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                        (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) <<
                                      (uVar33 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
                              if (uVar44 != 0) {
                                uVar9 = (int)(uVar9 + 1) >> 1;
                              }
                            }
                            else {
                              if (iVar8 <= iVar32) goto LAB_0035b21c;
                              if (local_64 == (undefined *)0x0) {
                                local_40 = &DAT_0056f2e0;
                              }
                              else {
                                local_40 = &DAT_0056f2bc;
                              }
                              iVar8 = (iVar32 + 1) % 9;
                              uVar7 = 0;
                              if (iVar8 != 0) {
                                uVar7 = (int)local_64 + iVar8 + uVar9;
                                if (uVar45 <= uVar7) {
                                  uVar7 = uVar45;
                                }
                                uVar33 = *(uint *)(iVar41 + (uVar9 >> 3));
                                *(uint *)(param_1 + 0x170c) = uVar7;
                                uVar7 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                          (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) <<
                                        (uVar9 & 7)) >> (0x20U - ((int)local_64 + iVar8) & 0xff);
                                uVar7 = (*(int *)(local_40 + iVar8 * 4) + ((int)uVar7 >> 1) ^
                                        (int)(uVar7 << 0x1f) >> 0x1f) + (uVar7 & 1);
                              }
                              if (local_60 == 0) {
                                local_64 = &DAT_0056f2e0;
                              }
                              else {
                                local_64 = &DAT_0056f2bc;
                              }
                              iVar8 = (iVar32 + 1) / 9;
                              if ((int)uVar44 < iVar8) {
                                uVar33 = *(uint *)(param_1 + 0x170c);
                                iVar21 = (int)((local_60 << (uVar44 & 0xff)) + iVar8) >>
                                         (uVar44 & 0xff);
                                uVar9 = uVar33 + iVar21;
                                uVar31 = *(uint *)(iVar41 + (uVar33 >> 3));
                                if (uVar45 <= uVar9) {
                                  uVar9 = uVar45;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar9;
                                uVar9 = ((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                                          (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) <<
                                        (uVar33 & 7)) >> (0x20U - iVar21 & 0xff);
                                uVar9 = (*(int *)(local_64 + (iVar8 >> (uVar44 & 0xff)) * 4) +
                                         ((int)uVar9 >> 1) ^ (int)(uVar9 << 0x1f) >> 0x1f) +
                                        (uVar9 & 1);
                              }
                              else {
                                uVar9 = 0;
                              }
                            }
                          }
                          else {
                            uVar7 = 0;
                            uVar9 = 0;
                          }
                          FUN_003607f8(param_1,0,uVar7,uVar9,2,*(undefined4 *)(param_1 + 0x1e78),
                                       *(undefined4 *)(param_1 + 0x1e7c),
                                       *(undefined4 *)(param_1 + 0x1fc8),uVar29);
                          uVar7 = bVar2 & 1;
                          if ((bVar2 & 1) != 0) {
                            uVar9 = *(uint *)(param_1 + 0x2d04);
                            uVar7 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
                            if (uVar9 == 0) {
                              iVar8 = 0x47;
                            }
                            else {
                              iVar8 = 0x7d;
                            }
                            if (uVar7 < 3) {
                              local_68 = (undefined *)(&DAT_0056f304)[uVar7];
                              local_64 = (undefined *)(&DAT_0056f310)[uVar7];
                            }
                            else {
                              local_68 = (undefined *)0x0;
                              local_64 = (undefined *)0x0;
                            }
                            iVar41 = *(int *)(param_1 + 0x1704);
                            uVar7 = *(uint *)(param_1 + 0x170c);
                            uVar45 = *(uint *)(param_1 + 0x1714);
                            iVar22 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
                            uVar44 = *(uint *)(iVar41 + (uVar7 >> 3));
                            uVar44 = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                                       (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << (uVar7 & 7)
                                     ) >> 0x17;
                            iVar32 = (int)*(short *)(iVar22 + uVar44 * 4);
                            iVar39 = (int)*(short *)(iVar22 + uVar44 * 4 + 2);
                            iVar21 = iVar39;
                            if (iVar39 < 0) {
                              uVar7 = uVar7 + 9;
                              if (uVar45 <= uVar7) {
                                uVar7 = uVar45;
                              }
                              uVar44 = *(uint *)(iVar41 + (uVar7 >> 3));
                              iVar21 = iVar32 + (((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                                                   (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) <<
                                                 (uVar7 & 7)) >> (iVar39 + 0x20U & 0xff));
                              iVar32 = (int)*(short *)(iVar22 + iVar21 * 4);
                              iVar21 = (int)*(short *)(iVar22 + iVar21 * 4 + 2);
                              if (iVar21 < 0) {
                                uVar7 = uVar7 - iVar39;
                                if (uVar45 <= uVar7) {
                                  uVar7 = uVar45;
                                }
                                uVar44 = *(uint *)(iVar41 + (uVar7 >> 3));
                                iVar21 = iVar32 + (((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                                                     (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18)
                                                   << (uVar7 & 7)) >> (iVar21 + 0x20U & 0xff));
                                iVar32 = (int)*(short *)(iVar22 + iVar21 * 4);
                                iVar21 = (int)*(short *)(iVar22 + iVar21 * 4 + 2);
                              }
                            }
                            uVar44 = uVar7 + iVar21;
                            if (uVar45 <= uVar7 + iVar21) {
                              uVar44 = uVar45;
                            }
                            *(uint *)(param_1 + 0x170c) = uVar44;
                            if (iVar8 == iVar32) {
                              uVar33 = *(int *)(param_1 + 0x1e70) + uVar44;
                              uVar7 = *(uint *)(iVar41 + (uVar44 >> 3));
                              if (uVar45 <= uVar33) {
                                uVar33 = uVar45;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar33;
                              uVar26 = *(uint *)(iVar41 + (uVar33 >> 3));
                              uVar31 = uVar33 + *(int *)(param_1 + 0x1e74);
                              if (uVar45 <= uVar31) {
                                uVar31 = uVar45;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar31;
                              uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                        (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar44 & 7)
                                      ) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
                              local_80 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                           (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) <<
                                         (uVar33 & 7)) >>
                                         (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
                              if (uVar9 != 0) {
                                local_80 = (int)(local_80 + 1) >> 1;
                              }
                            }
                            else {
                              if (iVar8 <= iVar32) {
LAB_0035b21c:
                                av_log(0,0,"Assertion %s failed at %s:%d\n","index < esc",
                                       "libavcodec/vc1_block.c",0x117);
                    /* WARNING: Subroutine does not return */
                                abort();
                              }
                              if (local_68 == (undefined *)0x0) {
                                local_48 = &DAT_0056f2e0;
                              }
                              else {
                                local_48 = &DAT_0056f2bc;
                              }
                              iVar8 = (iVar32 + 1) % 9;
                              uVar7 = 0;
                              if (iVar8 != 0) {
                                uVar7 = (int)local_68 + iVar8 + uVar44;
                                uVar33 = *(uint *)(iVar41 + (uVar44 >> 3));
                                if (uVar45 <= uVar7) {
                                  uVar7 = uVar45;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar7;
                                uVar7 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                                          (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) <<
                                        (uVar44 & 7)) >> (0x20U - ((int)local_68 + iVar8) & 0xff);
                                uVar7 = (*(int *)(local_48 + iVar8 * 4) + ((int)uVar7 >> 1) ^
                                        (int)(uVar7 << 0x1f) >> 0x1f) + (uVar7 & 1);
                              }
                              if (local_64 == (undefined *)0x0) {
                                local_68 = &DAT_0056f2e0;
                              }
                              else {
                                local_68 = &DAT_0056f2bc;
                              }
                              iVar8 = (iVar32 + 1) / 9;
                              if ((int)uVar9 < iVar8) {
                                uVar33 = *(uint *)(param_1 + 0x170c);
                                iVar21 = ((int)local_64 << (uVar9 & 0xff)) + iVar8 >> (uVar9 & 0xff)
                                ;
                                uVar44 = uVar33 + iVar21;
                                uVar31 = *(uint *)(iVar41 + (uVar33 >> 3));
                                if (uVar45 <= uVar44) {
                                  uVar44 = uVar45;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar44;
                                uVar44 = ((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                                           (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) <<
                                         (uVar33 & 7)) >> (0x20U - iVar21 & 0xff);
                                local_80 = (*(int *)(local_68 + (iVar8 >> (uVar9 & 0xff)) * 4) +
                                            ((int)uVar44 >> 1) ^ (int)(uVar44 << 0x1f) >> 0x1f) +
                                           (uVar44 & 1);
                              }
                            }
                          }
                          FUN_003607f8(param_1,2,uVar7,local_80,2,*(undefined4 *)(param_1 + 0x1e78),
                                       *(undefined4 *)(param_1 + 0x1e7c),
                                       *(undefined4 *)(param_1 + 0x1fc8),uVar28);
                          if (uVar24 == 0) {
                            FUN_003607f8(param_1,0,0,0,2,*(undefined4 *)(param_1 + 0x1e78),
                                         *(undefined4 *)(param_1 + 0x1e7c),
                                         *(undefined4 *)(param_1 + 0x1fc8),uVar36);
                            FUN_003607f8(param_1,2,0,0,2,*(undefined4 *)(param_1 + 0x1e78),
                                         *(undefined4 *)(param_1 + 0x1e7c),
                                         *(undefined4 *)(param_1 + 0x1fc8),uVar36);
                          }
                          else {
                            iVar25 = param_1 + uVar29 * 0x20;
                            iVar39 = *piVar6;
                            iVar21 = *(int *)(param_1 + (uVar29 + 0x198) * 4);
                            iVar22 = *piVar13;
                            sVar27 = *(short *)(iVar21 + iVar39 * 4);
                            iVar32 = *(int *)(param_1 + (uVar28 + 0x198) * 4);
                            *(short *)(iVar21 + iVar22 * 4) = sVar27;
                            sVar19 = *(short *)(iVar21 + iVar39 * 4 + 2);
                            *(int *)(iVar25 + 0xdd0) = (int)sVar27;
                            *(int *)(iVar25 + 0xde0) = (int)sVar27;
                            *(short *)(iVar21 + iVar22 * 4 + 2) = sVar19;
                            iVar8 = param_1 + uVar28 * 0x20;
                            sVar27 = *(short *)(iVar32 + iVar22 * 4);
                            *(int *)(iVar25 + 0xdd4) = (int)sVar19;
                            *(int *)(iVar25 + 0xde4) = (int)sVar19;
                            *(short *)(iVar32 + iVar39 * 4) = sVar27;
                            iVar41 = *piVar12;
                            sVar19 = *(short *)(iVar32 + iVar22 * 4 + 2);
                            *(int *)(iVar8 + 0xdd0) = (int)sVar27;
                            *(int *)(iVar8 + 0xde0) = (int)sVar27;
                            *(short *)(iVar32 + iVar39 * 4 + 2) = sVar19;
                            sVar27 = *(short *)(iVar21 + iVar41 * 4);
                            iVar22 = *piVar14;
                            *(int *)(iVar8 + 0xdd4) = (int)sVar19;
                            *(int *)(iVar8 + 0xde4) = (int)sVar19;
                            *(short *)(iVar21 + iVar22 * 4) = sVar27;
                            sVar19 = *(short *)(iVar21 + iVar41 * 4 + 2);
                            *(int *)(iVar25 + 0xdd8) = (int)sVar27;
                            *(int *)(iVar25 + 0xde8) = (int)sVar27;
                            *(short *)(iVar21 + iVar22 * 4 + 2) = sVar19;
                            sVar27 = *(short *)(iVar32 + iVar22 * 4);
                            *(int *)(iVar25 + 0xddc) = (int)sVar19;
                            *(int *)(iVar25 + 0xdec) = (int)sVar19;
                            *(short *)(iVar32 + iVar41 * 4) = sVar27;
                            sVar19 = *(short *)(iVar22 * 4 + iVar32 + 2);
                            *(int *)(iVar8 + 0xdd8) = (int)sVar27;
                            *(int *)(iVar8 + 0xde8) = (int)sVar27;
                            *(short *)(iVar32 + iVar41 * 4 + 2) = sVar19;
                            *(int *)(iVar8 + 0xddc) = (int)sVar19;
                            *(int *)(iVar8 + 0xdec) = (int)sVar19;
                          }
                          FUN_0035ca10(param_1,0,uVar29);
                          FUN_0035ca10(param_1,1,uVar29,0);
                          FUN_0035ca10(param_1,2,uVar28,0);
                          FUN_0035ca10(param_1,3,uVar28,0);
                          FUN_0035e160(param_1,uVar29,uVar28,0);
                        }
                      }
                      else if (local_60 == 0) {
                        FUN_0035c164(param_1,0);
                        FUN_0035e87c(param_1);
                      }
                      else {
                        iVar8 = 0;
                        do {
                          FUN_0035ca10(param_1,iVar8,0);
                          iVar21 = iVar8 + 1;
                          FUN_0035ca10(param_1,iVar8,1);
                          iVar8 = iVar21;
                        } while (iVar21 != 4);
LAB_00359004:
                        FUN_0035e160(param_1,0,0);
                        FUN_0035e160(param_1,1,1);
                      }
                      if (local_78 == 0) {
                        *(byte *)(*(int *)(param_1 + 0x654) + iVar20) = bVar10;
                      }
                      else {
                        if (*(char *)(param_1 + 0x1f94) != '\0') {
                          cVar18 = *(char *)(param_1 + 0x1f95);
                          if (cVar18 == '\x03') {
                            if (*(char *)(param_1 + 0x1f97) == '\0') {
                              uVar36 = *(uint *)(param_1 + 0x170c);
                              uVar28 = *(uint *)(param_1 + 0x1714);
                              uVar29 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar36 >> 3));
                              uVar24 = uVar36 + 3;
                              if (uVar28 <= uVar36 + 3) {
                                uVar24 = uVar28;
                              }
                              *(uint *)(param_1 + 0x170c) = uVar24;
                              local_98 = ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                                           (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) <<
                                         (uVar36 & 7)) >> 0x1d;
                              if (local_98 == 7) {
                                uVar29 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar24 >> 3));
                                if (uVar24 + 5 <= uVar28) {
                                  uVar28 = uVar24 + 5;
                                }
                                *(uint *)(param_1 + 0x170c) = uVar28;
                                local_98 = ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                                             (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) <<
                                           (uVar24 & 7)) >> 0x1b;
                              }
                              else {
                                local_98 = *pbVar17 + local_98;
                              }
                            }
                            else {
                              uVar28 = *(uint *)(param_1 + 0x170c);
                              uVar29 = uVar28 & 7;
                              uVar24 = uVar28 >> 3;
                              if ((int)uVar28 < *(int *)(param_1 + 0x1714)) {
                                uVar28 = uVar28 + 1;
                              }
                              bVar10 = *(byte *)(*(int *)(param_1 + 0x1704) + uVar24);
                              *(uint *)(param_1 + 0x170c) = uVar28;
                              if ((int)(((uint)bVar10 << uVar29) << 0x18) < 0) goto LAB_0035a9b8;
                              local_98 = (uint)*pbVar17;
                            }
                          }
                          else {
                            if (cVar18 == '\x02') {
                              uVar28 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_00359054:
                              if (((int)(uVar28 << 0x1f) < 0) && (*piVar38 == 0)) {
                                local_98 = (uint)*(byte *)(param_1 + 0x1e81);
                              }
                              uVar29 = uVar28 & 8;
                              uVar24 = uVar28 & 4;
                              if (((uVar28 & 2) != 0) && (*piVar11 != 0)) {
LAB_00359082:
                                local_98 = (uint)*(byte *)(param_1 + 0x1e81);
                              }
                              if ((uVar24 != 0) && (*piVar38 == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_003595c2:
                                local_98 = (uint)*(byte *)(param_1 + 0x1e81);
                              }
                              if (uVar29 == 0) goto LAB_003590b4;
                            }
                            else {
                              if (cVar18 == '\x01') {
                                uVar28 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
                                goto LAB_00359054;
                              }
                              if (cVar18 != '\0') goto LAB_003590b4;
                              if (*piVar38 == 0) {
                                local_98 = (uint)*(byte *)(param_1 + 0x1e81);
                              }
                              if (*piVar11 != 0) {
                                uVar29 = 8;
                                uVar24 = 4;
                                goto LAB_00359082;
                              }
                              if (*(int *)(param_1 + 0x2c4) + -1 == *piVar38) {
                                uVar29 = 8;
                                goto LAB_003595c2;
                              }
                            }
                            if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_0035a9b8:
                              local_98 = (uint)*(byte *)(param_1 + 0x1e81);
                            }
                          }
LAB_003590b4:
                          uVar28 = local_98;
                          bVar10 = (byte)local_98;
                          if (local_98 == 0 || 0x1f < local_98) {
                            local_98 = 1;
                            av_log(*(undefined4 *)(param_1 + 0x254),0x10,
                                   "Overriding invalid mquant %d\n",uVar28);
                            bVar10 = 1;
                          }
                        }
                        *(byte *)(*(int *)(param_1 + 0x654) + iVar20) = bVar10;
                        if (*(char *)(param_1 + 0x1fa4) == '\0') {
                          uVar28 = *(uint *)(param_1 + 0x170c);
                          uVar24 = *(uint *)(param_1 + 0x1714);
                          uVar29 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar28 >> 3));
                          iVar8 = (&DAT_00b19d98)[*(int *)(param_1 + 0x1fe8) * 4];
                          uVar29 = ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                                     (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) << (uVar28 & 7))
                                   >> 0x17;
                          local_58 = (int)*(short *)(iVar8 + uVar29 * 4);
                          iVar20 = (int)*(short *)(iVar8 + uVar29 * 4 + 2);
                          if (iVar20 < 0) {
                            uVar28 = uVar28 + 9;
                            if (uVar24 <= uVar28) {
                              uVar28 = uVar24;
                            }
                            uVar29 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar28 >> 3));
                            iVar20 = local_58 +
                                     (((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                                        (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) <<
                                      (uVar28 & 7)) >> (iVar20 + 0x20U & 0xff));
                            local_58 = (int)*(short *)(iVar8 + iVar20 * 4);
                            iVar20 = (int)*(short *)(iVar8 + iVar20 * 4 + 2);
                          }
                          uVar29 = iVar20 + uVar28;
                          if (uVar24 <= iVar20 + uVar28) {
                            uVar29 = uVar24;
                          }
                          *(uint *)(param_1 + 0x170c) = uVar29;
                        }
                      }
                      uVar28 = 0;
                      uVar40 = 1;
                      iVar20 = 0;
                      uVar24 = 0;
                      piVar30 = piVar6;
                      do {
                        iVar20 = iVar20 + ((int)uVar24 >> 2);
                        *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar30 * 2) = 0;
                        uVar29 = (int)local_78 >> (5 - uVar24 & 0xff) & 1;
                        if (bVar1 == 0) {
                          if ((int)(uVar24 << 0x1d) < 0) goto LAB_003595e8;
                          iVar8 = (uVar24 & 1) * 8 + *(int *)(param_1 + 0x2e0) * (uVar24 & 2) * 4;
LAB_003591c6:
                          if (uVar29 != 0) {
                            uVar29 = 0;
                            iVar8 = iVar8 + *(int *)(param_1 + (iVar20 + 0x43c) * 4);
                            iVar22 = *(int *)(param_1 + 0x2e0) << (uint)bVar1;
                            iVar21 = *(int *)(param_1 + 0x17e4) + uVar24 * 0x80;
LAB_003591ea:
                            iVar8 = FUN_0034cbd8(param_1,iVar21,uVar24,local_98,local_58,uVar40,
                                                 iVar8,iVar22,uVar29,local_2c);
                            uVar40 = 0;
                            bVar46 = local_58 == 7;
                            if (local_58 < 8) {
                              bVar46 = *(char *)(param_1 + 0x1fa4) == '\0';
                            }
                            if (bVar46) {
                              local_58 = -1;
                            }
                            uVar28 = uVar28 | iVar8 << ((uVar24 & 0x3f) << 2);
                          }
                        }
                        else {
                          if (-1 < (int)(uVar24 << 0x1d)) {
                            iVar8 = (uVar24 & 1) * 8;
                            if (1 < (int)uVar24) {
                              iVar8 = iVar8 + *(int *)(param_1 + 0x2e0);
                            }
                            goto LAB_003591c6;
                          }
LAB_003595e8:
                          if (uVar29 != 0) {
                            uVar29 = (*(uint *)(param_1 + 0x28c) & 0x3fff) >> 0xd;
                            iVar8 = *(int *)(param_1 + (iVar20 + 0x43c) * 4);
                            iVar22 = *(int *)(param_1 + 0x2e4);
                            iVar21 = *(int *)(param_1 + 0x17e4) + uVar24 * 0x80;
                            goto LAB_003591ea;
                          }
                        }
                        uVar24 = uVar24 + 1;
                        piVar30 = piVar30 + 1;
                      } while (uVar24 != 6);
                    }
                    else {
                      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *piVar6) = 0;
                      iVar8 = *(int *)(param_1 + 0x1fc8);
                      *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar6 * 2) = 0;
                      *(undefined1 *)(iVar8 + *piVar12) = 0;
                      iVar8 = *(int *)(param_1 + 0x1fc8);
                      *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar12 * 2) = 0;
                      *(undefined1 *)(iVar8 + *piVar13) = 0;
                      iVar8 = *(int *)(param_1 + 0x1fc8);
                      *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar13 * 2) = 0;
                      *(undefined1 *)(iVar8 + *piVar14) = 0;
                      iVar8 = *(int *)(param_1 + 0x1fc8);
                      *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar14 * 2) = 0;
                      *(undefined1 *)(iVar8 + *piVar15) = 0;
                      iVar8 = *(int *)(param_1 + 0x1fc8);
                      *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar15 * 2) = 0;
                      *(undefined1 *)(iVar8 + *piVar16) = 0;
                      iVar8 = *(int *)(param_1 + 0x66c);
                      *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar16 * 2) = 0;
                      iVar21 = *(int *)(param_1 + 0x654);
                      *(undefined4 *)(iVar8 + iVar20 * 4) = 0x800;
                      *(undefined1 *)(iVar21 + iVar20) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar6) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar12) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar13) = 0;
                      *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar14) = 0;
                      if (local_80 == 0) {
                        if (uVar36 != 2) {
                          uVar28 = uVar36 ^ 1;
                          FUN_003607f8(param_1,0,0,0,1,*(undefined4 *)(param_1 + 0x1e78),
                                       *(undefined4 *)(param_1 + 0x1e7c),
                                       *(undefined4 *)(param_1 + 0x1fc8),uVar28);
                          if (uVar24 == 0) {
                            *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar6) = 1;
                            *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar12) = 1;
                            *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar13) = 1;
                            *(undefined1 *)(*(int *)(param_1 + 0x2cd8) + *piVar14) = 1;
                            FUN_003607f8(param_1,0,0,0,2,*(undefined4 *)(param_1 + 0x1e78),
                                         *(undefined4 *)(param_1 + 0x1e7c),0,uVar36);
                            iVar21 = *(int *)(param_1 + (uVar36 + 0x198) * 4);
                            iVar20 = *piVar6;
                            iVar8 = param_1 + uVar36 * 0x20;
                            iVar39 = *piVar13;
                            iVar32 = *piVar12;
                            sVar27 = *(short *)(iVar21 + iVar20 * 4);
                            iVar22 = *piVar14;
                            *(short *)(iVar21 + iVar39 * 4) = sVar27;
                            sVar19 = *(short *)(iVar21 + iVar20 * 4 + 2);
                            *(int *)(iVar8 + 0xdd0) = (int)sVar27;
                            *(int *)(iVar8 + 0xde0) = (int)sVar27;
                            *(short *)(iVar21 + iVar39 * 4 + 2) = sVar19;
                            sVar27 = *(short *)(iVar21 + iVar32 * 4);
                            *(int *)(iVar8 + 0xdd4) = (int)sVar19;
                            *(int *)(iVar8 + 0xde4) = (int)sVar19;
                            *(short *)(iVar21 + iVar22 * 4) = sVar27;
                            sVar19 = *(short *)(iVar21 + iVar32 * 4 + 2);
                            *(int *)(iVar8 + 0xdd8) = (int)sVar27;
                            *(int *)(iVar8 + 0xde8) = (int)sVar27;
                            *(short *)(iVar21 + iVar22 * 4 + 2) = sVar19;
                            *(int *)(iVar8 + 0xddc) = (int)sVar19;
                            *(int *)(iVar8 + 0xdec) = (int)sVar19;
                          }
                          else {
                            iVar39 = param_1 + uVar36 * 0x20;
                            iVar22 = *(int *)(param_1 + (uVar28 + 0x198) * 4);
                            iVar20 = *piVar6;
                            sVar27 = *(short *)(iVar22 + iVar20 * 4);
                            iVar32 = *piVar13;
                            iVar21 = param_1 + uVar28 * 0x20;
                            iVar8 = *(int *)(param_1 + (uVar36 + 0x198) * 4);
                            *(short *)(iVar22 + iVar32 * 4) = sVar27;
                            sVar19 = *(short *)(iVar22 + iVar20 * 4 + 2);
                            *(int *)(iVar21 + 0xdd0) = (int)sVar27;
                            *(int *)(iVar21 + 0xde0) = (int)sVar27;
                            *(short *)(iVar22 + iVar32 * 4 + 2) = sVar19;
                            sVar27 = *(short *)(iVar8 + iVar32 * 4);
                            *(int *)(iVar21 + 0xdd4) = (int)sVar19;
                            *(int *)(iVar21 + 0xde4) = (int)sVar19;
                            *(short *)(iVar8 + iVar20 * 4) = sVar27;
                            sVar19 = *(short *)(iVar32 * 4 + iVar8 + 2);
                            iVar32 = *piVar12;
                            *(int *)(iVar39 + 0xdd0) = (int)sVar27;
                            *(int *)(iVar39 + 0xde0) = (int)sVar27;
                            *(short *)(iVar20 * 4 + iVar8 + 2) = sVar19;
                            sVar27 = *(short *)(iVar22 + iVar32 * 4);
                            iVar20 = *piVar14;
                            *(int *)(iVar39 + 0xdd4) = (int)sVar19;
                            *(int *)(iVar39 + 0xde4) = (int)sVar19;
                            *(short *)(iVar22 + iVar20 * 4) = sVar27;
                            sVar19 = *(short *)(iVar22 + iVar32 * 4 + 2);
                            *(int *)(iVar21 + 0xdd8) = (int)sVar27;
                            *(int *)(iVar21 + 0xde8) = (int)sVar27;
                            *(short *)(iVar22 + iVar20 * 4 + 2) = sVar19;
                            sVar27 = *(short *)(iVar8 + iVar20 * 4);
                            *(int *)(iVar21 + 0xddc) = (int)sVar19;
                            *(int *)(iVar21 + 0xdec) = (int)sVar19;
                            *(short *)(iVar8 + iVar32 * 4) = sVar27;
                            sVar19 = *(short *)(iVar20 * 4 + iVar8 + 2);
                            *(int *)(iVar39 + 0xdd8) = (int)sVar27;
                            *(int *)(iVar39 + 0xde8) = (int)sVar27;
                            *(short *)(iVar8 + iVar32 * 4 + 2) = sVar19;
                            *(int *)(iVar39 + 0xddc) = (int)sVar19;
                            *(int *)(iVar39 + 0xdec) = (int)sVar19;
                          }
                          FUN_0035c164(param_1,uVar28);
                          uVar28 = 0;
                          goto LAB_0035872a;
                        }
                        FUN_003607f8(param_1,0,0,0,1,*(undefined4 *)(param_1 + 0x1e78),
                                     *(undefined4 *)(param_1 + 0x1e7c),
                                     *(undefined4 *)(param_1 + 0x1fc8),0);
                        FUN_003607f8(param_1,0,0,0,1,*(undefined4 *)(param_1 + 0x1e78),
                                     *(undefined4 *)(param_1 + 0x1e7c),
                                     *(undefined4 *)(param_1 + 0x1fc8),1);
                      }
                      FUN_0035c164(param_1,0);
                      FUN_0035e87c(param_1);
                      uVar28 = 0;
                    }
                  }
LAB_0035872a:
                  local_50 = (undefined4 *)(param_1 + 0x2d98);
                  iVar20 = *piVar38;
                  if (iVar20 == *(int *)(param_1 + 0x2c4) + -1) {
                    memmove(*(void **)(param_1 + 0x2d94),(void *)*local_50,
                            *(size_t *)(param_1 + 0x2cc));
                    iVar20 = *piVar38;
                  }
                  iVar8 = *(int *)(param_1 + 0x1fac);
                  *(uint *)(*(int *)(param_1 + 0x2d90) + iVar20 * 4) = uVar28;
                  *(undefined4 *)(iVar8 + *piVar38 * 4) = local_2c[0];
                }
                else {
                  FUN_0035150c(param_1);
                }
                if (*(int *)(param_1 + 0x1ddc) < *(int *)(param_1 + 0x170c) ||
                    *(int *)(param_1 + 0x170c) < 0) {
                  FUN_000da118(param_1 + 0x1854,0,*(undefined4 *)(param_1 + 0x328),
                               *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0),
                               0xe);
                  av_log(*(undefined4 *)(param_1 + 0x254),0x10,
                         "Bits overconsumption: %i > %i at %ix%i\n",
                         *(undefined4 *)(param_1 + 0x170c),*(undefined4 *)(param_1 + 0x1ddc),
                         *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0));
                  return;
                }
                if (*(int *)(param_1 + 0x15f4) != 0) {
                  FUN_0035b270(param_1,*(undefined1 *)(param_1 + 0x1e80));
                  iVar20 = *piVar38 + 1;
                  *piVar38 = iVar20;
                  if (*(int *)(param_1 + 0x2c4) <= iVar20) goto LAB_00358260;
                  goto LAB_00358114;
                }
                iVar20 = *piVar38 + 1;
                *piVar38 = iVar20;
              } while (iVar20 < *(int *)(param_1 + 0x2c4));
LAB_003581ce:
              FUN_00282244(param_1,*(int *)(param_1 + 0x10b0) << 4,0x10);
              iVar8 = *(int *)(param_1 + 0x10b0);
            }
            else {
LAB_00358260:
              if (*(int *)(param_1 + 0x15f4) == 0) goto LAB_003581ce;
              iVar8 = 0;
              if (*(int *)(param_1 + 0x10b0) != 0) {
                FUN_00282244(param_1,(*(int *)(param_1 + 0x10b0) + -1) * 0x10,0x10);
                iVar8 = *(int *)(param_1 + 0x10b0);
              }
            }
            iVar20 = *(int *)(param_1 + 0x32c);
            *piVar11 = 0;
            *(int *)(param_1 + 0x10b0) = iVar8 + 1;
          } while (iVar8 + 1 < iVar20);
        }
        if (*(int *)(param_1 + 0x15f4) != 0) {
          FUN_00282244(param_1,(iVar20 + -1) * 0x10,0x10);
          iVar20 = *(int *)(param_1 + 0x32c);
        }
        FUN_000da118(param_1 + 0x1854,0,
                     *(int *)(param_1 + 0x328) << (*(uint *)(param_1 + 0x2cf4) & 0xff),
                     *(int *)(param_1 + 0x2c4) + -1,
                     (iVar20 << (*(uint *)(param_1 + 0x2cf4) & 0xff)) + -1,0x70);
        return;
      }
    }
    else if (iVar20 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0x1e3c) != 3) {
      FUN_00350178();
      return;
    }
    FUN_0034e420(param_1);
  }
  return;
}
