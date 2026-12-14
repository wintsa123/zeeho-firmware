// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、FUN_000dac10、FUN_0003c6e8、FUN_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000db980，根据条件分支处理。
// 名称：FUN_000db960
// 地址：0xdb960
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000db960(int param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  bool bVar9;
  bool bVar10;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  DataMemoryBarrier(0x1b);
  if (*(char *)(param_1 + 0x1c) == '\0') {
    puVar2 = *(undefined1 **)(param_1 + 0xc);
    puVar4 = *(undefined1 **)(param_1 + 0x10);
    if (puVar4 < puVar2) {
LAB_000db980:
      if (puVar4 <= param_2) goto LAB_000dbb06;
    }
LAB_000db986:
    if ((*(char *)(param_1 + 0x1c) != '\0') || (uVar3 = *(uint *)(param_1 + 0x2c), uVar3 < 2)) {
      return (char *)0x0;
    }
    if (__asan_option_detect_stack_use_after_return == 0) {
      uVar3 = 0;
    }
    else if (*(char *)(param_1 + 0x1c) == '\0') {
      if (*(char *)(param_1 + 0x1c) != '\0') {
        uVar3 = FUN_000dac10();
      }
    }
    else {
      uVar3 = 0;
    }
    puVar4 = (undefined1 *)FUN_0003c6e8(uVar3,param_2,auStack_30,auStack_2c);
    if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                   ,0x169,"((bottom)) != (0)",0,0,0);
    }
LAB_000db9cc:
    if (((uint)param_2 & 0xfffffffc) < 0x20000000) goto LAB_000dbb3e;
LAB_000db9d8:
    puVar2 = (undefined1 *)((uint)param_2 & 0xfffffffc);
    if ((DAT_0015e9f4 != (undefined1 *)0x0 && DAT_0015e9f4 <= puVar2) && (puVar2 <= DAT_0015e9f8))
    goto LAB_000dbb3e;
    puVar8 = (undefined1 *)(((uint)DAT_0015e9fc >> 3) + 0x20000001);
    uVar3 = (uint)(0xdffffffe < (uint)DAT_0015e9fc >> 3);
    bVar9 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar9 = puVar8 <= puVar2;
    }
    if (DAT_0015e9fc < puVar2) {
      bVar9 = false;
    }
    if (bVar9) goto LAB_000dbb3e;
    if (DAT_0015ae8a != '\0') goto LAB_000dbbd6;
    if (DAT_0015e9f4 != (undefined1 *)0x0) {
      if ((uint)DAT_0015e9f4 >> 3 < 0xe0000001 &&
          (undefined1 *)(((uint)DAT_0015e9f4 >> 3) + 0x1fffffff) < puVar2) {
        if (((0xdffffffe < (uint)DAT_0015e9f8 >> 3 ||
              puVar2 < (undefined1 *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001)) ||
            (DAT_0015e9f4 + -1 < puVar2)) &&
           ((puVar2 < DAT_0015e9f8 + 1 ||
            (uVar3 = (uint)puVar8 >> 3 | uVar3 << 0x1d,
            uVar3 < 0xe0000001 && (undefined1 *)(uVar3 + 0x1fffffff) < puVar2)))) goto LAB_000dbbd6;
      }
      else if (puVar2 < (undefined1 *)0x24000000) goto LAB_000dbbd6;
      goto LAB_000dbb3e;
    }
    if ((puVar2 < (undefined1 *)0x24000000) ||
       (uVar6 = (uint)puVar8 >> 3 | uVar3 << 0x1d,
       uVar6 < 0xe0000001 && (undefined1 *)(uVar6 + 0x1fffffff) < puVar2)) goto LAB_000dbbd6;
    pcVar1 = (char *)(((uint)param_2 >> 3) + 0x20000000);
    if (puVar4 < (undefined1 *)0x20000000) goto LAB_000dbaba;
    bVar9 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar9 = puVar8 <= puVar4;
    }
    if (DAT_0015e9fc < puVar4) {
      bVar9 = false;
    }
    if (bVar9) goto LAB_000dbaba;
LAB_000dba94:
    if (puVar4 < (undefined1 *)0x24000000) goto LAB_000dbbd6;
  }
  else {
    puVar4 = *(undefined1 **)(param_1 + 0x18);
    if ((puVar4 <= auStack_2c) && (puVar2 = *(undefined1 **)(param_1 + 0x14), auStack_2c < puVar2))
    goto LAB_000db980;
    puVar2 = *(undefined1 **)(param_1 + 0xc);
    if (param_2 < *(undefined1 **)(param_1 + 0x10)) goto LAB_000db986;
LAB_000dbb06:
    if (puVar2 <= param_2) goto LAB_000db986;
    DataMemoryBarrier(0x1b);
    if (*(char *)(param_1 + 0x1c) != '\0') {
      puVar4 = *(undefined1 **)(param_1 + 0x18);
      if ((auStack_2c < puVar4) || (*(undefined1 **)(param_1 + 0x14) <= auStack_2c)) {
        puVar4 = *(undefined1 **)(param_1 + 0x10);
      }
      goto LAB_000db9cc;
    }
    puVar4 = *(undefined1 **)(param_1 + 0x10);
    if (*(undefined1 **)(param_1 + 0xc) <= puVar4) {
      puVar4 = (undefined1 *)0x0;
    }
    if (0x1fffffff < ((uint)param_2 & 0xfffffffc)) goto LAB_000db9d8;
LAB_000dbb3e:
    pcVar1 = (char *)(((uint)param_2 >> 3) + 0x20000000);
    if (puVar4 < (undefined1 *)0x20000000) goto LAB_000dbaba;
    bVar9 = DAT_0015e9f4 != (undefined1 *)0x0;
    if (DAT_0015e9f4 <= puVar4 && bVar9) {
      if (puVar4 <= DAT_0015e9f8) goto LAB_000dbaba;
      bVar9 = true;
    }
    puVar8 = (undefined1 *)(((uint)DAT_0015e9fc >> 3) + 0x20000001);
    uVar3 = (uint)(0xdffffffe < (uint)DAT_0015e9fc >> 3);
    bVar10 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar10 = puVar8 <= puVar4;
    }
    if (DAT_0015e9fc < puVar4) {
      bVar10 = false;
    }
    if (bVar10) goto LAB_000dbaba;
    if (DAT_0015ae8a != '\0') goto LAB_000dbbd6;
    if (!bVar9) goto LAB_000dba94;
    if (0xe0000000 < (uint)DAT_0015e9f4 >> 3 ||
        puVar4 <= (undefined1 *)(((uint)DAT_0015e9f4 >> 3) + 0x1fffffff)) {
      if (puVar4 < (undefined1 *)0x24000000) goto LAB_000dbbd6;
      goto LAB_000dbaba;
    }
    if (((uint)DAT_0015e9f8 >> 3 < 0xdfffffff &&
         (undefined1 *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001) <= puVar4) &&
       (puVar4 <= DAT_0015e9f4 + -1)) goto LAB_000dbaba;
    if (puVar4 < DAT_0015e9f8 + 1) goto LAB_000dbbd6;
  }
  uVar3 = (uint)puVar8 >> 3 | uVar3 << 0x1d;
  if (0xe0000000 < uVar3 || puVar4 <= (undefined1 *)(uVar3 + 0x1fffffff)) {
LAB_000dbaba:
    pcVar5 = (char *)(((uint)puVar4 >> 3) + 0x20000000);
    if (pcVar5 <= pcVar1) {
      do {
        pcVar7 = pcVar1 + -1;
        if ((byte)(*pcVar1 + 0xfU) < 3) break;
        pcVar1 = pcVar7;
      } while (pcVar5 <= pcVar7);
    }
    return pcVar1 + 1;
  }
LAB_000dbbd6:
                    /* WARNING: Subroutine does not return */
  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
               ,0x179,"((AddrIsInMem(p))) != (0)",puVar4,0,0);
}
