// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019fbc、FUN_0002a528、IsAligned、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00021d88，根据条件分支处理。
// 名称：FUN_0001a4a8
// 地址：0x1a4a8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001a4a8(int param_1,int param_2,undefined4 *param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined8 uVar20;

  if (param_3 == (undefined4 *)0x0) {
    iVar3 = FUN_00019fbc(param_1,param_2,param_4,param_5);
    return iVar3;
  }
  if (param_4 == 0) {
    bVar2 = *(byte *)(param_1 + ((uint)param_3 >> 0x14));
    uVar6 = (uint)bVar2;
    if (uVar6 == 0) {
      iVar3 = *(int *)(param_1 + 0x1d80);
      if (((uint)param_3 & iVar3 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x123,"((IsAligned(p, page_size_))) != (0)",iVar3,0,0);
      }
      param_3 = (undefined4 *)((int)param_3 - iVar3);
      pcVar4 = (char *)(param_1 + 0x21ea0);
      do {
        ExclusiveAccess(pcVar4);
        cVar1 = *pcVar4;
        bVar19 = (bool)hasExclusiveAccess(pcVar4);
      } while (!bVar19);
      *pcVar4 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_00018690();
      }
      uVar6 = param_3[3];
      iVar3 = *(int *)(param_1 + 0x1d84);
      puVar15 = *(undefined4 **)(iVar3 + uVar6 * 4);
      if ((int)puVar15 >> 0x1f != (int)param_3 >> 0x1f || puVar15 != param_3) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x88,"((chunks_[idx])) == ((h))",uVar6,puVar15,(int)puVar15 >> 0x1f,param_3,
                     (int)param_3 >> 0x1f);
      }
      uVar14 = *(uint *)(&DAT_00021d88 + param_1);
      if (uVar14 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x89,"((idx)) < ((n_chunks_))",uVar6,uVar6,0,uVar14,0);
      }
      iVar8 = param_3[1];
      iVar13 = *(int *)(iVar3 + (uVar14 - 1) * 4);
      *(uint *)(&DAT_00021d88 + param_1) = uVar14 - 1;
      iVar12 = *(int *)(param_1 + 0x21eac);
      *(int *)(iVar3 + uVar6 * 4) = iVar13;
      *(uint *)(iVar13 + 0xc) = uVar6;
      (&DAT_00021d8c)[param_1] = 0;
      *(int *)(&DAT_00021d98 + param_1) = *(int *)(&DAT_00021d98 + param_1) - iVar8;
      *(int *)(&DAT_00021d94 + param_1) = *(int *)(&DAT_00021d94 + param_1) + 1;
      *(int *)(param_1 + 0x21eac) = iVar12 - iVar8;
      *(int *)(param_1 + 0x21eb0) = *(int *)(param_1 + 0x21eb0) - iVar8;
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x21ea0) = 0;
      FUN_00022258(*param_3,param_3[1]);
      return 0;
    }
    uVar11 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
    uVar20 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x38);
    if (0x35 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0xaf,"((class_id)) < ((kNumClasses))",(uint)param_3 >> 0x14,uVar20,0x36,0);
    }
    iVar12 = uVar6 * 0x200;
    iVar3 = param_2 + iVar12;
    iVar8 = *(int *)(iVar3 + 4);
    if (iVar8 != 0) {
LAB_0001a84c:
      iVar13 = *(int *)(param_2 + iVar12);
      if (iVar13 == iVar8) {
        FUN_0001a3a8(param_2,iVar3,param_1,uVar6);
        iVar13 = *(int *)(param_2 + iVar12);
      }
      *(int *)(param_2 + iVar12) = iVar13 + 1;
      *(undefined4 **)(param_2 + (iVar13 + uVar6 * 0x80 + 4) * 4) = param_3;
      *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) - *(int *)(param_2 + iVar12 + 8);
      return 0;
    }
    uVar14 = 1;
    iVar8 = param_2;
LAB_0001aa84:
    *(uint *)(iVar8 + 0x208) = uVar14 * 0x10;
    *(undefined4 *)(iVar8 + 0x204) = 0x7c;
    if (uVar14 * 0x10 == 0x100) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0x10;
    }
    *(undefined4 *)(iVar8 + 0x20c) = uVar11;
    uVar7 = uVar14;
    iVar13 = iVar8;
LAB_0001aa9e:
    uVar14 = uVar7 + 1;
    iVar8 = iVar13 + 0x200;
    if (uVar14 == 0x35) {
      *(undefined4 *)(iVar13 + 0x404) = 0x7c;
      *(undefined4 *)(iVar13 + 0x408) = 0x100;
      *(undefined4 *)(iVar13 + 0x40c) = 0;
      goto LAB_0001ab08;
    }
    if (0x10 < uVar14) goto code_r0x0001aaae;
    goto LAB_0001aa84;
  }
  uVar14 = (uint)param_3 >> 0x14;
  uVar6 = (uint)*(byte *)(param_1 + uVar14);
  if (uVar6 == 0) {
    pcVar4 = (char *)(param_1 + 0x21ea0);
    do {
      ExclusiveAccess(pcVar4);
      cVar1 = *pcVar4;
      bVar19 = (bool)hasExclusiveAccess(pcVar4);
    } while (!bVar19);
    *pcVar4 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_00018690();
    }
    puVar15 = (undefined4 *)(&DAT_00021d80 + param_1);
    if (*(int *)(&DAT_00021d88 + param_1) == 0) {
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x21ea0) = 0;
LAB_0001a6e4:
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_combined.h"
                   ,0x62,"((PointerIsMine(p))) != (0)",puVar15,0,0);
    }
    puVar18 = (undefined4 *)0x0;
    puVar9 = *(undefined4 **)(param_1 + 0x1d84);
    do {
      puVar10 = puVar9 + 1;
      puVar15 = (undefined4 *)*puVar9;
      if ((puVar15 <= param_3) &&
         ((uint)((int)param_3 - (int)puVar15) < (uint)((int)param_3 - (int)puVar18))) {
        puVar18 = puVar15;
      }
      puVar9 = puVar10;
    } while (*(undefined4 **)(param_1 + 0x1d84) + *(int *)(&DAT_00021d88 + param_1) != puVar10);
    if (puVar18 == (undefined4 *)0x0) {
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x21ea0) = 0;
      goto LAB_0001a6e4;
    }
    puVar15 = (undefined4 *)*puVar18;
    if (puVar18 < puVar15) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,puVar18,0,puVar15,0);
    }
    puVar15 = (undefined4 *)((int)puVar15 + puVar18[1]);
    if (puVar15 <= puVar18) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,puVar18,0,puVar15,0);
    }
    if (param_3 < puVar18) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",0,puVar18,0,param_3,0);
    }
    if (puVar15 <= param_3) {
      puVar15 = (undefined4 *)0x0;
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x21ea0) = 0;
      goto LAB_0001a6e4;
    }
    uVar6 = *(uint *)(param_1 + 0x1d80);
    uVar7 = uVar6 - 1 & (uint)puVar18;
    if (uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",uVar7,0,0);
    }
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(param_1 + 0x21ea0) = 0;
    puVar15 = (undefined4 *)0x0;
    if ((undefined *)((int)puVar18 + uVar6) == (undefined *)0x0) goto LAB_0001a6e4;
    uVar6 = (uint)*(byte *)(param_1 + uVar14);
    if (uVar6 == 0) {
      uVar5 = *(uint *)(param_1 + 0x1d80);
      uVar7 = uVar5 - 1;
      if (((uint)param_3 & uVar7) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x123,"((IsAligned(p, page_size_))) != (0)",uVar5,0,0);
      }
      bVar19 = (uVar5 & uVar7) == 0;
      uVar6 = uVar5;
      if (bVar19) {
        uVar6 = -uVar5;
      }
      if (!bVar19) {
        FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_0002a4d0();
      }
      uVar6 = uVar7 + *(int *)((int)param_3 + (8 - uVar5)) & uVar6;
      goto LAB_0001a4f6;
    }
  }
  if (uVar6 == 0x35) {
    uVar6 = 0x100;
  }
  else if (uVar6 < 0x11) {
    uVar6 = uVar6 << 4;
  }
  else {
    uVar7 = 0x100 << (uVar6 - 0x10 >> 2 & 0xff);
    uVar6 = (uVar6 - 0x10 & 3) * (uVar7 >> 2) + uVar7;
  }
LAB_0001a4f6:
  iVar3 = FUN_00019fbc(param_1,param_2,param_4,param_5);
  if (iVar3 != 0) {
    if (uVar6 <= param_4) {
      param_4 = uVar6;
    }
    FUN_0001f840(iVar3,param_3,param_4);
  }
  bVar2 = *(byte *)(param_1 + uVar14);
  uVar6 = (uint)bVar2;
  if (uVar6 == 0) {
    uVar6 = *(int *)(param_1 + 0x1d80) - 1;
    if (((uint)param_3 & uVar6) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x123,"((IsAligned(p, page_size_))) != (0)",uVar6,0,0);
    }
    param_3 = (undefined4 *)((int)param_3 - *(int *)(param_1 + 0x1d80));
    pcVar4 = (char *)(param_1 + 0x21ea0);
    do {
      ExclusiveAccess(pcVar4);
      cVar1 = *pcVar4;
      bVar19 = (bool)hasExclusiveAccess(pcVar4);
    } while (!bVar19);
    *pcVar4 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_00018690();
    }
    uVar6 = param_3[3];
    iVar8 = *(int *)(param_1 + 0x1d84);
    puVar15 = *(undefined4 **)(iVar8 + uVar6 * 4);
    if ((int)puVar15 >> 0x1f != (int)param_3 >> 0x1f || puVar15 != param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x88,"((chunks_[idx])) == ((h))",uVar6,puVar15,(int)puVar15 >> 0x1f,param_3,
                   (int)param_3 >> 0x1f);
    }
    uVar14 = *(uint *)(&DAT_00021d88 + param_1);
    if (uVar14 <= uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x89,"((idx)) < ((n_chunks_))",uVar6,uVar6,0,uVar14,0);
    }
    iVar12 = param_3[1];
    iVar17 = *(int *)(iVar8 + (uVar14 - 1) * 4);
    iVar13 = *(int *)(param_1 + 0x21eac);
    *(uint *)(&DAT_00021d88 + param_1) = uVar14 - 1;
    *(int *)(iVar8 + uVar6 * 4) = iVar17;
    *(uint *)(iVar17 + 0xc) = uVar6;
    (&DAT_00021d8c)[param_1] = 0;
    *(int *)(&DAT_00021d98 + param_1) = *(int *)(&DAT_00021d98 + param_1) - iVar12;
    *(int *)(&DAT_00021d94 + param_1) = *(int *)(&DAT_00021d94 + param_1) + 1;
    *(int *)(param_1 + 0x21eac) = iVar13 - iVar12;
    *(int *)(param_1 + 0x21eb0) = *(int *)(param_1 + 0x21eb0) - iVar12;
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(param_1 + 0x21ea0) = 0;
    FUN_00022258(*param_3,param_3[1]);
    return iVar3;
  }
  uVar11 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
  VectorShiftRight(CONCAT44(uVar11,uVar11),0x38);
  if (0x35 < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                 ,0xaf,"((class_id)) < ((kNumClasses))");
  }
  iVar8 = uVar6 * 0x200;
  iVar12 = iVar8 + param_2;
  iVar13 = *(int *)(iVar12 + 4);
  if (iVar13 != 0) {
LAB_0001a720:
    iVar17 = *(int *)(param_2 + iVar8);
    if (iVar17 == iVar13) {
      FUN_0001a3a8(param_2,iVar12,param_1,uVar6);
      iVar17 = *(int *)(param_2 + iVar8);
    }
    *(int *)(param_2 + iVar8) = iVar17 + 1;
    *(undefined4 **)(param_2 + (iVar17 + uVar6 * 0x80 + 4) * 4) = param_3;
    *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) - *(int *)(param_2 + iVar8 + 8);
    return iVar3;
  }
  uVar14 = 1;
  iVar13 = param_2;
LAB_0001a974:
  *(uint *)(iVar13 + 0x208) = uVar14 * 0x10;
  *(undefined4 *)(iVar13 + 0x204) = 0x7c;
  if (uVar14 * 0x10 == 0x100) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0x10;
  }
  *(undefined4 *)(iVar13 + 0x20c) = uVar11;
  uVar7 = uVar14;
  iVar17 = iVar13;
LAB_0001a98e:
  uVar14 = uVar7 + 1;
  iVar13 = iVar17 + 0x200;
  if (uVar14 == 0x35) {
    *(undefined4 *)(iVar17 + 0x404) = 0x7c;
    *(undefined4 *)(iVar17 + 0x408) = 0x100;
    *(undefined4 *)(iVar17 + 0x40c) = 0;
    goto LAB_0001a9f8;
  }
  if (0x10 < uVar14) goto code_r0x0001a99e;
  goto LAB_0001a974;
code_r0x0001aaae:
  uVar5 = 0x100 << (uVar7 - 0xf >> 2 & 0xff);
  iVar17 = (uVar7 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar17);
  *(int *)(iVar13 + 0x408) = iVar17;
  *(undefined4 *)(iVar13 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar19 = uVar7 == 0x34;
  *(uint *)(iVar13 + 0x404) = uVar5 << 1;
  uVar7 = uVar14;
  iVar13 = iVar8;
  if (bVar19) {
LAB_0001ab08:
    iVar8 = *(int *)(iVar3 + 4);
    goto LAB_0001a84c;
  }
  goto LAB_0001aa9e;
code_r0x0001a99e:
  uVar5 = 0x100 << (uVar7 - 0xf >> 2 & 0xff);
  iVar16 = (uVar7 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar16);
  *(int *)(iVar17 + 0x408) = iVar16;
  *(undefined4 *)(iVar17 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar19 = uVar7 == 0x34;
  *(uint *)(iVar17 + 0x404) = uVar5 << 1;
  uVar7 = uVar14;
  iVar17 = iVar13;
  if (bVar19) {
LAB_0001a9f8:
    iVar13 = *(int *)(iVar12 + 4);
    goto LAB_0001a720;
  }
  goto LAB_0001a98e;
}
