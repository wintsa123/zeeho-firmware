// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_0002a528、empty、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000a22a0，根据条件分支处理。
// 名称：FUN_0001c124
// 地址：0x1c124
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001c124(int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  ushort *puVar22;
  int iVar23;
  int iVar24;

  if ((*param_3 == 0) || (uVar12 = *(uint *)(param_1 + 8), (*param_3 & 0xfffffc00) != uVar12)) {
    uVar12 = *(uint *)(param_1 + 0xc);
    if (uVar12 == 0) {
      uVar12 = *(uint *)(param_1 + 0x90);
      if (uVar12 == 0) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x400;
        puVar2 = (undefined4 *)(param_1 + 0xc);
        *puVar2 = 0xffffffff;
        puVar15 = puVar2;
        do {
          puVar15 = puVar15 + 1;
          *puVar15 = 0xffffffff;
        } while ((undefined4 *)(param_1 + 0x8c) != puVar15);
        iVar13 = param_1;
        do {
          *(undefined4 *)(iVar13 + 0x198) = 0;
          iVar13 = iVar13 + 0x84;
        } while (param_1 + 0x21000 != iVar13);
        *(undefined4 *)(&DAT_000a22a0 + param_1) = 0;
        uVar12 = *(uint *)(param_1 + 0xc);
        if (uVar12 == 0) goto LAB_0001c350;
        bVar5 = (byte)uVar12;
        bVar6 = (byte)(uVar12 >> 8);
        bVar7 = (byte)(uVar12 >> 0x10);
        bVar4 = (byte)(uVar12 >> 0x18);
        iVar13 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
        *(uint *)(param_1 + 0xc) = uVar12 & ~(1 << iVar13);
        uVar9 = puVar2[iVar13 + 1];
        if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x30,"((!empty())) != (0)",uVar12,0,0);
        }
        bVar5 = (byte)uVar9;
        bVar6 = (byte)(uVar9 >> 8);
        bVar7 = (byte)(uVar9 >> 0x10);
        bVar4 = (byte)(uVar9 >> 0x18);
        iVar23 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
        uVar9 = uVar9 & ~(1 << iVar23);
        puVar2[iVar13 + 1] = uVar9;
        if (uVar9 != 0) {
          *(uint *)(param_1 + 0xc) = uVar12 | 1 << iVar13;
        }
        iVar23 = iVar23 + iVar13 * 0x20;
      }
      else {
        iVar13 = *(int *)(&DAT_000a22a0 + param_1) + -1;
        if (-1 < iVar13) {
          iVar23 = param_1 + 0x90;
          puVar22 = (ushort *)(param_1 + *(int *)(&DAT_000a22a0 + param_1) * 0x10 + 0x22292);
          do {
            uVar3 = puVar22[-1];
            uVar9 = (uint)uVar3;
            if (0x400 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                           ,0x143,"((idx)) <= ((size()))",0,uVar3,0,0x400,0);
            }
            uVar18 = (uint)(uVar3 >> 10);
            if (0x7ff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                           ,0x147,"((res)) <= ((kLevel1Size))",0,uVar18,0,1,0);
            }
            uVar14 = (uVar9 & 0x3ff) >> 5;
            if (((1 << uVar14 & *(uint *)(iVar23 + uVar18 * 4)) == 0) ||
               ((1 << (uVar9 & 0x1f) & *(uint *)(iVar23 + (uVar14 + uVar18 * 0x20 + 1) * 4)) == 0))
            {
              uVar3 = *puVar22;
              uVar9 = (uint)uVar3;
              if (0x400 < uVar3) {
                    /* WARNING: Subroutine does not return */
                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                             ,0x143,"((idx)) <= ((size()))",0,uVar3,0,0x400,0);
              }
              uVar18 = (uint)(uVar3 >> 10);
              if (0x7ff < uVar9) {
                    /* WARNING: Subroutine does not return */
                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                             ,0x147,"((res)) <= ((kLevel1Size))",0,uVar18,0,1,0);
              }
              uVar14 = (uVar9 & 0x3ff) >> 5;
              if (((1 << uVar14 & *(uint *)(iVar23 + uVar18 * 4)) != 0) &&
                 ((1 << (uVar9 & 0x1f) & *(uint *)(iVar23 + (uVar14 + uVar18 * 0x20 + 1) * 4)) != 0)
                 ) goto LAB_0001c382;
            }
            else {
LAB_0001c382:
              iVar19 = *(int *)(&DAT_000a22a0 + param_1);
              uVar8 = *(undefined4 *)(puVar22 + -1);
              uVar10 = *(undefined4 *)(puVar22 + 1);
              uVar16 = *(undefined4 *)(puVar22 + 3);
              uVar20 = *(undefined4 *)(puVar22 + 5);
              iVar24 = param_1 + (iVar19 + -1) * 0x10;
              uVar11 = *(undefined4 *)(iVar24 + 0x222a4);
              uVar17 = *(undefined4 *)(iVar24 + 0x222a8);
              uVar21 = *(undefined4 *)(iVar24 + 0x222ac);
              *(undefined4 *)(puVar22 + -1) = *(undefined4 *)(iVar24 + 0x222a0);
              *(undefined4 *)(puVar22 + 1) = uVar11;
              *(undefined4 *)(puVar22 + 3) = uVar17;
              *(undefined4 *)(puVar22 + 5) = uVar21;
              *(undefined4 *)(iVar24 + 0x222a0) = uVar8;
              *(undefined4 *)(iVar24 + 0x222a4) = uVar10;
              *(undefined4 *)(iVar24 + 0x222a8) = uVar16;
              *(undefined4 *)(iVar24 + 0x222ac) = uVar20;
              *(int *)(&DAT_000a22a0 + param_1) = iVar19 + -1;
            }
            iVar13 = iVar13 + -1;
            puVar22 = puVar22 + -8;
          } while (iVar13 != -1);
        }
        iVar23 = param_1 + 0x198;
        iVar13 = 0;
        while( true ) {
          uVar12 = uVar12 & *(uint *)(iVar23 + iVar13 * 4);
          while (uVar12 != 0) {
            bVar5 = (byte)uVar12;
            bVar6 = (byte)(uVar12 >> 8);
            bVar7 = (byte)(uVar12 >> 0x10);
            bVar4 = (byte)(uVar12 >> 0x18);
            iVar19 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                              bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                            bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                          bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 |
                                              bVar7 >> 2 & 1) << 1 | bVar7 >> 3 & 1) << 1 |
                                            bVar7 >> 4 & 1) << 1 | bVar7 >> 5 & 1) << 1 |
                                          bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8 |
                             (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
            iVar24 = iVar13 + 1 + iVar19;
            uVar12 = uVar12 & ~(1 << iVar19);
            uVar9 = *(uint *)(iVar23 + iVar24 * 4) & ~*(uint *)(param_1 + iVar19 * 4 + 0x94);
            *(uint *)(iVar23 + iVar24 * 4) = uVar9;
            if (uVar9 == 0) {
              *(uint *)(iVar23 + iVar13 * 4) = ~(1 << iVar19) & *(uint *)(iVar23 + iVar13 * 4);
            }
          }
          iVar13 = iVar13 + 0x21;
          if (iVar13 == 0x8400) break;
          uVar12 = *(uint *)(param_1 + 0x90);
        }
        iVar13 = param_1 + 0xc;
        for (uVar12 = *(uint *)(param_1 + 0x90); uVar12 != 0; uVar12 = uVar12 & ~uVar9) {
          bVar5 = (byte)uVar12;
          bVar6 = (byte)(uVar12 >> 8);
          bVar7 = (byte)(uVar12 >> 0x10);
          bVar4 = (byte)(uVar12 >> 0x18);
          uVar18 = *(uint *)(param_1 + 0xc);
          iVar23 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                            bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                          bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 |
                                            bVar7 >> 2 & 1) << 1 | bVar7 >> 3 & 1) << 1 |
                                          bVar7 >> 4 & 1) << 1 | bVar7 >> 5 & 1) << 1 |
                                        bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8 |
                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
          uVar9 = 1 << iVar23;
          iVar23 = iVar23 + 1;
          uVar14 = uVar18 | uVar9;
          *(uint *)(param_1 + 0xc) = uVar14;
          if (uVar18 != uVar14) {
            *(undefined4 *)(iVar13 + iVar23 * 4) = 0;
          }
          *(uint *)(iVar13 + iVar23 * 4) =
               *(uint *)(iVar13 + iVar23 * 4) | *(uint *)(param_1 + 0x90 + iVar23 * 4);
        }
        uVar12 = *(uint *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0x90) = 0;
        if (uVar12 == 0) {
LAB_0001c350:
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0xbf,"((0)) != (0)",0,0,0);
        }
        bVar5 = (byte)uVar12;
        bVar6 = (byte)(uVar12 >> 8);
        bVar7 = (byte)(uVar12 >> 0x10);
        bVar4 = (byte)(uVar12 >> 0x18);
        iVar13 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
        puVar1 = (uint *)(param_1 + 0xc);
        *puVar1 = uVar12 & ~(1 << iVar13);
        uVar9 = puVar1[iVar13 + 1];
        if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x30,"((!empty())) != (0)",0,0,0);
        }
        bVar5 = (byte)uVar9;
        bVar6 = (byte)(uVar9 >> 8);
        bVar7 = (byte)(uVar9 >> 0x10);
        bVar4 = (byte)(uVar9 >> 0x18);
        iVar23 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
        uVar9 = uVar9 & ~(1 << iVar23);
        puVar1[iVar13 + 1] = uVar9;
        if (uVar9 != 0) {
          *(uint *)(param_1 + 0xc) = uVar12 | 1 << iVar13;
        }
        iVar23 = iVar23 + iVar13 * 0x20;
      }
    }
    else {
      bVar5 = (byte)uVar12;
      bVar6 = (byte)(uVar12 >> 8);
      bVar7 = (byte)(uVar12 >> 0x10);
      bVar4 = (byte)(uVar12 >> 0x18);
      iVar13 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1)
                                        << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                     bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8
                       | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
      puVar1 = (uint *)(param_1 + 0xc);
      *puVar1 = uVar12 & ~(1 << iVar13);
      uVar9 = puVar1[iVar13 + 1];
      if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                     ,0x30,"((!empty())) != (0)",puVar1,0,0);
      }
      bVar5 = (byte)uVar9;
      bVar6 = (byte)(uVar9 >> 8);
      bVar7 = (byte)(uVar9 >> 0x10);
      bVar4 = (byte)(uVar9 >> 0x18);
      iVar23 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1)
                                        << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                     bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8
                       | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
      uVar9 = uVar9 & ~(1 << iVar23);
      puVar1[iVar13 + 1] = uVar9;
      if (uVar9 != 0) {
        *(uint *)(param_1 + 0xc) = uVar12 | 1 << iVar13;
      }
      iVar23 = iVar23 + iVar13 * 0x20;
    }
    *(uint **)(param_1 + (iVar23 + 0x84a6) * 4 + 8) = param_3;
    *param_3 = iVar23 + *(int *)(param_1 + 8);
    uVar12 = *(uint *)(param_1 + 8);
  }
  if (*(uint *)(param_2 + 0x8c) != uVar12) {
    *(uint *)(param_2 + 0x8c) = uVar12;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 400) = 0;
    *(undefined4 *)(param_2 + 0x394) = 0;
  }
  return;
}
