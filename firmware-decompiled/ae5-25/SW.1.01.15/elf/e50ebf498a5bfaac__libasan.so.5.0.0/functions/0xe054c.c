// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4、FUN_000df320，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000e0578，根据条件分支处理。
// 名称：FUN_000e054c
// 地址：0xe054c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e054c(int param_1,int *param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  int iVar23;
  undefined8 uVar24;
  undefined8 local_e8;
  uint local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  int aiStack_c8 [41];

  iVar17 = param_2[2];
  if (*(int *)(iVar17 + 8) != 0) {
    uVar14 = *param_3;
    if (((uVar14 == 0) || (*(uint *)(iVar17 + 0x8c) != *(uint *)(param_1 + 8))) ||
       (*(uint *)(iVar17 + 0x8c) != (uVar14 & 0xfffffc00))) {
LAB_000e0578:
      pcVar7 = (char *)(param_1 + 4);
      do {
        ExclusiveAccess(pcVar7);
        cVar1 = *pcVar7;
        bVar3 = (bool)hasExclusiveAccess(pcVar7);
      } while (!bVar3);
      *pcVar7 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_000335a4();
      }
      FUN_000df320(param_1,iVar17,param_3);
      iVar20 = *(int *)(param_1 + 8);
      iVar8 = *(int *)(iVar17 + 0x8c);
      uVar14 = *param_3;
      local_e8 = VectorShiftRight(CONCAT44(iVar20,iVar20),0x20);
      if (iVar8 != iVar20) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0x6c,"((epoch_)) == ((current_epoch))",iVar20,iVar8,0,iVar20,0);
      }
      if (uVar14 < 0x400) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0x172,"((node)) >= ((size()))",0,uVar14,0,0x400,0);
      }
      uVar24 = VectorShiftRight(CONCAT44(uVar14,uVar14) & 0xfffffc00fffffc00,0x20);
      iVar15 = (int)((ulonglong)uVar24 >> 0x20);
      iVar16 = (int)uVar24;
      if (iVar15 != 0 || iVar8 != iVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",iVar16,iVar8,0,iVar16,
                     iVar15);
      }
      uVar22 = (uVar14 & 0x3ff) >> 5;
      if (((1 << uVar22 & *(uint *)(iVar17 + 8)) == 0) ||
         ((1 << (uVar14 & 0x1f) & *(uint *)(iVar17 + uVar22 * 4 + 0xc)) == 0)) {
        if (iVar20 != iVar8) {
          *(int *)(iVar17 + 0x8c) = iVar20;
          *(undefined4 *)(iVar17 + 8) = 0;
          *(undefined4 *)(iVar17 + 400) = 0;
          *(undefined4 *)(iVar17 + 0x394) = 0;
          local_e8 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 8),
                                               *(undefined4 *)(param_1 + 8)),0x20);
          iVar11 = (int)((ulonglong)local_e8 >> 0x20);
          iVar23 = (int)local_e8;
          iVar8 = iVar20;
          if (iVar15 != iVar11 || iVar16 != iVar23) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                         ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",iVar23,iVar23,iVar11,
                         iVar16,iVar15);
          }
        }
        if (local_e8._4_4_ != 0 || iVar8 != (int)local_e8) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                       ,0x6c,"((epoch_)) == ((current_epoch))",(int)local_e8,iVar8,0,(int)local_e8,
                       local_e8._4_4_);
        }
        iVar8 = param_1 + 0x198;
        uVar9 = 0;
        pcVar7 = "__sanitizer_syscall_pre_impl_getegid" + param_1 + 0x1d;
        pcVar7[0] = '\0';
        pcVar7[1] = '\0';
        pcVar7[2] = '\0';
        pcVar7[3] = '\0';
        puVar19 = (uint *)("__sanitizer_syscall_pre_impl_getegid" + param_1 + 0x1d);
        uVar13 = *(uint *)(iVar8 + (uVar14 & 0x3ff) * 0x84);
        if (uVar13 != 0) {
          while( true ) {
            bVar4 = (byte)uVar13;
            bVar5 = (byte)(uVar13 >> 8);
            bVar6 = (byte)(uVar13 >> 0x10);
            bVar2 = (byte)(uVar13 >> 0x18);
            iVar15 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                              bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                            bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                          bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                             (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
            uVar18 = 1 << iVar15 | uVar9;
            *puVar19 = uVar18;
            iVar20 = iVar15 + 1;
            if (uVar18 == uVar9) {
              uVar9 = puVar19[iVar20];
            }
            else {
              uVar9 = 0;
              puVar19[iVar20] = 0;
            }
            uVar13 = uVar13 & ~(1 << iVar15);
            puVar19[iVar20] = *(uint *)(iVar8 + (iVar15 + (uVar14 & 0x3ff) * 0x21 + 1) * 4) | uVar9;
            if (uVar13 == 0) break;
            uVar9 = *puVar19;
          }
        }
        puVar21 = (uint *)("__sanitizer_syscall_pre_impl_getresgid" + param_1 + 7);
        *(int *)("__sanitizer_syscall_pre_impl_getresgid" + param_1 + 7) = 1 << uVar22;
        puVar21[uVar22 + 1] = 1 << (uVar14 & 0x1f);
LAB_000e078c:
        uVar14 = *puVar19;
        if (uVar14 != 0) {
          bVar4 = (byte)uVar14;
          bVar5 = (byte)(uVar14 >> 8);
          bVar6 = (byte)(uVar14 >> 0x10);
          bVar2 = (byte)(uVar14 >> 0x18);
          iVar20 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                            bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                          bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                          bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                        bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
          *puVar19 = uVar14 & ~(1 << iVar20);
          uVar22 = puVar19[iVar20 + 1];
          if (uVar22 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                         ,0x30,"((!empty())) != (0)",uVar14,0,0);
          }
          bVar4 = (byte)uVar22;
          bVar5 = (byte)(uVar22 >> 8);
          bVar6 = (byte)(uVar22 >> 0x10);
          bVar2 = (byte)(uVar22 >> 0x18);
          iVar15 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                            bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                          bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                          bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                        bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
          uVar22 = uVar22 & ~(1 << iVar15);
          puVar19[iVar20 + 1] = uVar22;
          if (uVar22 != 0) {
            *puVar19 = uVar14 | 1 << iVar20;
          }
          uVar14 = iVar15 + iVar20 * 0x20;
          uVar22 = uVar14 >> 5;
          if ((*puVar21 & 1 << uVar22) != 0) goto LAB_000e0a18;
          *puVar21 = *puVar21 | 1 << uVar22;
          puVar21[uVar22 + 1] = 1 << (uVar14 & 0x1f);
          goto LAB_000e080e;
        }
        uVar14 = *(uint *)(iVar17 + 8) &
                 *(uint *)("__sanitizer_syscall_pre_impl_getresgid" + param_1 + 7);
        if (uVar14 != 0) {
LAB_000e08d6:
          bVar4 = (byte)uVar14;
          bVar5 = (byte)(uVar14 >> 8);
          bVar6 = (byte)(uVar14 >> 0x10);
          bVar2 = (byte)(uVar14 >> 0x18);
          iVar20 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                            bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                          bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                          bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                        bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
          uVar22 = 1 << iVar20;
          uVar14 = uVar14 & ~uVar22;
          if (((*(uint *)("__sanitizer_syscall_pre_impl_getresgid" + param_1 + 7) & uVar22) == 0) ||
             (iVar20 = iVar20 + 1, (*(uint *)(iVar17 + 8 + iVar20 * 4) & puVar21[iVar20]) == 0))
          goto LAB_000e08fc;
          puVar12 = (undefined4 *)*param_2;
          uVar14 = *param_3;
          if ((code *)*puVar12 == (code *)&LAB_000e0c94_1) {
            local_dc = 0;
          }
          else {
            local_dc = (*(code *)*puVar12)(param_2);
            puVar12 = (undefined4 *)*param_2;
          }
          if ((code *)puVar12[1] == (code *)&LAB_000e0c98_1) {
            local_d8 = 0;
          }
          else {
            local_d8 = (*(code *)puVar12[1])(param_2);
          }
          if (*(int *)(param_1 + 8) != *(int *)(iVar17 + 0x8c)) {
            *(int *)(iVar17 + 0x8c) = *(int *)(param_1 + 8);
            *(undefined4 *)(iVar17 + 8) = 0;
            *(undefined4 *)(iVar17 + 400) = 0;
            *(undefined4 *)(iVar17 + 0x394) = 0;
          }
          if (uVar14 < 0x400) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                         ,0x172,"((node)) >= ((size()))",0,uVar14,0,0x400,0);
          }
          uVar22 = *(uint *)(param_1 + 8);
          if (uVar22 != (uVar14 & 0xfffffc00)) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                         ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",0,uVar22,0,
                         uVar14 & 0xfffffc00,0);
          }
          if (*(uint *)(iVar17 + 0x8c) != uVar22) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                         ,0x6c,"((epoch_)) == ((current_epoch))",0,*(uint *)(iVar17 + 0x8c),0,uVar22
                         ,0);
          }
          pcVar7 = "__sanitizer_syscall_pre_impl_getegid" + param_1 + 0x1d;
          pcVar7[0] = '\0';
          pcVar7[1] = '\0';
          pcVar7[2] = '\0';
          pcVar7[3] = '\0';
          uVar22 = *(uint *)(iVar17 + 8);
          if (uVar22 != 0) {
            uVar9 = 0;
            while( true ) {
              bVar4 = (byte)uVar22;
              bVar5 = (byte)(uVar22 >> 8);
              bVar6 = (byte)(uVar22 >> 0x10);
              bVar2 = (byte)(uVar22 >> 0x18);
              iVar20 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                              bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                               (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                                bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                              bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                            bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                               (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                              bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                            bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                               (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                                bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                              bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                            bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
              uVar13 = 1 << iVar20;
              iVar20 = iVar20 + 1;
              uVar18 = uVar13 | uVar9;
              *puVar19 = uVar18;
              if (uVar18 == uVar9) {
                uVar9 = puVar19[iVar20];
              }
              else {
                puVar19[iVar20] = 0;
                uVar9 = 0;
              }
              uVar22 = uVar22 & ~uVar13;
              puVar19[iVar20] = *(uint *)(iVar17 + 8 + iVar20 * 4) | uVar9;
              if (uVar22 == 0) break;
              uVar9 = *puVar19;
            }
          }
          uVar22 = (uVar14 & 0x3ff) >> 5;
          uVar9 = 1 << uVar22;
          iVar20 = uVar22 + 1;
          local_e8._0_2_ = (ushort)uVar14 & 0x3ff;
          local_e0 = 0;
          while (uVar22 = *puVar19, uVar22 != 0) {
            bVar4 = (byte)uVar22;
            bVar5 = (byte)(uVar22 >> 8);
            bVar6 = (byte)(uVar22 >> 0x10);
            bVar2 = (byte)(uVar22 >> 0x18);
            iVar15 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                              bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                            bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                          bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                             (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
            uVar18 = uVar22 & ~(1 << iVar15);
            *puVar19 = uVar18;
            uVar13 = puVar19[iVar15 + 1];
            if (uVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                           ,0x30,"((!empty())) != (0)",uVar18,0,0);
            }
            bVar4 = (byte)uVar13;
            bVar5 = (byte)(uVar13 >> 8);
            bVar6 = (byte)(uVar13 >> 0x10);
            bVar2 = (byte)(uVar13 >> 0x18);
            iVar16 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                              bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                            bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                          bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                             (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
            uVar13 = uVar13 & ~(1 << iVar16);
            puVar19[iVar15 + 1] = uVar13;
            if (uVar13 != 0) {
              *puVar19 = uVar22 | 1 << iVar15;
            }
            iVar16 = iVar16 + iVar15 * 0x20;
            uVar22 = *(uint *)(iVar8 + iVar16 * 0x84);
            if ((uVar9 & uVar22) == 0) {
              *(uint *)(iVar8 + iVar16 * 0x84) = uVar9 | uVar22;
              *(undefined4 *)(iVar8 + (iVar16 * 0x21 + iVar20) * 4) = 0;
            }
            iVar15 = iVar16 * 0x21 + iVar20;
            uVar22 = *(uint *)(iVar8 + iVar15 * 4);
            uVar13 = 1 << (uVar14 & 0x1f) | uVar22;
            *(uint *)(iVar8 + iVar15 * 4) = uVar13;
            if ((local_e0 < 0x28) && (uVar22 != uVar13)) {
              aiStack_c8[local_e0] = iVar16;
              local_e0 = local_e0 + 1;
            }
          }
          if (local_e0 != 0) {
            uVar14 = 0;
            do {
              uVar22 = *(uint *)(param_1 + 0xa22a0);
              if (uVar22 < 0x8000) {
                iVar8 = aiStack_c8[uVar14];
                uVar10 = 0;
                if (*(int *)(iVar17 + 0x394) != 0) {
                  iVar20 = 0;
                  do {
                    if (iVar8 == *(int *)(iVar17 + 0x194 + iVar20 * 8)) {
                      uVar10 = *(undefined4 *)(iVar17 + iVar20 * 8 + 0x198);
                      goto LAB_000e0b72;
                    }
                    iVar20 = iVar20 + 1;
                  } while (*(int *)(iVar17 + 0x394) != iVar20);
                  uVar10 = 0;
                }
LAB_000e0b72:
                *(uint *)(param_1 + 0xa22a0) = uVar22 + 1;
                pcVar7 = "__sanitizer_syscall_post_impl_kexec_load";
                iVar20 = uVar22 * 0x10 + 0x27;
                iVar15 = param_1 + 8 + iVar20;
                *(short *)(pcVar7 + param_1 + 8 + iVar20) = (short)iVar8;
                *(undefined4 *)(pcVar7 + iVar15 + 4) = uVar10;
                *(ushort *)(pcVar7 + iVar15 + 2) = (ushort)local_e8;
                *(undefined4 *)(pcVar7 + iVar15 + 8) = local_dc;
                *(undefined4 *)(pcVar7 + iVar15 + 0xc) = local_d8;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 != local_e0);
          }
          FUN_000dffc0(param_1,param_2,param_3);
        }
      }
LAB_000e06ea:
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 4) = 0;
    }
    else if (*(int *)(iVar17 + 0x394) != 0) {
      uVar22 = (uVar14 & 0x3ff) >> 5;
      iVar8 = 0;
      do {
        iVar20 = *(int *)(iVar17 + 0x194 + iVar8 * 8);
        if (((1 << uVar22 & *(uint *)(param_1 + 0x198 + iVar20 * 0x84)) == 0) ||
           ((1 << (uVar14 & 0x1f) & *(uint *)(param_1 + 0x198 + (iVar20 * 0x21 + uVar22 + 1) * 4))
            == 0)) goto LAB_000e0578;
        iVar8 = iVar8 + 1;
      } while (*(int *)(iVar17 + 0x394) != iVar8);
    }
  }
  return;
LAB_000e0a18:
  uVar13 = puVar21[uVar22 + 1];
  uVar9 = 1 << (uVar14 & 0x1f) | uVar13;
  puVar21[uVar22 + 1] = uVar9;
  if (uVar9 != uVar13) {
LAB_000e080e:
    uVar22 = *(uint *)(iVar8 + uVar14 * 0x84);
    while (uVar22 != 0) {
      bVar4 = (byte)uVar22;
      bVar5 = (byte)(uVar22 >> 8);
      bVar6 = (byte)(uVar22 >> 0x10);
      bVar2 = (byte)(uVar22 >> 0x18);
      uVar13 = *puVar19;
      iVar15 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                        << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                     bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                               bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                             bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1)
                                        << 1 | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 |
                                     bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8
                       | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
      uVar9 = uVar13 | 1 << iVar15;
      *puVar19 = uVar9;
      uVar22 = uVar22 & ~(1 << iVar15);
      iVar20 = iVar15 + 1;
      if (uVar13 != uVar9) {
        puVar19[iVar20] = 0;
      }
      puVar19[iVar20] = puVar19[iVar20] | *(uint *)(iVar8 + (iVar15 + uVar14 * 0x21 + 1) * 4);
    }
  }
  goto LAB_000e078c;
LAB_000e08fc:
  if (uVar14 == 0) goto LAB_000e06ea;
  goto LAB_000e08d6;
}
