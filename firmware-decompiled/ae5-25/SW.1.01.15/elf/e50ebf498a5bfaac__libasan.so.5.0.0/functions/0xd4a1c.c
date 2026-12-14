// 功能：实现 __asan_unpoison_memory_region：处理相关业务逻辑；调用 block、FUN_000e6ef0、FUN_000ed6e4、AddrIsInMem，使用字符串 "Trying to unpoison memory region [%p, %p) "，并访问全局量 DAT_0015ae7c，根据条件分支处理。
// 名称：__asan_unpoison_memory_region
// 地址：0xd4a1c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000d4b0a) */

void __asan_unpoison_memory_region(char *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  bool bVar7;
  bool bVar8;

  bVar2 = DAT_0015ae7c ^ 1;
  if (param_2 == 0) {
    bVar2 = bVar2 | 1;
  }
  if (bVar2 != 0) {
    return;
  }
  pcVar4 = param_1 + param_2;
  if (2 < DAT_00189984) {
    FUN_000e6ef0("Trying to unpoison memory region [%p, %p)\n",param_1,pcVar4);
  }
  if ((param_1 < (char *)0x20000000) ||
     ((DAT_0015e9f4 != (char *)0x0 && DAT_0015e9f4 <= param_1 && (param_1 <= DAT_0015e9f8)))) {
LAB_000d4b32:
    pcVar3 = (char *)(((uint)param_1 >> 3) + 0x20000000);
    if (pcVar4 < (char *)0x20000000) goto LAB_000d4bd6;
    bVar7 = DAT_0015e9f4 != (char *)0x0;
    if (DAT_0015e9f4 <= pcVar4 && bVar7) {
      if (pcVar4 <= DAT_0015e9f8) goto LAB_000d4bd6;
      bVar7 = true;
    }
  }
  else {
    pcVar6 = (char *)(((uint)DAT_0015e9fc >> 3) + 0x20000001);
    uVar1 = (uint)(0xdffffffe < (uint)DAT_0015e9fc >> 3);
    bVar7 = uVar1 == 0;
    if (uVar1 == 0) {
      bVar7 = pcVar6 <= param_1;
    }
    if (DAT_0015e9fc < param_1) {
      bVar7 = false;
    }
    if (bVar7) goto LAB_000d4b32;
    pcVar3 = DAT_0015e9f4;
    if (DAT_0015ae8a != '\0') goto LAB_000d4cb8;
    if (DAT_0015e9f4 != (char *)0x0) {
      if ((uint)DAT_0015e9f4 >> 3 < 0xe0000001 &&
          (char *)(((uint)DAT_0015e9f4 >> 3) + 0x1fffffff) < param_1) {
        if (((0xdffffffe < (uint)DAT_0015e9f8 >> 3 ||
              param_1 < (char *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001)) ||
            (pcVar3 = DAT_0015e9f4 + -1, pcVar3 < param_1)) &&
           ((param_1 < DAT_0015e9f8 + 1 ||
            (uVar1 = (uint)pcVar6 >> 3 | uVar1 << 0x1d, pcVar3 = (char *)(uint)(0xe0000000 < uVar1),
            pcVar3 == (char *)0x0 && (char *)(uVar1 + 0x1fffffff) < param_1)))) goto LAB_000d4cb8;
      }
      else if (param_1 < (char *)0x24000000) goto LAB_000d4cb8;
      goto LAB_000d4b32;
    }
    if ((param_1 < (char *)0x24000000) ||
       (uVar1 = (uint)pcVar6 >> 3 | uVar1 << 0x1d, pcVar3 = (char *)(uint)(0xe0000000 < uVar1),
       pcVar3 == (char *)0x0 && (char *)(uVar1 + 0x1fffffff) < param_1)) goto LAB_000d4cb8;
    pcVar3 = (char *)(((uint)param_1 >> 3) + 0x20000000);
    if (pcVar4 < (char *)0x20000000) goto LAB_000d4bd6;
    bVar7 = false;
  }
  pcVar6 = (char *)(((uint)DAT_0015e9fc >> 3) + 0x20000001);
  uVar1 = (uint)(0xdffffffe < (uint)DAT_0015e9fc >> 3);
  bVar8 = uVar1 == 0;
  if (uVar1 == 0) {
    bVar8 = pcVar6 <= pcVar4;
  }
  if (DAT_0015e9fc < pcVar4) {
    bVar8 = false;
  }
  if (bVar8) goto LAB_000d4bd6;
  if (DAT_0015ae8a == '\0') {
    if (bVar7) {
      if (0xe0000000 < (uint)DAT_0015e9f4 >> 3 ||
          pcVar4 <= (char *)(((uint)DAT_0015e9f4 >> 3) + 0x1fffffff)) {
        if (pcVar4 < (char *)0x24000000) goto LAB_000d4cb8;
        goto LAB_000d4bd6;
      }
      if (((uint)DAT_0015e9f8 >> 3 < 0xdfffffff &&
           (char *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001) <= pcVar4) &&
         (pcVar4 <= DAT_0015e9f4 + -1)) goto LAB_000d4bd6;
      if (pcVar4 < DAT_0015e9f8 + 1) goto LAB_000d4cb8;
    }
    else if (pcVar4 < (char *)0x24000000) goto LAB_000d4cb8;
    uVar1 = (uint)pcVar6 >> 3 | uVar1 << 0x1d;
    if (0xe0000000 < uVar1 || pcVar4 <= (char *)(uVar1 + 0x1fffffff)) {
LAB_000d4bd6:
      uVar1 = (uint)pcVar4 & 7;
      pcVar4 = (char *)(((uint)pcVar4 >> 3) + 0x20000000);
      uVar5 = (uint)*pcVar4;
      if (pcVar4 == pcVar3) {
        bVar2 = (byte)((uint)param_1 & 7);
        if ((byte)uVar1 <= bVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                       ,0x9b,"((beg.offset)) < ((end.offset))",pcVar3,bVar2,0,(byte)uVar1,0);
        }
        if (uVar5 != 0) {
          if ((int)uVar1 < (int)uVar5) {
            uVar1 = uVar5;
          }
          *pcVar3 = (char)uVar1;
        }
      }
      else {
        if (pcVar4 <= pcVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                       ,0xa5,"((beg.chunk)) < ((end.chunk))",pcVar3,pcVar3,0,pcVar4,0);
        }
        pcVar6 = pcVar3;
        if (((uint)param_1 & 7) != 0) {
          pcVar6 = pcVar3 + 1;
          *pcVar3 = '\0';
        }
        (*DAT_0015af58)(pcVar6,0,(int)pcVar4 - (int)pcVar6);
        if (uVar1 != 0 && uVar5 != 0) {
          if ((int)uVar1 < (int)uVar5) {
            uVar1 = uVar5;
          }
          *pcVar4 = (char)uVar1;
        }
      }
      return;
    }
  }
LAB_000d4cb8:
                    /* WARNING: Subroutine does not return */
  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
               ,0x179,"((AddrIsInMem(p))) != (0)",pcVar3,0,0);
}
