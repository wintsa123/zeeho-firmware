// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4、FUN_000e5524，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0012f950，根据条件分支处理。
// 名称：FUN_00033bcc
// 地址：0x33bcc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00033bcc(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  int local_108;
  undefined4 *local_e8 [49];

  iVar14 = (param_4 + 0x40) * 0x40;
  pcVar11 = (char *)(param_1 + iVar14);
  do {
    ExclusiveAccess(pcVar11);
    cVar1 = *pcVar11;
    bVar15 = (bool)hasExclusiveAccess(pcVar11);
  } while (!bVar15);
  *pcVar11 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_000335a4(pcVar11);
  }
  iVar14 = iVar14 + 4;
  iVar6 = *(int *)(param_1 + iVar14);
  if (iVar6 == 0) {
    puVar2 = (undefined4 *)FUN_000e5524(0x100000,0x100000,DAT_0012f950);
    if (puVar2 == (undefined4 *)0x0) {
LAB_00033e60:
      uVar4 = 0;
      goto LAB_00033d70;
    }
    FUN_0002ecc4(local_e8,puVar2,0x100000);
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 0x100000;
    if (((uint)puVar2 & 0xfffff) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_primary32.h"
                   ,0x126,"((IsAligned(res, kRegionSize))) != (0)",(uint)puVar2 & 0xfffff,0,0);
    }
    uVar7 = (uint)puVar2 >> 0x14;
    if (*(char *)(param_1 + uVar7) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_bytemap.h"
                   ,0x19,"((0U)) == ((map_[idx]))",uVar7,0,*(char *)(param_1 + uVar7),0);
    }
    *(char *)(param_1 + uVar7) = (char)param_4;
    if (param_4 == 0x35) {
      iVar6 = 0xf0f00;
      uVar7 = 0x3e;
      local_108 = 0x100;
LAB_00033cd6:
      puVar8 = (undefined4 *)((int)puVar2 + iVar6);
      puVar9 = puVar8;
      if (puVar2 < puVar8) {
        puVar9 = (undefined4 *)0x0;
        local_e8[0] = puVar2;
        uVar10 = 1;
joined_r0x00033d00:
        puVar2 = (undefined4 *)((int)puVar2 + local_108);
        if (puVar2 < puVar8) {
          bVar15 = uVar10 == 0x2f;
          local_e8[uVar10] = puVar2;
          uVar10 = uVar10 + 1;
          if (bVar15) {
            uVar10 = 0;
            do {
              if (puVar9 == (undefined4 *)0x0) goto LAB_00033dc8;
              iVar6 = puVar9[1];
              uVar13 = iVar6 + 1;
              while( true ) {
                puVar9[1] = uVar13;
                puVar9[iVar6 + 2] = local_e8[uVar10];
                if (uVar7 != uVar13) break;
                iVar6 = *(int *)(pcVar11 + 4);
                if (iVar6 == 0) {
                  *puVar9 = 0;
                  *(undefined4 **)(pcVar11 + 8) = puVar9;
                  *(undefined4 **)(pcVar11 + 0xc) = puVar9;
                  pcVar11[4] = '\x01';
                  pcVar11[5] = '\0';
                  pcVar11[6] = '\0';
                  pcVar11[7] = '\0';
                }
                else {
                  puVar5 = *(undefined4 **)(pcVar11 + 0xc);
                  *puVar9 = 0;
                  *puVar5 = puVar9;
                  *(int *)(pcVar11 + 4) = iVar6 + 1;
                  *(undefined4 **)(pcVar11 + 0xc) = puVar9;
                }
                uVar10 = uVar10 + 1;
                if (0x2f < uVar10) {
                  puVar9 = (undefined4 *)0x0;
                  uVar10 = 0;
                  goto joined_r0x00033d00;
                }
LAB_00033dc8:
                uVar13 = *(uint *)(param_3 + param_4 * 0x200 + 0xc);
                if (uVar13 == 0) {
                  puVar9 = local_e8[uVar10];
                }
                else {
                  if (0x35 < uVar13) {
                    /* WARNING: Subroutine does not return */
                    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                                 ,0xa0,"((class_id)) < ((kNumClasses))",uVar13,uVar13,0,0x36,0);
                  }
                  iVar12 = uVar13 * 0x200;
                  iVar6 = *(int *)(param_3 + iVar12);
                  if (iVar6 == 0) {
                    iVar6 = FUN_00034070(param_3,param_3 + iVar12);
                    if (iVar6 == 0) goto LAB_00033e60;
                    iVar6 = *(int *)(param_3 + iVar12);
                  }
                  *(int *)(param_3 + iVar12) = iVar6 + -1;
                  puVar9 = *(undefined4 **)(param_3 + (uVar13 * 0x80 + iVar6 + -1 + 4) * 4);
                  HintPreloadData(*(undefined4 *)(param_3 + (iVar6 + uVar13 * 0x80 + 2) * 4));
                  *(int *)(param_3 + 0x6c08) =
                       *(int *)(iVar12 + param_3 + 8) + *(int *)(param_3 + 0x6c08);
                }
                if (puVar9 == (undefined4 *)0x0) goto LAB_00033e60;
                iVar6 = 0;
                uVar13 = 1;
                puVar9[1] = 0;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < 0x30);
            uVar10 = 0;
          }
          goto joined_r0x00033d00;
        }
        if (uVar10 == 0) {
          if (puVar9 == (undefined4 *)0x0) goto LAB_00033d48;
          uVar3 = puVar9[1];
        }
        else {
          uVar13 = 0;
          do {
            if (puVar9 == (undefined4 *)0x0) goto LAB_00033ee6;
            iVar6 = puVar9[1];
            uVar3 = iVar6 + 1;
            while( true ) {
              puVar9[1] = uVar3;
              puVar9[iVar6 + 2] = local_e8[uVar13];
              if (uVar3 != uVar7) break;
              iVar6 = *(int *)(pcVar11 + 4);
              if (iVar6 == 0) {
                *puVar9 = 0;
                *(undefined4 **)(pcVar11 + 8) = puVar9;
                *(undefined4 **)(pcVar11 + 0xc) = puVar9;
                pcVar11[4] = '\x01';
                pcVar11[5] = '\0';
                pcVar11[6] = '\0';
                pcVar11[7] = '\0';
              }
              else {
                puVar2 = *(undefined4 **)(pcVar11 + 0xc);
                *puVar9 = 0;
                *puVar2 = puVar9;
                *(int *)(pcVar11 + 4) = iVar6 + 1;
                *(undefined4 **)(pcVar11 + 0xc) = puVar9;
              }
              uVar13 = uVar13 + 1;
              if (uVar10 <= uVar13) goto LAB_00033d48;
LAB_00033ee6:
              uVar3 = *(uint *)(param_3 + param_4 * 0x200 + 0xc);
              if (uVar3 == 0) {
                puVar9 = local_e8[uVar13];
              }
              else {
                if (0x35 < uVar3) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                               ,0xa0,"((class_id)) < ((kNumClasses))",uVar3,uVar3,0,0x36,0);
                }
                iVar12 = uVar3 * 0x200;
                iVar6 = *(int *)(param_3 + iVar12);
                if (iVar6 == 0) {
                  iVar6 = FUN_00034070(param_3,param_3 + iVar12);
                  if (iVar6 == 0) goto LAB_00033e60;
                  iVar6 = *(int *)(param_3 + iVar12);
                }
                *(int *)(param_3 + iVar12) = iVar6 + -1;
                HintPreloadData(*(undefined4 *)(param_3 + (iVar6 + uVar3 * 0x80 + 2) * 4));
                puVar9 = *(undefined4 **)(param_3 + (uVar3 * 0x80 + iVar6 + -1 + 4) * 4);
                *(int *)(param_3 + 0x6c08) =
                     *(int *)(param_3 + 0x6c08) + *(int *)(iVar12 + param_3 + 8);
              }
              if (puVar9 == (undefined4 *)0x0) goto LAB_00033e60;
              iVar6 = 0;
              uVar3 = 1;
              puVar9[1] = 0;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar10);
        }
        if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_primary32.h"
                       ,0x169,"((b->Count())) > ((0))",puVar9,0,0);
        }
        iVar6 = *(int *)(pcVar11 + 4);
        if (iVar6 == 0) {
          *puVar9 = 0;
          *(undefined4 **)(pcVar11 + 8) = puVar9;
          *(undefined4 **)(pcVar11 + 0xc) = puVar9;
          pcVar11[4] = '\x01';
          pcVar11[5] = '\0';
          pcVar11[6] = '\0';
          pcVar11[7] = '\0';
        }
        else {
          puVar2 = *(undefined4 **)(pcVar11 + 0xc);
          *puVar9 = 0;
          *puVar2 = puVar9;
          *(int *)(pcVar11 + 4) = iVar6 + 1;
          *(undefined4 **)(pcVar11 + 0xc) = puVar9;
        }
      }
    }
    else {
      if (param_4 < 0x11) {
        local_108 = param_4 << 4;
      }
      else {
        uVar7 = 0x100 << (param_4 - 0x10 >> 2 & 0xff);
        local_108 = (param_4 - 0x10 & 3) * (uVar7 >> 2) + uVar7;
      }
      iVar6 = __aeabi_uidiv(0x100000,local_108 + 0x10);
      puVar9 = (undefined4 *)0x0;
      if (local_108 != 0) {
        uVar7 = __aeabi_uidiv(0x4000,local_108);
        if (0x3f < uVar7) {
          uVar7 = 0x40;
        }
        iVar6 = iVar6 * local_108;
        if (uVar7 == 0) {
          uVar7 = 1;
        }
        if (0x3d < uVar7) {
          uVar7 = 0x3e;
        }
        goto LAB_00033cd6;
      }
    }
LAB_00033d48:
    iVar6 = *(int *)(param_1 + iVar14);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_list.h"
                   ,0x40,"((!empty())) != (0)",puVar9,0,0);
    }
  }
  iVar12 = param_1 + param_4 * 0x40;
  uVar4 = *(undefined4 *)(param_1 + iVar14 + 4);
  iVar14 = **(int **)(iVar12 + 0x1008);
  *(int *)(iVar12 + 0x1008) = iVar14;
  if (iVar14 == 0) {
    *(undefined4 *)(iVar12 + 0x100c) = 0;
  }
  *(int *)(iVar12 + 0x1004) = iVar6 + -1;
LAB_00033d70:
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + (param_4 + 0x40) * 0x40) = 0;
  return uVar4;
}
