// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __sanitizer_free_hook、FUN_000de5f0、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_00032c72，根据条件分支处理。
// 名称：FUN_00032c28
// 地址：0x32c28
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00032c28(int param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  uint uVar12;
  uint *puVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  char *pcVar17;

  if (param_1 == 0) {
    return;
  }
  pcVar15 = (char *)(param_1 + -0x10);
  __sanitizer_free_hook();
  FUN_000de5f0(param_1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pcVar15);
    cVar1 = *pcVar15;
    if (cVar1 != '\x02') goto LAB_00032c72;
    bVar3 = (bool)hasExclusiveAccess(pcVar15);
  } while (!bVar3);
  *pcVar15 = '\x03';
LAB_00032c72:
  cVar7 = DAT_001540e0;
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\x02') {
    if (cVar1 == '\x03') {
      FUN_000d6b8c(param_1,param_4);
      return;
    }
    FUN_000d6d7c();
    return;
  }
  uVar8 = (uint)*(byte *)(param_1 + -9);
  if (param_5 != (uVar8 & 7) >> 1) {
    DataMemoryBarrier(0x1b);
    if (DAT_0015ae0a != '\0') {
      FUN_000d6e5c(param_1,param_4,(*(byte *)(param_1 + -9) & 7) >> 1,param_5);
    }
    goto LAB_00032cf0;
  }
  if ((DAT_0015ae94 == '\0') || (1 < param_5 - 2)) goto LAB_00032cf0;
  if (param_2 == 0) {
LAB_00032cb2:
    if (param_3 < 8) {
      uVar8 = 0;
    }
    else {
      uVar8 = param_3;
      if (0x1ff < param_3) {
        uVar8 = 0x200;
      }
      if ((uVar8 - 1 & uVar8) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x18e,"((IsPowerOfTwo(x))) != (0)",uVar8,0,0);
      }
      bVar4 = (byte)uVar8;
      bVar5 = (byte)(uVar8 >> 8);
      bVar6 = (byte)(uVar8 >> 0x10);
      bVar2 = (byte)(uVar8 >> 0x18);
      uVar8 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1)
                                       << 1 | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 |
                                    bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                      (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7)) - 2;
    }
    if (uVar8 == *(byte *)(param_1 + -5) >> 5) goto LAB_00032cf0;
  }
  else {
    if ((*(uint *)(param_1 + -8) & 0x1fffffff) == 0x20000) {
      if ((int)(uVar8 << 0x1f) < 0) {
        uVar8 = (uint)(byte)(&DAT_00132240)[(uint)pcVar15 >> 0x14];
        if (uVar8 == 0) {
          do {
            ExclusiveAccess(0x1540e0);
            bVar3 = (bool)hasExclusiveAccess(0x1540e0);
          } while (!bVar3);
          DAT_001540e0 = 1;
          DataMemoryBarrier(0x1b);
          if (cVar7 != '\0') {
            FUN_000335a4();
          }
          if (DAT_00153fc8 == 0) {
LAB_00032f24:
            pcVar17 = (char *)0x0;
          }
          else {
            pcVar17 = (char *)0x0;
            puVar10 = DAT_00133fc4;
            do {
              puVar11 = puVar10 + 1;
              pcVar14 = (char *)*puVar10;
              if ((pcVar14 <= pcVar15) &&
                 ((uint)((int)pcVar15 - (int)pcVar14) < (uint)((int)pcVar15 - (int)pcVar17))) {
                pcVar17 = pcVar14;
              }
              puVar10 = puVar11;
            } while (DAT_00133fc4 + DAT_00153fc8 != puVar11);
            if (pcVar17 == (char *)0x0) goto LAB_00032f24;
            pcVar14 = *(char **)pcVar17;
            if (pcVar17 < pcVar14) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,pcVar17,0,pcVar14,0);
            }
            pcVar14 = pcVar14 + *(int *)(pcVar17 + 4);
            if (pcVar14 <= pcVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,pcVar17,0,
                           pcVar14,0);
            }
            if (pcVar15 < pcVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,0xc3,"((nearest_chunk)) <= ((p))",0,pcVar17,0,pcVar15,0);
            }
            if (pcVar14 <= pcVar15) goto LAB_00032f24;
            if ((DAT_00133fc0 - 1U & (uint)pcVar17) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                           ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
            }
            pcVar17 = pcVar17 + DAT_00133fc0;
          }
          DataMemoryBarrier(0x1b);
          DAT_001540e0 = '\0';
        }
        else {
          if (uVar8 == 0x35) {
            iVar16 = 0x100;
          }
          else if (uVar8 < 0x11) {
            iVar16 = uVar8 << 4;
          }
          else {
            uVar12 = 0x100 << (uVar8 - 0x10 >> 2 & 0xff);
            iVar16 = (uVar8 - 0x10 & 3) * (uVar12 >> 2) + uVar12;
          }
          iVar9 = __aeabi_uidiv((int)pcVar15 - ((uint)pcVar15 & 0xfff00000),iVar16);
          pcVar17 = (char *)(iVar16 * iVar9 + ((uint)pcVar15 & 0xfff00000));
        }
      }
      else {
        iVar16 = FUN_0002ec30((uVar8 & 0x3f) >> 3);
        pcVar17 = (char *)(param_1 - iVar16);
      }
      uVar8 = (uint)(byte)(&DAT_00132240)[(uint)pcVar17 >> 0x14];
      if (uVar8 == 0) {
        if (((DAT_00133fc0 - 1U & (uint)pcVar17) != 0) &&
           (FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,pcVar17),
           (DAT_00133fc0 - 1U & (uint)pcVar17) != 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                       DAT_00133fc0,0,0);
        }
        puVar13 = (uint *)(pcVar17 + (0x10 - DAT_00133fc0));
      }
      else {
        if (uVar8 == 0x35) {
          iVar16 = 0x100;
        }
        else if (uVar8 < 0x11) {
          iVar16 = uVar8 << 4;
        }
        else {
          uVar12 = 0x100 << (uVar8 - 0x10 >> 2 & 0xff);
          iVar16 = (uVar8 - 0x10 & 3) * (uVar12 >> 2) + uVar12;
        }
        iVar16 = __aeabi_uidiv((int)pcVar17 - ((uint)pcVar17 & 0xfff00000),iVar16);
        puVar13 = (uint *)(((uint)pcVar17 & 0xfff00000) + 0x100000 + (iVar16 + 1) * -0x10);
      }
      uVar8 = *puVar13;
    }
    else {
      uVar8 = *(uint *)(param_1 + -8) & 0x1fffffff;
    }
    if (param_2 == uVar8) goto LAB_00032cb2;
  }
  FUN_000d6c90(param_1,param_2,param_3,param_4);
LAB_00032cf0:
  FUN_00036cbc(&DAT_00132240,pcVar15,param_1,param_4);
  return;
}
