// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataMemoryBarrier、FUN_000ed6e4、AddrIsAlignedByGranularity、AddrIsInMem、FUN_000e44b8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015dd84，根据条件分支处理。
// 名称：FUN_000d39f0
// 地址：0xd39f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d39f0(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  if ((param_3 != 0) && (DataMemoryBarrier(0x1b), DAT_0015dd84 == '\0')) {
    return;
  }
  if ((param_1 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0x22,"((AddrIsAlignedByGranularity(addr))) != (0)",&__DT_PLTGOT,0,0);
  }
  if ((0x1fffffff < param_1) &&
     ((DAT_0015e9f4 == 0 || param_1 < DAT_0015e9f4 || (DAT_0015e9f8 < param_1)))) {
    uVar1 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar2 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar6 = uVar2 == 0;
    if (uVar2 == 0) {
      bVar6 = uVar1 <= param_1;
    }
    if (DAT_0015e9fc < param_1) {
      bVar6 = false;
    }
    if (!bVar6) {
      if (DAT_0015ae8a != '\0') goto LAB_000d3c8a;
      if (DAT_0015e9f4 == 0) {
        if (param_1 < 0x24000000) goto LAB_000d3c8a;
LAB_000d3ac2:
        uVar2 = uVar1 >> 3 | uVar2 << 0x1d;
        if (uVar2 < 0xe0000001 && uVar2 + 0x1fffffff < param_1) {
LAB_000d3c8a:
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                       ,0x23,"((AddrIsInMem(addr))) != (0)",&__DT_PLTGOT,0,0);
        }
      }
      else if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < param_1) {
        if ((0xdffffffe < DAT_0015e9f8 >> 3 || param_1 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
           (DAT_0015e9f4 - 1 < param_1)) {
          if (param_1 < DAT_0015e9f8 + 1) goto LAB_000d3c8a;
          goto LAB_000d3ac2;
        }
      }
      else if (param_1 < 0x24000000) goto LAB_000d3c8a;
    }
  }
  uVar2 = param_2 + param_1;
  if ((uVar2 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0x24,"((AddrIsAlignedByGranularity(addr + size))) != (0)",&__DT_PLTGOT,0,0);
  }
  uVar1 = uVar2 - 8;
  if ((0x1fffffff < uVar1) &&
     ((DAT_0015e9f4 == 0 || uVar1 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar1)))) {
    uVar4 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar3 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar6 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar6 = uVar4 <= uVar1;
    }
    if (DAT_0015e9fc < uVar1) {
      bVar6 = false;
    }
    if (!bVar6) {
      if (DAT_0015ae8a == '\0') {
        if (DAT_0015e9f4 == 0) {
          if (uVar1 < 0x24000000) goto LAB_000d3cac;
        }
        else {
          if (0xe0000000 < DAT_0015e9f4 >> 3 || uVar1 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
            if (uVar1 < 0x24000000) goto LAB_000d3cac;
            goto LAB_000d3bc6;
          }
          if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar1) &&
             (uVar1 <= DAT_0015e9f4 - 1)) goto LAB_000d3bc6;
          if (uVar1 < DAT_0015e9f8 + 1) goto LAB_000d3cac;
        }
        uVar3 = uVar4 >> 3 | uVar3 << 0x1d;
        if (0xe0000000 < uVar3 || uVar1 <= uVar3 + 0x1fffffff) goto LAB_000d3bc6;
      }
LAB_000d3cac:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                   ,0x25,"((AddrIsInMem(addr + size - (1ULL << kDefaultShadowScale)))) != (0)",
                   &__DT_PLTGOT,0,0);
    }
  }
LAB_000d3bc6:
  if (DAT_0015af58 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0x26,"((__interception::real_memset)) != (0)",&__DT_PLTGOT,0,0);
  }
  uVar1 = (param_1 >> 3) + 0x20000000;
  uVar3 = (uVar2 - 8 >> 3 | ((7 < uVar2) - 1) * 0x20000000) + 0x20000001;
  uVar2 = uVar3 - uVar1;
  if ((param_3 == 0) && (uVar2 = uVar3 - uVar1, DAT_001899f8 <= uVar2)) {
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    uVar4 = DAT_00187970 - 1 & DAT_00187970;
    if (uVar4 != 0) {
      FUN_000e0fd4("IsPowerOfTwo(boundary)",uVar4,uVar2);
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    uVar5 = (DAT_00187970 - 1) + uVar1 & -DAT_00187970;
    uVar4 = uVar3 & -DAT_00187970;
    if (uVar5 < uVar4) {
      if (uVar1 != uVar5) {
        (*DAT_0015af58)(uVar1,0,uVar5 - uVar1);
      }
      if (uVar3 != uVar4) {
        (*DAT_0015af58)(uVar4,0,uVar3 - uVar4);
      }
      FUN_000d9df0(uVar5,uVar4 - 1,0);
      return;
    }
    param_3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000d3c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af58)(uVar1,param_3,uVar2);
  return;
}
