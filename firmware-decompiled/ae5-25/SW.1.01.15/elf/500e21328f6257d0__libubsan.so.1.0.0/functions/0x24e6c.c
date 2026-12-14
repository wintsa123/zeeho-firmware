// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024e2c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00400400，根据条件分支处理。
// 名称：FUN_00024e6c
// 地址：0x24e6c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_00024e6c(int param_1,int param_2,uint param_3,int param_4,undefined1 *param_5)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;

  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  piVar13 = (int *)0x0;
  if (param_2 != 0 && param_3 != 0) {
    uVar10 = param_3 * 4;
    uVar6 = uVar10 ^ 0x9747b28c;
    uVar3 = 0;
    piVar12 = (int *)(param_2 + -4);
    piVar13 = piVar12;
    do {
      piVar13 = piVar13 + 1;
      uVar3 = uVar3 + 1;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*piVar13 * 0x5bd1e995 ^ (uint)(*piVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    } while (uVar3 < param_3);
    uVar3 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
    uVar3 = uVar3 ^ uVar3 >> 0xf;
    uVar6 = uVar3 & 0xfffff;
    piVar13 = (int *)(*(uint *)(param_1 + uVar6 * 4) & 0xfffffffe);
    if (piVar13 != (int *)0x0) {
      piVar4 = piVar13;
      do {
        if ((((piVar4[2] & 0xfff00000U) == (uVar3 & 0xfff00000)) && (param_3 == piVar4[3])) &&
           (param_4 == piVar4[4])) {
          piVar5 = piVar4 + 4;
          uVar11 = 0;
          piVar7 = piVar12;
          while( true ) {
            piVar5 = piVar5 + 1;
            piVar7 = piVar7 + 1;
            if (*piVar5 != *piVar7) break;
            uVar11 = uVar11 + 1;
            if ((uint)piVar4[3] <= uVar11) {
              return piVar4;
            }
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    piVar4 = (int *)FUN_00024e2c(param_1 + uVar6 * 4);
    if ((piVar13 != piVar4) && (piVar4 != (int *)0x0)) {
      piVar13 = piVar4;
      do {
        if ((((uVar3 & 0xfff00000) == (piVar13[2] & 0xfff00000U)) && (param_3 == piVar13[3])) &&
           (param_4 == piVar13[4])) {
          piVar5 = piVar13 + 4;
          uVar11 = 0;
          piVar7 = piVar12;
          while( true ) {
            piVar5 = piVar5 + 1;
            piVar7 = piVar7 + 1;
            if (*piVar5 != *piVar7) break;
            uVar11 = uVar11 + 1;
            if ((uint)piVar13[3] <= uVar11) {
              DataMemoryBarrier(0x1b);
              *(int **)(param_1 + uVar6 * 4) = piVar4;
              return piVar13;
            }
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
    DataMemoryBarrier(0x1b);
    piVar13 = (int *)(param_1 + ((uVar6 >> 0xc) + 0x100000) * 4);
    do {
      ExclusiveAccess(piVar13);
      iVar8 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar8 + 1;
    uVar11 = iVar8 + 1;
    DataMemoryBarrier(0x1b);
    *(int *)(&DAT_00400400 + param_1) = *(int *)(&DAT_00400400 + param_1) + 1;
    cVar2 = DAT_000c2bc4;
    if (0x7fffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stackdepotbase.h"
                   ,0x77,"((id)) < ((kMaxId))",0,uVar11,0,0x800000,0);
    }
    uVar11 = uVar11 | (uVar6 >> 0xc) << 0x17;
    if (uVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stackdepotbase.h"
                   ,0x79,"((id)) != ((0))",0,0,0);
    }
    uVar14 = uVar10 + 0x14;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if ((DAT_000c2bc8 == (int *)0x0) || (DAT_000c2bcc < DAT_000c2bc8 + param_3 + 5)) {
      do {
        ExclusiveAccess(&DAT_000c2bc4);
        bVar1 = (bool)hasExclusiveAccess(&DAT_000c2bc4);
      } while (!bVar1);
      DAT_000c2bc4 = 1;
      DataMemoryBarrier(0x1b);
      if (cVar2 != '\0') {
        FUN_00018690(&DAT_000c2bc4);
      }
      uVar9 = uVar14;
      if (uVar14 < 0x10000) {
        uVar9 = 0x10000;
      }
      while( true ) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if ((DAT_000c2bc8 != (int *)0x0) && (DAT_000c2bc8 + param_3 + 5 <= DAT_000c2bcc)) break;
        DAT_000c2bc8 = (int *)0x0;
        DAT_000c2bc8 = (int *)FUN_000221d0(uVar9,"stack depot");
        DataMemoryBarrier(0x1b);
        DAT_000c2bcc = (int *)(uVar9 + (int)DAT_000c2bc8);
        DataMemoryBarrier(0x1b);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0xc2bc8);
        bVar1 = (bool)hasExclusiveAccess(0xc2bc8);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DAT_000c2bc4 = '\0';
      piVar13 = DAT_000c2bc8;
      DAT_000c2bc8 = DAT_000c2bc8 + param_3 + 5;
    }
    else {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0xc2bc8);
        bVar1 = (bool)hasExclusiveAccess(0xc2bc8);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      piVar13 = DAT_000c2bc8;
      DAT_000c2bc8 = DAT_000c2bc8 + param_3 + 5;
    }
    *(uint *)(&DAT_00400404 + param_1) = *(int *)(&DAT_00400404 + param_1) + uVar14;
    piVar13[2] = uVar3 & 0xfff00000;
    piVar13[3] = param_3;
    piVar13[4] = param_4;
    piVar13[1] = uVar11;
    FUN_0001f840(piVar13 + 5,param_2,uVar10);
    *piVar13 = (int)piVar4;
    DataMemoryBarrier(0x1b);
    *(int **)(param_1 + uVar6 * 4) = piVar13;
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 1;
    }
  }
  return piVar13;
}
