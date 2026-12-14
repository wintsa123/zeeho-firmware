// 功能：实现 __sanitizer_get_ownership：查询、读取或获取所需数据；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_001540e0，根据条件分支处理。
// 名称：__sanitizer_get_ownership
// 地址：0x30960
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool __sanitizer_get_ownership(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;

  cVar2 = DAT_001540e0;
  uVar7 = (uint)param_1 >> 0x14;
  uVar4 = (uint)(byte)(&DAT_00132240)[uVar7];
  if (uVar4 == 0) {
    do {
      ExclusiveAccess(0x1540e0);
      bVar1 = (bool)hasExclusiveAccess(0x1540e0);
    } while (!bVar1);
    DAT_001540e0 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar2 != '\0') {
      FUN_000335a4();
    }
    if (DAT_00153fc8 == 0) {
LAB_00030ac2:
      DataMemoryBarrier(0x1b);
      DAT_001540e0 = 0;
      return false;
    }
    piVar14 = (int *)0x0;
    puVar5 = DAT_00133fc4;
    do {
      puVar6 = puVar5 + 1;
      piVar11 = (int *)*puVar5;
      if ((piVar11 <= param_1) &&
         ((uint)((int)param_1 - (int)piVar11) < (uint)((int)param_1 - (int)piVar14))) {
        piVar14 = piVar11;
      }
      puVar5 = puVar6;
    } while (DAT_00133fc4 + DAT_00153fc8 != puVar6);
    if (piVar14 == (int *)0x0) goto LAB_00030ac2;
    piVar11 = (int *)*piVar14;
    if (piVar14 < piVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",piVar11,piVar14,0,piVar11,0);
    }
    piVar11 = (int *)((int)piVar11 + piVar14[1]);
    if (piVar11 <= piVar14) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",piVar11,piVar14,0,
                   piVar11,0);
    }
    if (param_1 < piVar14) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",piVar11,piVar14,0,param_1,0);
    }
    if (piVar11 <= param_1) goto LAB_00030ac2;
    uVar4 = DAT_00133fc0 - 1U & (uint)piVar14;
    if (uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",uVar4,0,0);
    }
    DataMemoryBarrier(0x1b);
    piVar14 = (int *)(DAT_00133fc0 + (int)piVar14);
    DAT_001540e0 = '\0';
  }
  else {
    if (uVar4 == 0x35) {
      iVar12 = 0x100;
    }
    else if (uVar4 < 0x11) {
      iVar12 = uVar4 << 4;
    }
    else {
      uVar13 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
      iVar12 = (uVar4 - 0x10 & 3) * (uVar13 >> 2) + uVar13;
    }
    iVar3 = __aeabi_uidiv(param_1 + uVar7 * -0x40000,iVar12);
    piVar14 = (int *)(iVar12 * iVar3 + uVar7 * 0x100000);
  }
  if (piVar14 == (int *)0x0) {
    return false;
  }
  if ((&DAT_00132240)[(uint)piVar14 >> 0x14] == '\0') {
    if (((uint)piVar14 & DAT_00133fc0 - 1U) != 0) {
      FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,piVar14);
      if (((uint)piVar14 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                     DAT_00133fc0 - 1U,0,0);
      }
    }
    piVar14 = *(int **)((int)piVar14 + (0x14 - DAT_00133fc0));
joined_r0x00030b2a:
    if (piVar14 == (int *)0x0) {
      return false;
    }
  }
  else if (*piVar14 == -0x33916947) {
    piVar14 = (int *)piVar14[1];
    goto joined_r0x00030b2a;
  }
  cVar2 = DAT_001540e0;
  if (((char)*piVar14 != '\x02') || (param_1 != piVar14 + 4)) {
    return false;
  }
  if ((piVar14[2] & 0x1fffffffU) != 0x20000) {
    return (piVar14[2] & 0x1fffffffU) != 0;
  }
  if (-1 < (int)((uint)*(byte *)((int)piVar14 + 7) << 0x1f)) {
    iVar12 = FUN_0002ec30((*(byte *)((int)piVar14 + 7) & 0x3f) >> 3);
    pcVar10 = (char *)((int)param_1 - iVar12);
    pcVar8 = (char *)((uint)pcVar10 >> 0x14);
    goto LAB_00030b80;
  }
  uVar4 = (uint)(byte)(&DAT_00132240)[(uint)piVar14 >> 0x14];
  if (uVar4 != 0) {
    if (uVar4 == 0x35) {
      iVar12 = 0x100;
    }
    else if (uVar4 < 0x11) {
      iVar12 = uVar4 << 4;
    }
    else {
      uVar7 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
      iVar12 = (uVar4 - 0x10 & 3) * (uVar7 >> 2) + uVar7;
    }
    iVar3 = __aeabi_uidiv((int)piVar14 - ((uint)piVar14 & 0xfff00000),iVar12);
    pcVar10 = (char *)(iVar12 * iVar3 + ((uint)piVar14 & 0xfff00000));
    pcVar8 = (char *)((uint)pcVar10 >> 0x14);
    goto LAB_00030b80;
  }
  do {
    ExclusiveAccess(0x1540e0);
    bVar1 = (bool)hasExclusiveAccess(0x1540e0);
  } while (!bVar1);
  DAT_001540e0 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_000335a4();
  }
  if (DAT_00153fc8 == 0) {
LAB_00030d24:
    pcVar8 = (char *)0x0;
    pcVar10 = pcVar8;
  }
  else {
    piVar11 = (int *)0x0;
    puVar5 = DAT_00133fc4;
    do {
      puVar6 = puVar5 + 1;
      piVar9 = (int *)*puVar5;
      if ((piVar9 <= piVar14) &&
         ((uint)((int)piVar14 - (int)piVar9) < (uint)((int)piVar14 - (int)piVar11))) {
        piVar11 = piVar9;
      }
      puVar5 = puVar6;
    } while (DAT_00133fc4 + DAT_00153fc8 != puVar6);
    if (piVar11 == (int *)0x0) goto LAB_00030d24;
    piVar9 = (int *)*piVar11;
    if (piVar11 < piVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",piVar9,piVar11,0,piVar9,0);
    }
    piVar9 = (int *)((int)piVar9 + piVar11[1]);
    if (piVar9 <= piVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",piVar9,piVar11,0,piVar9,
                   0);
    }
    if (piVar14 < piVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",piVar9,piVar11,0,piVar14,0);
    }
    if (piVar9 <= piVar14) goto LAB_00030d24;
    if ((DAT_00133fc0 - 1U & (uint)piVar11) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
    }
    pcVar8 = (char *)((uint)((int)piVar11 + DAT_00133fc0) >> 0x14);
    pcVar10 = (char *)((int)piVar11 + DAT_00133fc0);
  }
  DataMemoryBarrier(0x1b);
  DAT_001540e0 = '\0';
LAB_00030b80:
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
    piVar14 = (int *)(pcVar10 + (0x10 - DAT_00133fc0));
  }
  else {
    if (uVar4 == 0x35) {
      iVar12 = 0x100;
    }
    else if (uVar4 < 0x11) {
      iVar12 = uVar4 << 4;
    }
    else {
      uVar7 = 0x100 << (uVar4 - 0x10 >> 2 & 0xff);
      iVar12 = (uVar4 - 0x10 & 3) * (uVar7 >> 2) + uVar7;
    }
    iVar12 = __aeabi_uidiv((int)pcVar10 - ((uint)pcVar10 & 0xfff00000),iVar12);
    piVar14 = (int *)(((uint)pcVar10 & 0xfff00000) + 0x100000 + (iVar12 + 1) * -0x10);
  }
  return *piVar14 != 0;
}
