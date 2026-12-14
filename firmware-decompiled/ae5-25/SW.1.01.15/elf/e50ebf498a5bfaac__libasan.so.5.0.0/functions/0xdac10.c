// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、LZCOUNT、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000dac4e，根据条件分支处理。
// 名称：FUN_000dac10
// 地址：0xdac10
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000dac10(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined1 auStack_21 [5];

  DataMemoryBarrier(0x1b);
  if (*(char *)(param_1 + 0x1c) == '\0') {
    puVar9 = *(undefined1 **)(param_1 + 0xc);
    puVar11 = *(undefined1 **)(param_1 + 0x10);
    if (puVar9 <= puVar11) {
      return 0;
    }
  }
  else {
    puVar11 = *(undefined1 **)(param_1 + 0x18);
    if ((auStack_21 < puVar11) || (puVar9 = *(undefined1 **)(param_1 + 0x14), puVar9 <= auStack_21))
    {
      puVar9 = *(undefined1 **)(param_1 + 0xc);
      puVar11 = *(undefined1 **)(param_1 + 0x10);
    }
  }
  uVar10 = (int)puVar9 - (int)puVar11;
  if (uVar10 != 0) {
    piVar7 = (int *)(param_1 + 0x2c);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar12 = *piVar7;
      if (iVar12 != 0) goto LAB_000dac4e;
      bVar15 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar15);
    *piVar7 = 1;
LAB_000dac4e:
    DataMemoryBarrier(0x1b);
    if (iVar12 == 0) {
      uVar5 = uVar10;
      if ((uVar10 - 1 & uVar10) != 0) {
        uVar5 = -LZCOUNT(uVar10);
        uVar14 = uVar5 + 0x20;
        uVar8 = 0 << (uVar14 & 0xff) | 1 << (uVar5 & 0xff) | 1U >> (0x20 - uVar14 & 0xff);
        uVar5 = 1 << (uVar14 & 0xff);
        bVar15 = uVar8 == 0;
        if (uVar8 == 0) {
          bVar15 = uVar5 <= uVar10;
        }
        iVar12 = -LZCOUNT(uVar10);
        uVar14 = iVar12 + 0x1f;
        if (bVar15) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar10,0,uVar5,uVar8);
        }
        uVar13 = 0 << (uVar14 & 0xff) | 1 << (iVar12 - 1U & 0xff) | 1U >> (0x20 - uVar14 & 0xff);
        uVar8 = 1 << (uVar14 & 0xff);
        if (uVar13 != 0 || uVar10 <= uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17c,"((size)) > (((1ULL << up)))",0,uVar10,0,uVar8,uVar13);
        }
        if ((uVar5 - 1 & uVar5) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x18e,"((IsPowerOfTwo(x))) != (0)",uVar5 - 1,0,0);
        }
        if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x162,"((x)) != ((0U))",0xffffffff,0,0);
        }
      }
      bVar2 = (byte)uVar5;
      bVar3 = (byte)(uVar5 >> 8);
      bVar4 = (byte)(uVar5 >> 0x10);
      bVar1 = (byte)(uVar5 >> 0x18);
      uVar5 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      uVar8 = (int)DAT_0015ae60 >> 0x1f;
      uVar10 = (int)DAT_0015ae64 >> 0x1f;
      bVar15 = uVar8 <= uVar10;
      if (uVar10 == uVar8) {
        bVar15 = DAT_0015ae60 <= DAT_0015ae64;
      }
      if (bVar15) {
        if (DAT_0015ae64 <= uVar5) {
          uVar5 = DAT_0015ae64;
        }
        uVar10 = DAT_0015ae60;
        if (DAT_0015ae60 < uVar5) {
          uVar10 = uVar5;
        }
        uVar6 = FUN_0003c4a0(uVar10);
        *(undefined4 *)(param_1 + 0x2c) = uVar6;
        FUN_0003c8e0();
        return *(undefined4 *)(param_1 + 0x2c);
      }
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                   ,0xcf,
                   "((flags()->min_uar_stack_size_log)) <= ((flags()->max_uar_stack_size_log))",
                   DAT_0015ae64,DAT_0015ae60,uVar8,DAT_0015ae64,uVar10);
    }
  }
  return 0;
}
