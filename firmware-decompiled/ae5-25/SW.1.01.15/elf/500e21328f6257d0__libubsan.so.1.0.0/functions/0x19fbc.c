// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00023d54、FUN_0002a528、IsPowerOfTwo、FUN_0001ddd8，使用字符串 "WARNING: %s: CombinedAllocator allocation ove…"，并访问全局量 DAT_00055380，根据条件分支处理。
// 名称：FUN_00019fbc
// 地址：0x19fbc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_00019fbc(int param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;

  uVar9 = param_3;
  if (param_3 == 0) {
    uVar9 = 1;
  }
  if (CARRY4(param_4,uVar9)) {
    FUN_00023d54("WARNING: %s: CombinedAllocator allocation overflow: 0x%zx bytes with 0x%zx alignment requested\n"
                 ,DAT_00055380,uVar9);
    return 0;
  }
  if (param_4 < 9) {
    uVar11 = uVar9;
    uVar4 = param_4;
    if (0x20000 < param_3) {
      if ((param_4 & param_4 - 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x53,"((IsPowerOfTwo(alignment))) != (0)",param_4,0,0);
      }
LAB_0001a09c:
      uVar10 = *(uint *)(param_1 + 0x1d80);
      if ((uVar10 & uVar10 - 1) != 0) {
LAB_0001a20a:
        FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_0002a4d0();
      }
      uVar11 = ((uVar10 - 1) + uVar9 & -uVar10) + uVar10;
      if (uVar10 < param_4) {
        uVar11 = uVar11 + param_4;
      }
      if (uVar11 < uVar9) {
        FUN_00023d54("WARNING: %s: LargeMmapAllocator allocation overflow: 0x%zx bytes with 0x%zx alignment requested\n"
                     ,DAT_00055380,uVar11,param_4);
        return 0;
      }
      uVar10 = FUN_000222d4(uVar11,DAT_0005537c);
      if (uVar10 == 0) {
        return 0;
      }
      uVar4 = *(uint *)(param_1 + 0x1d80);
      uVar7 = uVar4 - 1;
      if ((uVar10 & uVar7) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x62,"((IsAligned(map_beg, page_size_))) != (0)",uVar7,0,0);
      }
      uVar3 = uVar10 + uVar4;
      uVar6 = uVar3 & param_4 - 1;
      if ((uVar6 != 0) && (uVar3 = (uVar3 + param_4) - uVar6, (uVar3 & param_4 - 1) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x68,"((IsAligned(res, alignment))) != (0)",uVar7,0,0);
      }
      if ((uVar3 & uVar7) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x69,"((IsAligned(res, page_size_))) != (0)",uVar7,0,0);
      }
      uVar7 = uVar9 + uVar3;
      if (uVar7 < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x6a,"((res + size)) >= ((map_beg))",0,uVar7,0,uVar10,0);
      }
      if (uVar10 + uVar11 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x6b,"((res + size)) <= ((map_end))",0,uVar7,0,uVar10 + uVar11,0);
      }
      puVar13 = (uint *)(uVar3 - uVar4);
      pcVar8 = (char *)(param_1 + 0x21ea0);
      puVar13[2] = uVar9;
      *puVar13 = uVar10;
      puVar13[1] = uVar11;
      do {
        ExclusiveAccess(pcVar8);
        cVar1 = *pcVar8;
        bVar2 = (bool)hasExclusiveAccess(pcVar8);
      } while (!bVar2);
      *pcVar8 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_00018690(pcVar8);
      }
      uVar9 = *(uint *)(&DAT_00021d88 + param_1);
      if (0x7fff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x15,"((n)) < ((kMaxNumChunks))",&DAT_00021d80 + param_1,uVar9,0,0x8000,0);
      }
      iVar5 = *(int *)(param_1 + 0x1d84);
      uVar10 = *(uint *)(&DAT_00021d9c + param_1);
      iVar12 = param_1 + (0x1f - LZCOUNT(uVar11)) * 4;
      *(uint *)(&DAT_00021d88 + param_1) = uVar9 + 1;
      uVar4 = *(int *)(&DAT_00021d98 + param_1) + uVar11;
      puVar13[3] = uVar9;
      *(uint **)(iVar5 + uVar9 * 4) = puVar13;
      *(uint *)(&DAT_00021d98 + param_1) = uVar4;
      if (uVar10 < uVar4) {
        uVar10 = uVar4;
      }
      (&DAT_00021d8c)[param_1] = 0;
      *(uint *)(&DAT_00021d9c + param_1) = uVar10;
      *(int *)(&DAT_00021d90 + param_1) = *(int *)(&DAT_00021d90 + param_1) + 1;
      iVar5 = *(int *)(param_1 + 0x21eac);
      *(int *)(&DAT_00021da0 + iVar12) = *(int *)(&DAT_00021da0 + iVar12) + 1;
      *(uint *)(param_1 + 0x21eac) = iVar5 + uVar11;
      *(uint *)(param_1 + 0x21eb0) = uVar11 + *(int *)(param_1 + 0x21eb0);
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x21ea0) = 0;
      goto LAB_0001a034;
    }
  }
  else {
    if ((param_4 & param_4 - 1) != 0) goto LAB_0001a20a;
    uVar11 = (param_4 + uVar9) - 1 & -param_4;
    uVar10 = uVar11;
    if (uVar11 < 0x20001) {
      uVar10 = param_4;
    }
    uVar4 = -param_4;
    if (0x20000 < uVar10) goto LAB_0001a09c;
  }
  if (uVar11 < 0x101) {
    uVar10 = uVar11 + 0xf >> 4;
    if (uVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0x9f,"((class_id)) != ((0UL))",uVar4,0,0);
    }
  }
  else {
    uVar9 = 0x1d - LZCOUNT(uVar11);
    uVar10 = (0x17 - LZCOUNT(uVar11)) * 4 + 0x10 + (uVar11 >> (uVar9 & 0xff) & 3);
    if ((uVar11 & ~(-1 << (uVar9 & 0xff))) != 0) {
      uVar10 = uVar10 + 1;
    }
    if (0x35 < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0xa0,"((class_id)) < ((kNumClasses))",0,uVar10,0,0x36,0);
    }
  }
  iVar12 = uVar10 * 0x200;
  iVar5 = *(int *)(param_2 + iVar12);
  if (iVar5 == 0) {
    iVar5 = FUN_00019d84(param_2,param_2 + iVar12,param_1,uVar10);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = *(int *)(param_2 + iVar12);
  }
  *(int *)(param_2 + iVar12) = iVar5 + -1;
  HintPreloadData(*(undefined4 *)(param_2 + (iVar5 + uVar10 * 0x80 + 2) * 4));
  uVar3 = *(uint *)(param_2 + (uVar10 * 0x80 + iVar5 + -1 + 4) * 4);
  *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) + *(int *)(iVar12 + param_2 + 8);
LAB_0001a034:
  if ((8 < param_4) && (uVar9 = param_4 - 1 & uVar3, uVar9 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_combined.h"
                 ,0x42,"((reinterpret_cast<uptr>(res) & (alignment - 1))) == ((0))",0,uVar9,0,0);
  }
  return uVar3;
}
