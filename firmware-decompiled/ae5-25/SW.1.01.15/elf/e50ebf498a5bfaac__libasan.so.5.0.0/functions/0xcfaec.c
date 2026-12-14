// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000cfacc、FUN_000cfa90，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000cfb4e，根据条件分支处理。
// 名称：FUN_000cfaec
// 地址：0xcfaec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000cfaec(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  iVar5 = *(int *)(param_2 + 0xc);
  iVar6 = *param_1;
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(undefined1 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  piVar4 = (int *)(((iVar5 * 0x401 ^ (uint)(iVar5 * 0x401) >> 6) % 0x794b) * 0x38 + iVar6);
  *(int **)(param_2 + 4) = piVar4;
  if (*(char *)(param_2 + 0x15) != '\0') goto LAB_000cfb4e;
  do {
    iVar6 = 0;
    do {
      DataMemoryBarrier(0x1b);
      if (iVar5 == piVar4[iVar6 * 4 + 2]) {
        *(int **)(param_2 + 8) = piVar4 + iVar6 * 4 + 2;
        return;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 3);
    if (piVar4[1] != 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + 2;
      DataMemoryBarrier(0x1b);
      if (iVar6 << 0x1f < 0) {
        FUN_000cfacc(piVar4);
      }
      iVar6 = piVar4[1];
      if (*(int *)(iVar6 + 4) != 0) {
        iVar3 = 0;
        do {
          if (iVar5 == *(int *)(iVar6 + iVar3 * 0x10 + 8)) {
            *(int *)(param_2 + 0x10) = iVar3;
            *(int *)(param_2 + 8) = iVar3 * 0x10 + 8 + iVar6;
            return;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != *(int *)(iVar6 + 4));
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + -2;
      DataMemoryBarrier(0x1b);
    }
LAB_000cfb4e:
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      if (iVar6 != 0) goto LAB_000cfb64;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = 1;
LAB_000cfb64:
    DataMemoryBarrier(0x1b);
    if (iVar6 != 0) {
      FUN_000cfa90(piVar4);
    }
    piVar2 = piVar4 + 2;
    if (iVar5 == piVar4[2]) {
LAB_000cfd3a:
      if (*(char *)(param_2 + 0x15) != '\0') {
LAB_000cfd32:
        *(int **)(param_2 + 8) = piVar2;
        return;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + -1;
    }
    else {
      if (iVar5 == piVar4[6]) {
        piVar2 = piVar4 + 6;
        goto LAB_000cfd3a;
      }
      if (iVar5 == piVar4[10]) {
        piVar2 = piVar4 + 10;
        goto LAB_000cfd3a;
      }
      piVar7 = (int *)piVar4[1];
      if ((piVar7 == (int *)0x0) || (piVar7[1] == 0)) {
LAB_000cfbc2:
        if ((*(char *)(param_2 + 0x15) != '\0') || (*(char *)(param_2 + 0x16) == '\0')) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + -1;
          DataMemoryBarrier(0x1b);
          return;
        }
        iVar5 = piVar4[2];
        *(undefined1 *)(param_2 + 0x14) = 1;
        if (iVar5 != 0) {
          if (piVar4[6] == 0) {
            piVar2 = piVar4 + 6;
          }
          else {
            if (piVar4[10] != 0) {
              if (piVar7 == (int *)0x0) {
                piVar2 = (int *)FUN_000dc400(0x40,0,0);
                FUN_000e2a6c(piVar2,0,0x40);
                piVar2[1] = 0;
                *piVar2 = 3;
                piVar4[1] = (int)piVar2;
                iVar5 = 0;
              }
              else {
                iVar5 = piVar7[1];
                piVar2 = piVar7;
                if (iVar5 == *piVar7) {
                  iVar6 = iVar5 * 0x20 + 0x10;
                  piVar2 = (int *)FUN_000dc400(iVar6,0,0);
                  FUN_000e2a6c(piVar2,0,iVar6);
                  piVar2[1] = piVar7[1];
                  iVar6 = piVar7[1];
                  *piVar2 = (iVar5 * 0x20 - 8U >> 4) + 1;
                  FUN_000e29fc(piVar2 + 2,piVar7 + 2,iVar6 << 4);
                  FUN_000dc5cc(piVar7,0);
                  iVar5 = piVar2[1];
                  piVar4[1] = (int)piVar2;
                }
              }
              piVar2[1] = iVar5 + 1;
              iVar6 = piVar2[iVar5 * 4 + 2];
              if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_addrhashmap.h"
                             ,0x120,"((atomic_load(&c->addr, memory_order_relaxed))) == ((0))",iVar6
                             ,iVar6,0,0);
              }
              *(int *)(param_2 + 0x10) = iVar5;
              *(int **)(param_2 + 8) = piVar2 + iVar5 * 4 + 2;
              return;
            }
            piVar2 = piVar4 + 10;
          }
        }
        goto LAB_000cfd32;
      }
      iVar6 = 0;
      while (iVar5 != piVar7[iVar6 * 4 + 2]) {
        iVar6 = iVar6 + 1;
        if (iVar6 == piVar7[1]) goto LAB_000cfbc2;
      }
      if (*(char *)(param_2 + 0x15) != '\0') {
        *(int *)(param_2 + 0x10) = iVar6;
        *(int **)(param_2 + 8) = piVar7 + iVar6 * 4 + 2;
        return;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + -1;
    }
    DataMemoryBarrier(0x1b);
    if (*(byte *)(param_2 + 0x15) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_addrhashmap.h"
                   ,0xb6,"((!h->remove_)) != (0)",0,*(byte *)(param_2 + 0x15) ^ 1,0,0);
    }
  } while( true );
}
