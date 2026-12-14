// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4、FUN_000ed6e4，使用字符串 "__sanitizer_syscall_post_impl_sched_setaffini…"，并访问全局量 LAB_0003385e，根据条件分支处理。
// 名称：FUN_0003367c
// 地址：0x3367c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_0003367c(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;

  uVar7 = (uint)param_2 >> 0x14;
  uVar4 = (uint)*(byte *)(param_1 + uVar7);
  if (uVar4 == 0) {
    pcVar10 = "__sanitizer_syscall_post_impl_sched_setaffinity" + param_1 + 9;
    do {
      ExclusiveAccess(pcVar10);
      cVar1 = *pcVar10;
      bVar2 = (bool)hasExclusiveAccess(pcVar10);
    } while (!bVar2);
    *pcVar10 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_000335a4();
    }
    if (*(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 7) == 0) {
LAB_0003385e:
      DataMemoryBarrier(0x1b);
      "__sanitizer_syscall_post_impl_sched_setaffinity"[param_1 + 9] = '\0';
      return 0;
    }
    piVar15 = (int *)0x0;
    puVar6 = *(undefined4 **)(param_1 + 0x1d84);
    do {
      puVar5 = puVar6 + 1;
      piVar12 = (int *)*puVar6;
      if ((piVar12 <= param_2) &&
         ((uint)((int)param_2 - (int)piVar12) < (uint)((int)param_2 - (int)piVar15))) {
        piVar15 = piVar12;
      }
      puVar6 = puVar5;
    } while (*(undefined4 **)(param_1 + 0x1d84) +
             *(int *)("__sanitizer_syscall_post_impl_sched_setparam" + param_1 + 7) != puVar5);
    if (piVar15 == (int *)0x0) goto LAB_0003385e;
    piVar12 = (int *)*piVar15;
    if (piVar15 < piVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,piVar15,0,piVar12,0);
    }
    piVar12 = (int *)((int)piVar12 + piVar15[1]);
    if (piVar12 <= piVar15) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,piVar15,0,piVar12,0);
    }
    if (param_2 < piVar15) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",0,piVar15,0,param_2,0);
    }
    if (piVar12 <= param_2) goto LAB_0003385e;
    uVar4 = *(int *)(param_1 + 0x1d80) - 1U & (uint)piVar15;
    if (uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",uVar4,0,0);
    }
    DataMemoryBarrier(0x1b);
    piVar15 = (int *)(*(int *)(param_1 + 0x1d80) + (int)piVar15);
    "__sanitizer_syscall_post_impl_sched_setaffinity"[param_1 + 9] = '\0';
  }
  else {
    if (uVar4 == 0x35) {
      iVar14 = 0x100;
    }
    else if (uVar4 < 0x11) {
      iVar14 = uVar4 << 4;
    }
    else {
      uVar13 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
      iVar14 = (uVar4 - 0x10 & 3) * (uVar13 >> 2) + uVar13;
    }
    iVar3 = __aeabi_uidiv(param_2 + uVar7 * -0x40000,iVar14);
    piVar15 = (int *)(iVar14 * iVar3 + uVar7 * 0x100000);
  }
  if (piVar15 == (int *)0x0) {
    return 0;
  }
  if (*(char *)(param_1 + ((uint)piVar15 >> 0x14)) == '\0') {
    iVar14 = *(int *)(param_1 + 0x1d80);
    if (((uint)piVar15 & iVar14 - 1U) != 0) {
      FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,piVar15);
      iVar14 = *(int *)(param_1 + 0x1d80);
      if (((uint)piVar15 & iVar14 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",iVar14 - 1U
                     ,0,0);
      }
    }
    piVar15 = *(int **)((int)piVar15 + (0x14 - iVar14));
joined_r0x000338c2:
    if (piVar15 == (int *)0x0) {
      return 0;
    }
  }
  else if (*piVar15 == -0x33916947) {
    piVar15 = (int *)piVar15[1];
    goto joined_r0x000338c2;
  }
  cVar1 = DAT_001540e0;
  if (((char)*piVar15 != '\x02') || (param_2 != piVar15 + 4)) {
    return 0;
  }
  if ((piVar15[2] & 0x1fffffffU) != 0x20000) {
    return piVar15[2] & 0x1fffffff;
  }
  if (-1 < (int)((uint)*(byte *)((int)piVar15 + 7) << 0x1f)) {
    iVar14 = FUN_0002ec30((*(byte *)((int)piVar15 + 7) & 0x3f) >> 3);
    pcVar10 = (char *)((int)param_2 - iVar14);
    pcVar8 = (char *)((uint)pcVar10 >> 0x14);
    goto LAB_00033812;
  }
  uVar4 = (uint)(byte)(&DAT_00132240)[(uint)piVar15 >> 0x14];
  if (uVar4 != 0) {
    if (uVar4 == 0x35) {
      iVar14 = 0x100;
    }
    else if (uVar4 < 0x11) {
      iVar14 = uVar4 << 4;
    }
    else {
      uVar7 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
      iVar14 = (uVar4 - 0x10 & 3) * (uVar7 >> 2) + uVar7;
    }
    iVar3 = __aeabi_uidiv((int)piVar15 - ((uint)piVar15 & 0xfff00000),iVar14);
    pcVar10 = (char *)(iVar14 * iVar3 + ((uint)piVar15 & 0xfff00000));
    pcVar8 = (char *)((uint)pcVar10 >> 0x14);
    goto LAB_00033812;
  }
  do {
    ExclusiveAccess(0x1540e0);
    bVar2 = (bool)hasExclusiveAccess(0x1540e0);
  } while (!bVar2);
  DAT_001540e0 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_000335a4();
  }
  if (DAT_00153fc8 == 0) {
LAB_00033a1e:
    pcVar8 = (char *)0x0;
    pcVar10 = pcVar8;
  }
  else {
    piVar12 = (int *)0x0;
    puVar6 = DAT_00133fc4;
    do {
      puVar5 = puVar6 + 1;
      piVar9 = (int *)*puVar6;
      if ((piVar9 <= piVar15) &&
         ((uint)((int)piVar15 - (int)piVar9) < (uint)((int)piVar15 - (int)piVar12))) {
        piVar12 = piVar9;
      }
      puVar6 = puVar5;
    } while (DAT_00133fc4 + DAT_00153fc8 != puVar5);
    if (piVar12 == (int *)0x0) goto LAB_00033a1e;
    piVar9 = (int *)*piVar12;
    if (piVar12 < piVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",piVar9,piVar12,0,piVar9,0);
    }
    piVar9 = (int *)((int)piVar9 + piVar12[1]);
    if (piVar9 <= piVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",piVar9,piVar12,0,piVar9,
                   0);
    }
    if (piVar15 < piVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",piVar9,piVar12,0,piVar15,0);
    }
    if (piVar9 <= piVar15) goto LAB_00033a1e;
    if ((DAT_00133fc0 - 1U & (uint)piVar12) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
    }
    pcVar8 = (char *)((uint)((int)piVar12 + DAT_00133fc0) >> 0x14);
    pcVar10 = (char *)((int)piVar12 + DAT_00133fc0);
  }
  DataMemoryBarrier(0x1b);
  DAT_001540e0 = '\0';
LAB_00033812:
  uVar4 = (uint)(byte)pcVar8[0x132240];
  if (uVar4 == 0) {
    if (((DAT_00133fc0 - 1U & (uint)pcVar10) != 0) &&
       (FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,pcVar10),
       (DAT_00133fc0 - 1U & (uint)pcVar10) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",DAT_00133fc0,
                   0,0);
    }
    puVar11 = (uint *)(pcVar10 + (0x10 - DAT_00133fc0));
  }
  else {
    if (uVar4 == 0x35) {
      iVar14 = 0x100;
    }
    else if (uVar4 < 0x11) {
      iVar14 = uVar4 << 4;
    }
    else {
      uVar7 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
      iVar14 = (uVar4 - 0x10 & 3) * (uVar7 >> 2) + uVar7;
    }
    iVar14 = __aeabi_uidiv((int)pcVar10 - ((uint)pcVar10 & 0xfff00000),iVar14);
    puVar11 = (uint *)(((uint)pcVar10 & 0xfff00000) + 0x100000 + (iVar14 + 1) * -0x10);
  }
  return *puVar11;
}
