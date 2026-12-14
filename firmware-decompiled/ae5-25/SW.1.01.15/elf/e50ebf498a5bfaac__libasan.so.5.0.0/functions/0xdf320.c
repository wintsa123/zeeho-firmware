// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000ed6e4、empty、size，使用字符串 "__sanitizer_syscall_post_impl_alarm"，并访问全局量 LAB_000df54c，根据条件分支处理。
// 名称：FUN_000df320
// 地址：0xdf320
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000df320(char *param_1,int param_2,uint *param_3)

{
  char *pcVar1;
  uint *puVar2;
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
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  char *pcVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  ushort *puVar21;
  int iVar22;
  int iVar23;

  if ((*param_3 == 0) || (uVar12 = *(uint *)(param_1 + 8), (*param_3 & 0xfffffc00) != uVar12)) {
    uVar12 = *(uint *)(param_1 + 0xc);
    if (uVar12 == 0) {
      uVar12 = *(uint *)(param_1 + 0x90);
      if (uVar12 == 0) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x400;
        pcVar1 = param_1 + 0xc;
        pcVar1[0] = -1;
        pcVar1[1] = -1;
        pcVar1[2] = -1;
        pcVar1[3] = -1;
        pcVar18 = pcVar1;
        do {
          pcVar18 = pcVar18 + 4;
          pcVar18[0] = -1;
          pcVar18[1] = -1;
          pcVar18[2] = -1;
          pcVar18[3] = -1;
        } while (param_1 + 0x8c != pcVar18);
        pcVar18 = param_1;
        do {
          pcVar18[0x198] = '\0';
          pcVar18[0x199] = '\0';
          pcVar18[0x19a] = '\0';
          pcVar18[0x19b] = '\0';
          pcVar18 = pcVar18 + 0x84;
        } while ("__sanitizer_syscall_post_impl_alarm" + (int)(param_1 + 0x1a) != pcVar18);
        param_1[0xa22a0] = '\0';
        param_1[0xa22a1] = '\0';
        param_1[0xa22a2] = '\0';
        param_1[0xa22a3] = '\0';
        uVar12 = *(uint *)(param_1 + 0xc);
        if (uVar12 == 0) goto LAB_000df54c;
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
        uVar9 = *(uint *)(pcVar1 + (iVar13 + 1) * 4);
        if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x30,"((!empty())) != (0)",uVar12,0,0);
        }
        bVar5 = (byte)uVar9;
        bVar6 = (byte)(uVar9 >> 8);
        bVar7 = (byte)(uVar9 >> 0x10);
        bVar4 = (byte)(uVar9 >> 0x18);
        iVar22 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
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
        uVar9 = uVar9 & ~(1 << iVar22);
        *(uint *)(pcVar1 + (iVar13 + 1) * 4) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(param_1 + 0xc) = uVar12 | 1 << iVar13;
        }
        iVar22 = iVar22 + iVar13 * 0x20;
      }
      else {
        iVar13 = *(int *)(param_1 + 0xa22a0) + -1;
        if (-1 < iVar13) {
          puVar21 = (ushort *)
                    ("__sanitizer_syscall_post_impl_kexec_load" +
                    (int)(param_1 + *(int *)(param_1 + 0xa22a0) * 0x10 + 0x21));
          do {
            uVar3 = puVar21[-1];
            uVar9 = (uint)uVar3;
            if (0x400 < uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                           ,0x143,"((idx)) <= ((size()))",0,uVar3,0,0x400,0);
            }
            uVar17 = (uint)(uVar3 >> 10);
            if (0x7ff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                           ,0x147,"((res)) <= ((kLevel1Size))",0,uVar17,0,1,0);
            }
            uVar14 = (uVar9 & 0x3ff) >> 5;
            if (((1 << uVar14 & *(uint *)(param_1 + uVar17 * 4 + 0x90)) == 0) ||
               ((1 << (uVar9 & 0x1f) & *(uint *)(param_1 + (uVar14 + uVar17 * 0x20 + 1) * 4 + 0x90))
                == 0)) {
              uVar3 = *puVar21;
              uVar9 = (uint)uVar3;
              if (0x400 < uVar3) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                             ,0x143,"((idx)) <= ((size()))",0,uVar3,0,0x400,0);
              }
              uVar17 = (uint)(uVar3 >> 10);
              if (0x7ff < uVar9) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                             ,0x147,"((res)) <= ((kLevel1Size))",0,uVar17,0,1,0);
              }
              uVar14 = (uVar9 & 0x3ff) >> 5;
              if (((1 << uVar14 & *(uint *)(param_1 + uVar17 * 4 + 0x90)) != 0) &&
                 ((1 << (uVar9 & 0x1f) &
                  *(uint *)(param_1 + (uVar14 + uVar17 * 0x20 + 1) * 4 + 0x90)) != 0))
              goto LAB_000df57e;
            }
            else {
LAB_000df57e:
              iVar22 = *(int *)(param_1 + 0xa22a0) + -1;
              uVar8 = *(undefined4 *)(puVar21 + -1);
              uVar10 = *(undefined4 *)(puVar21 + 1);
              uVar15 = *(undefined4 *)(puVar21 + 3);
              uVar19 = *(undefined4 *)(puVar21 + 5);
              uVar11 = *(undefined4 *)
                        ("__sanitizer_syscall_pre_impl_exit" + (int)(param_1 + iVar22 * 0x10 + 10));
              uVar16 = *(undefined4 *)
                        ("__sanitizer_syscall_pre_impl_exit" + (int)(param_1 + iVar22 * 0x10 + 0xe))
              ;
              uVar20 = *(undefined4 *)
                        ("__sanitizer_syscall_pre_impl_exit" + (int)(param_1 + iVar22 * 0x10 + 0x12)
                        );
              *(undefined4 *)(puVar21 + -1) =
                   *(undefined4 *)
                    ("__sanitizer_syscall_pre_impl_exit" + (int)(param_1 + iVar22 * 0x10 + 6));
              *(undefined4 *)(puVar21 + 1) = uVar11;
              *(undefined4 *)(puVar21 + 3) = uVar16;
              *(undefined4 *)(puVar21 + 5) = uVar20;
              *(undefined4 *)
               ("__sanitizer_syscall_pre_impl_exit" + (int)(param_1 + iVar22 * 0x10 + 6)) = uVar8;
              *(undefined4 *)
               ("__sanitizer_syscall_pre_impl_exit" + (int)(param_1 + iVar22 * 0x10 + 10)) = uVar10;
              *(undefined4 *)
               ("__sanitizer_syscall_pre_impl_exit" + (int)(param_1 + iVar22 * 0x10 + 0xe)) = uVar15
              ;
              *(undefined4 *)
               ("__sanitizer_syscall_pre_impl_exit" + (int)(param_1 + iVar22 * 0x10 + 0x12)) =
                   uVar19;
              *(int *)(param_1 + 0xa22a0) = iVar22;
            }
            iVar13 = iVar13 + -1;
            puVar21 = puVar21 + -8;
          } while (iVar13 != -1);
        }
        iVar13 = 0;
        while( true ) {
          uVar12 = uVar12 & *(uint *)(param_1 + iVar13 * 4 + 0x198);
          while (uVar12 != 0) {
            bVar5 = (byte)uVar12;
            bVar6 = (byte)(uVar12 >> 8);
            bVar7 = (byte)(uVar12 >> 0x10);
            bVar4 = (byte)(uVar12 >> 0x18);
            iVar22 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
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
            iVar23 = iVar13 + 1 + iVar22;
            uVar17 = *(uint *)(param_1 + iVar23 * 4 + 0x198);
            uVar12 = uVar12 & ~(1 << iVar22);
            uVar9 = *(uint *)(param_1 + iVar22 * 4 + 0x94);
            *(uint *)(param_1 + iVar23 * 4 + 0x198) = uVar17 & ~uVar9;
            if ((uVar17 & ~uVar9) == 0) {
              *(uint *)(param_1 + iVar13 * 4 + 0x198) =
                   ~(1 << iVar22) & *(uint *)(param_1 + iVar13 * 4 + 0x198);
            }
          }
          iVar13 = iVar13 + 0x21;
          if (iVar13 == 0x8400) break;
          uVar12 = *(uint *)(param_1 + 0x90);
        }
        for (uVar12 = *(uint *)(param_1 + 0x90); uVar12 != 0; uVar12 = uVar12 & ~uVar9) {
          bVar5 = (byte)uVar12;
          bVar6 = (byte)(uVar12 >> 8);
          bVar7 = (byte)(uVar12 >> 0x10);
          bVar4 = (byte)(uVar12 >> 0x18);
          uVar17 = *(uint *)(param_1 + 0xc);
          iVar13 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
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
          uVar9 = 1 << iVar13;
          iVar13 = iVar13 + 1;
          uVar14 = uVar17 | uVar9;
          *(uint *)(param_1 + 0xc) = uVar14;
          if (uVar17 != uVar14) {
            pcVar1 = param_1 + iVar13 * 4 + 0xc;
            pcVar1[0] = '\0';
            pcVar1[1] = '\0';
            pcVar1[2] = '\0';
            pcVar1[3] = '\0';
          }
          *(uint *)(param_1 + iVar13 * 4 + 0xc) =
               *(uint *)(param_1 + iVar13 * 4 + 0xc) | *(uint *)(param_1 + iVar13 * 4 + 0x90);
        }
        uVar12 = *(uint *)(param_1 + 0xc);
        param_1[0x90] = '\0';
        param_1[0x91] = '\0';
        param_1[0x92] = '\0';
        param_1[0x93] = '\0';
        if (uVar12 == 0) {
LAB_000df54c:
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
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
        puVar2 = (uint *)(param_1 + 0xc);
        *puVar2 = uVar12 & ~(1 << iVar13);
        uVar9 = puVar2[iVar13 + 1];
        if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x30,"((!empty())) != (0)",0,0,0);
        }
        bVar5 = (byte)uVar9;
        bVar6 = (byte)(uVar9 >> 8);
        bVar7 = (byte)(uVar9 >> 0x10);
        bVar4 = (byte)(uVar9 >> 0x18);
        iVar22 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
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
        uVar9 = uVar9 & ~(1 << iVar22);
        puVar2[iVar13 + 1] = uVar9;
        if (uVar9 != 0) {
          *(uint *)(param_1 + 0xc) = uVar12 | 1 << iVar13;
        }
        iVar22 = iVar22 + iVar13 * 0x20;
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
      puVar2 = (uint *)(param_1 + 0xc);
      *puVar2 = uVar12 & ~(1 << iVar13);
      uVar9 = puVar2[iVar13 + 1];
      if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                     ,0x30,"((!empty())) != (0)",puVar2,0,0);
      }
      bVar5 = (byte)uVar9;
      bVar6 = (byte)(uVar9 >> 8);
      bVar7 = (byte)(uVar9 >> 0x10);
      bVar4 = (byte)(uVar9 >> 0x18);
      iVar22 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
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
      uVar9 = uVar9 & ~(1 << iVar22);
      puVar2[iVar13 + 1] = uVar9;
      if (uVar9 != 0) {
        *(uint *)(param_1 + 0xc) = uVar12 | 1 << iVar13;
      }
      iVar22 = iVar22 + iVar13 * 0x20;
    }
    *(uint **)(param_1 + (iVar22 + 0x84a6) * 4 + 8) = param_3;
    *param_3 = iVar22 + *(int *)(param_1 + 8);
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
