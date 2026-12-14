// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000d9ddc、FUN_000dc3d4、FUN_000d75bc、FUN_000ed6e4、IsPowerOfTwo，使用字符串 "__asan_internal_strnlen"，并访问全局量 DAT_0015e9ec，根据条件分支处理。
// 名称：FUN_000346a4
// 地址：0x346a4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined1 *
FUN_000346a4(int param_1,char *param_2,char *param_3,undefined4 *param_4,byte param_5,char param_6)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  uint uVar17;
  byte bVar18;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  undefined4 *puVar22;
  char *pcVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  bool bVar26;
  bool bVar27;
  undefined8 uVar28;
  uint uStack_44;
  uint local_30;

  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if ("__asan_internal_strnlen"[param_1 + 2] != '\0') {
    iVar7 = FUN_000dc3d4();
    if (iVar7 != 0) {
      return (undefined1 *)0x0;
    }
    FUN_000d75bc(param_4);
  }
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x197,"((stack)) != (0)",0,0,0);
  }
  if (param_3 < (char *)0x8) {
    local_30 = 0;
  }
  else {
    pcVar19 = param_3;
    if ((char *)0x1ff < param_3) {
      pcVar19 = (char *)0x200;
    }
    if (((uint)(pcVar19 + -1) & (uint)pcVar19) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x18e,"((IsPowerOfTwo(x))) != (0)",pcVar19,0,0);
    }
    bVar2 = (byte)pcVar19;
    bVar3 = (byte)((uint)pcVar19 >> 8);
    bVar4 = (byte)((uint)pcVar19 >> 0x10);
    bVar18 = (byte)((uint)pcVar19 >> 0x18);
    local_30 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                        << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                     bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                               bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                             bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                           bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                        << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                     bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                       | (uint)(byte)((((((((bVar18 & 1) << 1 | bVar18 >> 1 & 1) << 1 |
                                          bVar18 >> 2 & 1) << 1 | bVar18 >> 3 & 1) << 1 |
                                        bVar18 >> 4 & 1) << 1 | bVar18 >> 5 & 1) << 1 |
                                      bVar18 >> 6 & 1) << 1 | bVar18 >> 7)) - 2;
  }
  pcVar19 = param_3;
  if (param_3 < (char *)0x8) {
    pcVar19 = (char *)0x8;
  }
  pcVar15 = pcVar19 + -1;
  pcVar23 = param_2;
  if (param_2 == (char *)0x0) {
    pcVar23 = (char *)0x1;
  }
  if (((uint)pcVar15 & (uint)pcVar19) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x1a6,"((IsPowerOfTwo(alignment))) != (0)",pcVar19,0,0);
  }
  uVar20 = 0;
  if ((char *)0x30 < param_2) {
    if (param_2 < (char *)0x61) {
      uVar20 = 1;
    }
    else if (param_2 < (char *)0x1c1) {
      uVar20 = 2;
    }
    else if (param_2 < (char *)0xf81) {
      uVar20 = 3;
    }
    else if (param_2 < (char *)0x3f01) {
      uVar20 = 4;
    }
    else if (param_2 < (char *)0x7e01) {
      uVar20 = 5;
    }
    else if (param_2 < (char *)0xfc01) {
      uVar20 = 6;
    }
    else {
      uVar20 = 7;
    }
  }
  DataMemoryBarrier(0x1b);
  uVar1 = *(undefined2 *)("__asan_internal_strnlen" + param_1 + 6);
  DataMemoryBarrier(0x1b);
  uVar6 = FUN_000334e4(*(undefined2 *)("__asan_internal_strnlen" + param_1 + 4));
  if (uVar20 < uVar6) {
    uVar20 = uVar6;
  }
  uVar6 = FUN_000334e4(uVar1);
  if (uVar6 <= uVar20) {
    uVar20 = uVar6;
  }
  iVar7 = FUN_0002ec30(uVar20);
  if (pcVar23 < (char *)0x4) {
    pcVar21 = pcVar19 + 4;
  }
  else {
    pcVar21 = pcVar19 + (int)pcVar23;
  }
  pcVar21 = (char *)(((uint)(pcVar21 + -1) & -(int)pcVar19) + iVar7);
  if ((char *)0x8 < param_3) {
    pcVar21 = pcVar21 + (int)pcVar19;
  }
  pcVar13 = pcVar21;
  if (pcVar21 < "64") {
    pcVar13 = param_3;
  }
  if ("t64" < pcVar13) {
    pcVar21 = pcVar21 + iVar7;
  }
  bVar27 = "t64" >= pcVar13;
  if (((uint)pcVar21 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x1b4,"((IsAligned(needed_size, min_alignment))) != (0)",bVar27,0,0);
  }
  if (param_2 < (char *)0xc0000001) {
    param_2 = pcVar21;
  }
  if ((char *)0xc0000000 < param_2) {
    iVar8 = FUN_000dc3d4();
    if (iVar8 != 0) {
      FUN_000e6f10("WARNING: AddressSanitizer failed to allocate 0x%zx bytes\n",pcVar23);
      return (undefined1 *)0x0;
    }
    FUN_000d74e8(pcVar23,pcVar21,0xc0000000,param_4);
  }
  piVar9 = (int *)FUN_000dbd74();
  if (piVar9 == (int *)0x0) {
    pcVar13 = "__sanitizer_syscall_pre_impl_sched_get_priority_max" + param_1 + 0x27;
    do {
      ExclusiveAccess(pcVar13);
      cVar5 = *pcVar13;
      bVar26 = (bool)hasExclusiveAccess(pcVar13);
    } while (!bVar26);
    *pcVar13 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar5 != '\0') {
      FUN_000335a4();
    }
    puVar10 = (undefined4 *)
              FUN_000342a8(param_1,"__sanitizer_syscall_pre_impl_sched_get_priority_max" +
                                   param_1 + 0x2b,pcVar21,8);
    DataMemoryBarrier(0x1b);
    "__sanitizer_syscall_pre_impl_sched_get_priority_max"[param_1 + 0x27] = '\0';
  }
  else {
    puVar10 = (undefined4 *)FUN_000342a8(param_1,piVar9 + 0x1c,pcVar21,8);
  }
  if (puVar10 == (undefined4 *)0x0) {
    FUN_000dc3c4();
    iVar8 = FUN_000dc3d4();
    if (iVar8 != 0) {
      return (undefined1 *)0x0;
    }
    FUN_000d7670(pcVar23,param_4);
  }
  if ((*(char *)(((uint)puVar10 >> 3) + 0x20000000) == '\0') && (iVar8 = FUN_000d39d8(), iVar8 != 0)
     ) {
    uVar6 = (uint)*(byte *)(param_1 + ((uint)puVar10 >> 0x14));
    if (uVar6 == 0) {
      uVar17 = *(uint *)(param_1 + 0x1d80);
      uVar6 = uVar17 - 1;
      if (((uint)puVar10 & uVar6) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x123,"((IsAligned(p, page_size_))) != (0)",(uint *)(param_1 + 0x1d80),0,0);
      }
      if ((uVar17 & uVar6) != 0) {
        FUN_000e0fd4("IsPowerOfTwo(boundary)",uVar6);
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      uVar6 = -uVar17 & *(int *)((int)puVar10 + (8 - uVar17)) + uVar6;
    }
    else if (uVar6 == 0x35) {
      uVar6 = 0x100;
    }
    else if (uVar6 < 0x11) {
      uVar6 = uVar6 << 4;
    }
    else {
      uVar17 = 0x100 << (uVar6 - 0x10 >> 2 & 0xff);
      uVar6 = (uVar6 - 0x10 & 3) * (uVar17 >> 2) + uVar17;
    }
    FUN_000d39f0(puVar10,uVar6,0xfa);
  }
  puVar11 = (undefined1 *)((int)puVar10 + iVar7);
  puVar24 = puVar11;
  if (((uint)puVar11 & (uint)pcVar15) != 0) {
    puVar24 = (undefined1 *)((uint)(puVar11 + (int)pcVar15) & -(int)pcVar19);
  }
  uVar28 = VectorShiftRight(CONCAT44((char *)((int)puVar10 + (int)pcVar21),
                                     (char *)((int)puVar10 + (int)pcVar21)),0x20);
  iVar7 = (int)((ulonglong)uVar28 >> 0x20);
  if (iVar7 == 0 && (undefined1 *)uVar28 < puVar24 + (int)pcVar23) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x1e0,"((user_end)) <= ((alloc_end))",0,puVar24 + (int)pcVar23,0,
                 (undefined1 *)uVar28,iVar7);
  }
  puVar22 = (undefined4 *)(puVar24 + -0x10);
  puVar24[-9] = (param_5 & 3) << 1 | (byte)((uVar20 & 7) << 3) | puVar24[-9] & 0xc1;
  if (piVar9 == (int *)0x0) {
    *(uint *)(puVar24 + -0x10) = *(uint *)(puVar24 + -0x10) & 0xff;
  }
  else {
    uVar20 = *(uint *)(*piVar9 + 4);
    *(uint *)(puVar24 + -0x10) = *(uint *)(puVar24 + -0x10) & 0xff | uVar20 << 8;
    if (uVar20 != (uVar20 & 0xffffff)) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                   ,0x1e7,"((alloc_tid)) == ((m->alloc_tid))",0,uVar20,0,uVar20 & 0xffffff,0);
    }
  }
  *(uint *)(puVar24 + -0xc) =
       (uint)(puVar24 != puVar11) << 0x18 | 0xffffff | *(uint *)(puVar24 + -0xc) & 0xfe000000;
  if (puVar10 != puVar22) {
    if (puVar22 < puVar10 + 2) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                   ,0x1eb,"((alloc_beg+ 2 * sizeof(uptr))) <= ((chunk_beg))",0,puVar10 + 2,0,puVar22
                   ,0);
    }
    puVar10[1] = puVar22;
    *puVar10 = 0xcc6e96b9;
  }
  if (bVar27) {
    *(uint *)(puVar24 + -8) = *(uint *)(puVar24 + -8) & 0xe0000000 | (uint)pcVar23 & 0x1fffffff;
    if (*(char *)(param_1 + ((uint)puVar10 >> 0x14)) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                   ,0x1f2,"((allocator.FromPrimary(allocated))) != (0)",0,0,0);
    }
  }
  else {
    uVar20 = (uint)puVar10 >> 0x14;
    if (*(char *)(param_1 + uVar20) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                   ,500,"((!allocator.FromPrimary(allocated))) != (0)",uVar20,0,0);
    }
    *(uint *)(puVar24 + -8) = *(uint *)(puVar24 + -8) & 0xe0000000 | 0x20000;
    uVar20 = (uint)*(byte *)(param_1 + uVar20);
    if (uVar20 == 0) {
      iVar7 = *(int *)(param_1 + 0x1d80);
      if (((uint)puVar10 & iVar7 - 1U) != 0) {
        FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,puVar10);
        iVar7 = *(int *)(param_1 + 0x1d80);
        if (((uint)puVar10 & iVar7 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                       iVar7 - 1U,0,0);
        }
      }
      puVar10 = (undefined4 *)((int)puVar10 + (0x10 - iVar7));
    }
    else {
      if (uVar20 == 0x35) {
        iVar7 = 0x100;
      }
      else if (uVar20 < 0x11) {
        iVar7 = uVar20 << 4;
      }
      else {
        uVar6 = 0x100 << (uVar20 - 0x10 >> 2 & 0xff);
        iVar7 = (uVar20 - 0x10 & 3) * (uVar6 >> 2) + uVar6;
      }
      iVar7 = __aeabi_uidiv((int)puVar10 - ((uint)puVar10 & 0xfff00000),iVar7);
      puVar10 = (undefined4 *)(((uint)puVar10 & 0xfff00000) + 0x100000 + (iVar7 + 1) * -0x10);
    }
    *puVar10 = pcVar23;
    puVar10[1] = puVar22;
  }
  uVar12 = *param_4;
  uVar14 = param_4[1];
  uVar16 = param_4[2];
  puVar24[-5] = puVar24[-5] & 0x1f | (byte)((local_30 & 7) << 5);
  uVar12 = FUN_000e7e78(uVar12,uVar14,uVar16);
  pcVar19 = (char *)((uint)pcVar23 & 0xfffffff8);
  *(undefined4 *)(puVar24 + -4) = uVar12;
  if (((pcVar19 != (char *)0x0) && (FUN_000d39f0(puVar24,pcVar19,0), pcVar23 == pcVar19)) ||
     (iVar7 = FUN_000d39d8(), iVar7 == 0)) goto LAB_0003492a;
  puVar11 = puVar24 + (int)pcVar19;
  if (((undefined1 *)0x1fffffff < puVar11) &&
     ((DAT_0015e9f4 == (undefined1 *)0x0 || puVar11 < DAT_0015e9f4 || (DAT_0015e9f8 < puVar11)))) {
    VectorShiftRight(CONCAT44(puVar11,puVar11),0x20);
    bVar26 = 0xdffffffe < (uint)DAT_0015e9fc >> 3;
    puVar25 = (undefined1 *)(((uint)DAT_0015e9fc >> 3) + 0x20000001);
    bVar27 = !bVar26;
    if (!bVar26) {
      bVar27 = puVar25 <= puVar11;
    }
    if (DAT_0015e9fc < puVar11 || !bVar27) {
      cVar5 = DAT_0015ae8a;
      if (DAT_0015ae8a != '\0') goto LAB_00034cee;
      if (DAT_0015e9f4 == (undefined1 *)0x0) {
        if (puVar11 < (undefined1 *)0x24000000) goto LAB_00034cee;
LAB_00034dc8:
        uStack_44 = (uint)bVar26;
        uVar20 = (uint)puVar25 >> 3 | uStack_44 << 0x1d;
        cVar5 = 0xe0000000 < uVar20;
        if (!(bool)cVar5 && (undefined1 *)(uVar20 + 0x1fffffff) < puVar11) {
LAB_00034cee:
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                       ,0x179,"((AddrIsInMem(p))) != (0)",cVar5,0,0);
        }
      }
      else {
        cVar5 = 0xe0000000 < (uint)DAT_0015e9f4 >> 3;
        if ((bool)cVar5 || puVar11 <= (undefined1 *)(((uint)DAT_0015e9f4 >> 3) + 0x1fffffff)) {
          if (puVar11 < (undefined1 *)0x24000000) goto LAB_00034cee;
        }
        else {
          cVar5 = 0xdffffffe < (uint)DAT_0015e9f8 >> 3;
          bVar27 = !(bool)cVar5;
          if (!(bool)cVar5) {
            bVar27 = (undefined1 *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001) <= puVar11;
          }
          if ((!bVar27) || (DAT_0015e9f4 + -1 < puVar11)) {
            if (puVar11 < DAT_0015e9f8 + 1) goto LAB_00034cee;
            goto LAB_00034dc8;
          }
        }
      }
    }
  }
  bVar18 = 0;
  if (DAT_0015ae91 != '\0') {
    bVar18 = (byte)pcVar23 & 7;
  }
  *(byte *)(((uint)puVar11 >> 3) + 0x20000000) = bVar18;
LAB_0003492a:
  piVar9 = (int *)FUN_000da614();
  *piVar9 = *piVar9 + 1;
  piVar9[1] = (int)(pcVar23 + piVar9[1]);
  piVar9[2] = (int)(pcVar21 + (piVar9[2] - (int)pcVar23));
  if (pcVar21 < "64") {
    if (pcVar21 < (char *)0x101) {
      uVar20 = (uint)(pcVar21 + 0xf) >> 4;
    }
    else {
      uVar6 = 0x1d - LZCOUNT(pcVar21);
      uVar20 = (0x17 - LZCOUNT(pcVar21)) * 4 + 0x10 + ((uint)pcVar21 >> (uVar6 & 0xff) & 3);
      if (((uint)pcVar21 & ~(-1 << (uVar6 & 0xff))) != 0) {
        uVar20 = uVar20 + 1;
      }
    }
    piVar9[uVar20 + 0xe] = piVar9[uVar20 + 0xe] + 1;
  }
  else {
    piVar9[0xd] = piVar9[0xd] + 1;
  }
  if ((param_6 != '\0') && (DAT_0015ae6c != (char *)0x0)) {
    pcVar19 = DAT_0015ae6c;
    if (pcVar23 <= DAT_0015ae6c) {
      pcVar19 = pcVar23;
    }
    (*DAT_0015af58)(puVar24,DAT_0015ae74,pcVar19);
  }
  cVar5 = FUN_000f19d0();
  puVar24[-9] = puVar24[-9] & 0x3f | cVar5 * -0x40;
  DataMemoryBarrier(0x1b);
  *(undefined1 *)puVar22 = 2;
  __sanitizer_malloc_hook(puVar24,pcVar23);
  FUN_000de5c8(puVar24,pcVar23);
  return puVar24;
}
