// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000346a4、FUN_000dde4c、__sanitizer_free_hook、FUN_000de5f0、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00132240，根据条件分支处理。
// 名称：FUN_00033000
// 地址：0x33000
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00033000(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint *puVar13;

  if (param_1 == 0) {
    iVar3 = FUN_000346a4(&DAT_00132240,param_2,8,param_3,1,1);
    if (iVar3 != 0) {
      return iVar3;
    }
LAB_00033126:
    FUN_000dde4c();
    return 0;
  }
  if ((param_2 == 0) && (param_2 = 1, DAT_0015aeaa != '\0')) {
    pcVar11 = (char *)(param_1 + -0x10);
    __sanitizer_free_hook();
    FUN_000de5f0(param_1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pcVar11);
      cVar1 = *pcVar11;
      if (cVar1 != '\x02') goto LAB_0003327e;
      bVar2 = (bool)hasExclusiveAccess(pcVar11);
    } while (!bVar2);
    *pcVar11 = '\x03';
LAB_0003327e:
    DataMemoryBarrier(0x1b);
    if (cVar1 == '\x02') {
      if (((*(byte *)(param_1 + -9) & 7) >> 1 != 1) &&
         (DataMemoryBarrier(0x1b), DAT_0015ae0a != '\0')) {
        FUN_000d6e5c(param_1,param_3,(*(byte *)(param_1 + -9) & 7) >> 1,1);
      }
      FUN_00036cbc(&DAT_00132240,pcVar11,param_1,param_3);
      return 0;
    }
    if (cVar1 == '\x03') {
      FUN_000d6b8c(param_1,param_3);
      return 0;
    }
    FUN_000d6d7c();
    return 0;
  }
  iVar3 = FUN_000da614();
  *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
  *(uint *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + param_2;
  iVar3 = FUN_000346a4(&DAT_00132240,param_2,8,param_3,1,1);
  if (iVar3 == 0) goto LAB_00033126;
  pcVar11 = (char *)(param_1 + -0x10);
  if (*(char *)(param_1 + -0x10) != '\x02') {
    if (*(char *)(param_1 + -0x10) == '\x03') {
      FUN_000d6b8c(param_1,param_3);
    }
    else {
      FUN_000d6d7c();
    }
  }
  cVar1 = DAT_001540e0;
  if (DAT_0015b378 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x298,"((__interception::real_memcpy)) != ((nullptr))",0,0,0);
  }
  if ((*(uint *)(param_1 + -8) & 0x1fffffff) != 0x20000) {
    uVar7 = *(uint *)(param_1 + -8) & 0x1fffffff;
    goto LAB_0003309a;
  }
  if ((int)((uint)*(byte *)(param_1 + -9) << 0x1f) < 0) {
    uVar7 = (uint)(byte)(&DAT_00132240)[(uint)pcVar11 >> 0x14];
    if (uVar7 == 0) {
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
LAB_000333d8:
        pcVar10 = (char *)0x0;
        pcVar12 = pcVar10;
      }
      else {
        pcVar12 = (char *)0x0;
        puVar8 = DAT_00133fc4;
        do {
          puVar9 = puVar8 + 1;
          pcVar10 = (char *)*puVar8;
          if ((pcVar10 <= pcVar11) &&
             ((uint)((int)pcVar11 - (int)pcVar10) < (uint)((int)pcVar11 - (int)pcVar12))) {
            pcVar12 = pcVar10;
          }
          puVar8 = puVar9;
        } while (DAT_00133fc4 + DAT_00153fc8 != puVar9);
        if (pcVar12 == (char *)0x0) goto LAB_000333d8;
        pcVar10 = *(char **)pcVar12;
        if (pcVar12 < pcVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,pcVar12,0,pcVar10,0);
        }
        pcVar10 = pcVar10 + *(int *)(pcVar12 + 4);
        if (pcVar10 <= pcVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,pcVar12,0,pcVar10,
                       0);
        }
        if (pcVar11 < pcVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,0xc3,"((nearest_chunk)) <= ((p))",0,pcVar12,0,pcVar11,0);
        }
        if (pcVar10 <= pcVar11) goto LAB_000333d8;
        if ((DAT_00133fc0 - 1U & (uint)pcVar12) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                       ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0,0,0);
        }
        pcVar10 = (char *)((uint)(pcVar12 + DAT_00133fc0) >> 0x14);
        pcVar12 = pcVar12 + DAT_00133fc0;
      }
      DataMemoryBarrier(0x1b);
      DAT_001540e0 = '\0';
    }
    else {
      if (uVar7 == 0x35) {
        iVar5 = 0x100;
      }
      else if (uVar7 < 0x11) {
        iVar5 = uVar7 << 4;
      }
      else {
        uVar6 = 0x100 << (uVar7 - 0x10 >> 2 & 0xff);
        iVar5 = (uVar7 - 0x10 & 3) * (uVar6 >> 2) + uVar6;
      }
      iVar4 = __aeabi_uidiv((int)pcVar11 - ((uint)pcVar11 & 0xfff00000),iVar5);
      pcVar12 = (char *)(iVar5 * iVar4 + ((uint)pcVar11 & 0xfff00000));
      pcVar10 = (char *)((uint)pcVar12 >> 0x14);
    }
  }
  else {
    iVar5 = FUN_0002ec30((*(byte *)(param_1 + -9) & 0x3f) >> 3);
    pcVar12 = (char *)(param_1 - iVar5);
    pcVar10 = (char *)((uint)pcVar12 >> 0x14);
  }
  uVar7 = (uint)(byte)pcVar10[0x132240];
  if (uVar7 == 0) {
    if (((DAT_00133fc0 - 1U & (uint)pcVar12) != 0) &&
       (FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,pcVar12),
       (DAT_00133fc0 - 1U & (uint)pcVar12) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",DAT_00133fc0,
                   0,0);
    }
    puVar13 = (uint *)(pcVar12 + (0x10 - DAT_00133fc0));
  }
  else {
    if (uVar7 == 0x35) {
      iVar5 = 0x100;
    }
    else if (uVar7 < 0x11) {
      iVar5 = uVar7 << 4;
    }
    else {
      uVar6 = 0x100 << (uVar7 - 0x10 >> 2 & 0xff);
      iVar5 = (uVar7 - 0x10 & 3) * (uVar6 >> 2) + uVar6;
    }
    iVar5 = __aeabi_uidiv((int)pcVar12 - ((uint)pcVar12 & 0xfff00000),iVar5);
    puVar13 = (uint *)(((uint)pcVar12 & 0xfff00000) + 0x100000 + (iVar5 + 1) * -0x10);
  }
  uVar7 = *puVar13;
LAB_0003309a:
  if (param_2 <= uVar7) {
    uVar7 = param_2;
  }
  (*DAT_0015b378)(iVar3,param_1,uVar7);
  __sanitizer_free_hook(param_1);
  FUN_000de5f0(param_1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pcVar11);
    cVar1 = *pcVar11;
    if (cVar1 != '\x02') goto LAB_000330d2;
    bVar2 = (bool)hasExclusiveAccess(pcVar11);
  } while (!bVar2);
  *pcVar11 = '\x03';
LAB_000330d2:
  DataMemoryBarrier(0x1b);
  if (cVar1 == '\x02') {
    if (((*(byte *)(param_1 + -9) & 7) >> 1 != 1) && (DataMemoryBarrier(0x1b), DAT_0015ae0a != '\0')
       ) {
      FUN_000d6e5c(param_1,param_3,(*(byte *)(param_1 + -9) & 7) >> 1,1);
    }
    FUN_00036cbc(&DAT_00132240,pcVar11,param_1,param_3);
  }
  else if (cVar1 == '\x03') {
    FUN_000d6b8c(param_1,param_3);
  }
  else {
    FUN_000d6d7c();
  }
  return iVar3;
}
