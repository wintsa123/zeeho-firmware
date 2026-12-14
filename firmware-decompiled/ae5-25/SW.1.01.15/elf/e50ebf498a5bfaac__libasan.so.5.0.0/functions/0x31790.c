// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、atomic_load、FUN_00033b10、IsAligned、__aeabi_uidiv，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00153fc8，根据条件分支处理。
// 名称：FUN_00031790
// 地址：0x31790
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_00031790(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;

  iVar4 = DAT_00153fc8;
  uVar3 = (uint)param_1 >> 0x14;
  uVar2 = (uint)(byte)(&DAT_00132240)[uVar3];
  if (uVar2 == 0) {
    if (DAT_001540e0 != '\x01') {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_mutex.h"
                   ,0x2a,"((atomic_load(&state_, memory_order_relaxed))) == ((1))",DAT_001540e0,
                   DAT_001540e0,0,1,0);
    }
    if (DAT_00153fc8 == 0) {
      return (int *)0x0;
    }
    if (DAT_00153fcc == '\0') {
      FUN_00033b10(DAT_00133fc4,DAT_00153fc8,0);
      iVar1 = DAT_00153fc8;
      puVar8 = DAT_00133fc4;
      if (DAT_00153fc8 != 0) {
        piVar6 = DAT_00133fc4 + -1;
        iVar7 = 0;
        do {
          piVar6 = piVar6 + 1;
          *(int *)(*piVar6 + 0xc) = iVar7;
          iVar7 = iVar7 + 1;
        } while (iVar1 != iVar7);
      }
      DAT_00153fcc = '\x01';
    }
    else {
      puVar8 = DAT_00133fc4;
    }
    bVar10 = param_1 <= (int *)*puVar8;
    if ((int *)*puVar8 <= param_1) {
      bVar10 = (int *)(puVar8[iVar4 + 0x3fffffff] + *(int *)(puVar8[iVar4 + 0x3fffffff] + 4)) <=
               param_1;
    }
    if (bVar10) {
      return (int *)0x0;
    }
    uVar3 = iVar4 - 1;
    uVar2 = 0;
    while (1 < uVar3 - uVar2) {
      uVar5 = uVar2 + uVar3 >> 1;
      if (param_1 < (int *)puVar8[uVar5]) {
        uVar3 = uVar5 - 1;
      }
      else {
        uVar2 = uVar5;
      }
    }
    if (uVar2 < uVar3) {
      if (uVar2 + 1 != uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xea,"((beg + 1)) == ((end))",uVar2,uVar2 + 1,0,uVar3,0);
      }
      piVar6 = (int *)puVar8[uVar3];
      if (param_1 < piVar6) goto LAB_00031898;
    }
    else {
LAB_00031898:
      piVar6 = (int *)puVar8[uVar2];
    }
    if ((int *)(*piVar6 + piVar6[1]) <= param_1 || param_1 < (int *)*piVar6) {
      return (int *)0x0;
    }
    if (((uint)piVar6 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",DAT_00133fc0 - 1U,0,0);
    }
    piVar6 = (int *)((int)piVar6 + DAT_00133fc0);
  }
  else {
    if (uVar2 == 0x35) {
      iVar4 = 0x100;
    }
    else if (uVar2 < 0x11) {
      iVar4 = uVar2 << 4;
    }
    else {
      uVar5 = 0x100 << (uVar2 - 0x10 >> 2 & 0xff);
      iVar4 = (uVar2 - 0x10 & 3) * (uVar5 >> 2) + uVar5;
    }
    iVar1 = __aeabi_uidiv(param_1 + uVar3 * -0x40000,iVar4);
    piVar6 = (int *)(iVar4 * iVar1 + uVar3 * 0x100000);
  }
  if (piVar6 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((&DAT_00132240)[(uint)piVar6 >> 0x14] == '\0') {
    if (((uint)piVar6 & DAT_00133fc0 - 1U) != 0) {
      FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,piVar6);
      if (((uint)piVar6 & DAT_00133fc0 - 1U) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                     DAT_00133fc0 - 1U,0,0);
      }
    }
    piVar6 = *(int **)((int)piVar6 + (0x14 - DAT_00133fc0));
joined_r0x000319e0:
    if (piVar6 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else if (*piVar6 == -0x33916947) {
    piVar6 = (int *)piVar6[1];
    goto joined_r0x000319e0;
  }
  if ((char)*piVar6 != '\x02') {
    return (int *)0x0;
  }
  piVar9 = piVar6 + 4;
  if (piVar9 <= param_1) {
    if ((piVar6[2] & 0x1fffffffU) != 0x20000) {
      uVar2 = piVar6[2] & 0x1fffffff;
      if (param_1 < (int *)((int)piVar9 + uVar2)) {
        return piVar9;
      }
      goto LAB_0003190a;
    }
    iVar4 = FUN_00030f14(piVar6,1);
    if (param_1 < (int *)(iVar4 + (int)piVar9)) {
      return piVar9;
    }
  }
  if ((piVar6[2] & 0x1fffffffU) == 0x20000) {
    uVar2 = FUN_00030f14(piVar6,1);
  }
  else {
    uVar2 = piVar6[2] & 0x1fffffff;
  }
LAB_0003190a:
  if (((uVar2 == 8) && (param_1 == piVar6 + 6)) && (piVar6[5] == 0)) {
    return piVar9;
  }
  return (int *)0x0;
}
