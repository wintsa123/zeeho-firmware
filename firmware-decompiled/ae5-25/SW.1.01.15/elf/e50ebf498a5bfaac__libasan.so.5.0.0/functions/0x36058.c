// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_00035e78，根据条件分支处理。
// 名称：FUN_00036058
// 地址：0x36058
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00036058(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  undefined4 local_28;

  pcVar5 = (char *)(param_1 + 0x8c);
  local_28 = param_3;
  do {
    ExclusiveAccess(pcVar5);
    cVar1 = *pcVar5;
    bVar2 = (bool)hasExclusiveAccess(pcVar5);
  } while (!bVar2);
  *pcVar5 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_000335a4();
  }
  uVar4 = local_28;
  local_38 = (int *)(param_1 + 0x90);
  local_34 = (int *)((int)local_38 >> 0x1f);
  if (local_34 == (int *)((int)param_2 >> 0x1f) && local_38 == param_2) {
    local_30 = local_38;
    local_2c = (int)local_34;
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_list.h"
                 ,0x66,"((this)) != ((l))");
  }
  iVar14 = *param_2;
  if (iVar14 != 0) {
    iVar9 = *(int *)(param_1 + 0x90);
    if (iVar9 == 0) {
      iVar14 = param_2[1];
      iVar9 = param_2[2];
      *local_38 = *param_2;
      *(int *)(param_1 + 0x94) = iVar14;
      *(int *)(param_1 + 0x98) = iVar9;
    }
    else {
      iVar10 = param_2[2];
      **(int **)(param_1 + 0x98) = param_2[1];
      *(int *)(param_1 + 0x90) = iVar14 + iVar9;
      *(int *)(param_1 + 0x98) = iVar10;
    }
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
  }
  *(int *)(param_1 + 0x9c) = param_2[3] + *(int *)(param_1 + 0x9c);
  param_2[3] = 0;
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  if (*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x9c)) {
    pcVar5 = (char *)(param_1 + 0x8d);
    do {
      ExclusiveAccess(pcVar5);
      cVar1 = *pcVar5;
      bVar2 = (bool)hasExclusiveAccess(pcVar5);
    } while (!bVar2);
    *pcVar5 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 == '\0') {
      uVar7 = *(uint *)(param_1 + 0x44);
      pcVar5 = (char *)(param_1 + 0x8c);
      local_2c = 0;
      local_34 = (int *)0x0;
      local_30 = (int *)0x0;
      local_38 = (int *)0x0;
      do {
        ExclusiveAccess(pcVar5);
        cVar1 = *pcVar5;
        bVar2 = (bool)hasExclusiveAccess(pcVar5);
      } while (!bVar2);
      *pcVar5 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_000335a4();
      }
      uVar11 = *(uint *)(param_1 + 0x9c);
      uVar8 = *(int *)(param_1 + 0x90) << 0xc;
      if (uVar11 < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_quarantine.h"
                     ,0xa2,"((cache_size)) >= ((overhead_size))",uVar11,uVar11,0,uVar8,0);
      }
      if ((uVar8 < uVar11) && (uVar11 * 100 < (uint)(*(int *)(param_1 + 0x90) * 0xc8000))) {
        bVar2 = false;
        iVar14 = 0;
        bVar3 = false;
        local_50 = local_38;
        local_4c = local_30;
        local_48 = local_34;
        piVar13 = *(int **)(param_1 + 0x94);
        while ((piVar13 != (int *)0x0 && (piVar12 = (int *)*piVar13, piVar12 != (int *)0x0))) {
          iVar9 = piVar12[2];
          uVar8 = piVar13[2] + iVar9;
          if (uVar8 < 0x3fe) {
            uVar11 = piVar13[1];
            if (uVar11 < 0x1000) {
              piVar13 = (int *)0x0;
              if (bVar3) {
                local_38 = local_50;
                local_30 = local_4c;
                piVar13 = local_4c;
              }
              if (bVar2) {
                local_34 = local_48;
                piVar13 = local_48;
              }
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_quarantine.h"
                           ,0x38,"((size)) >= ((sizeof(QuarantineBatch)))",piVar13,uVar11,0,0x1000,0
                          );
            }
            if (iVar9 != 0) {
              piVar15 = piVar12 + 2;
              piVar6 = piVar13 + piVar13[2] + 2;
              iVar10 = 0;
              do {
                piVar15 = piVar15 + 1;
                iVar10 = iVar10 + 1;
                piVar6 = piVar6 + 1;
                *piVar6 = *piVar15;
              } while (iVar9 != iVar10);
            }
            piVar13[2] = uVar8;
            piVar13[1] = uVar11 + piVar12[1] + -0x1000;
            piVar12[1] = 0x1000;
            piVar12[2] = 0;
            iVar9 = *(int *)(param_1 + 0x90);
            if (iVar9 == 0) {
              piVar13 = (int *)0x0;
              if (bVar3) {
                local_38 = local_50;
                local_30 = local_4c;
                piVar13 = local_4c;
              }
              if (bVar2) {
                local_34 = local_48;
                piVar13 = local_48;
              }
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_list.h"
                           ,0x48,"((!empty())) != (0)",piVar13,0,0);
            }
            piVar15 = *(int **)(param_1 + 0x98);
            iVar14 = iVar14 + 0x1000;
            *piVar13 = *piVar12;
            if (piVar12 == piVar15) {
              *(int **)(param_1 + 0x98) = piVar13;
            }
            *(int *)(param_1 + 0x90) = iVar9 + -1;
            if (local_50 == (int *)0x0) {
              *piVar12 = 0;
              bVar2 = true;
              local_50 = (int *)0x1;
              local_48 = piVar12;
            }
            else {
              local_50 = (int *)((int)local_50 + 1);
              *piVar12 = 0;
              *local_4c = (int)piVar12;
            }
            bVar3 = true;
            local_2c = local_2c + 0x1000;
            local_4c = piVar12;
          }
          else {
            piVar13 = piVar12;
          }
        }
        if (bVar3) {
          local_38 = local_50;
          local_30 = local_4c;
        }
        if (bVar2) {
          local_34 = local_48;
        }
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) - iVar14;
      }
      if (*(uint *)(param_1 + 0x9c) <= uVar7) {
LAB_00035e78:
        DataMemoryBarrier(0x1b);
        *(undefined1 *)(param_1 + 0x8c) = 0;
        DataMemoryBarrier(0x1b);
        *(undefined1 *)(param_1 + 0x8d) = 0;
        FUN_00034fe0(param_1,&local_38,uVar4,param_4);
        return;
      }
      iVar14 = *(int *)(param_1 + 0x90);
      bVar2 = false;
      piVar13 = local_34;
      if (iVar14 == 0) goto LAB_00035e52;
LAB_00035e0e:
      piVar12 = *(int **)(param_1 + 0x94);
      iVar9 = *piVar12;
      *(int *)(param_1 + 0x94) = iVar9;
      if (iVar9 == 0) {
        *(undefined4 *)(param_1 + 0x98) = 0;
      }
      iVar9 = piVar12[1];
      *(int *)(param_1 + 0x90) = iVar14 + -1;
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) - iVar9;
      if (local_38 != (int *)0x0) goto LAB_00035e5c;
      do {
        *piVar12 = 0;
        local_38 = (int *)0x1;
        bVar2 = true;
        piVar13 = piVar12;
        while( true ) {
          local_2c = local_2c + iVar9;
          if (*(uint *)(param_1 + 0x9c) <= uVar7) {
            local_30 = piVar12;
            if (bVar2) {
              local_34 = piVar13;
            }
            goto LAB_00035e78;
          }
          iVar14 = *(int *)(param_1 + 0x90);
          local_30 = piVar12;
          if (iVar14 != 0) goto LAB_00035e0e;
LAB_00035e52:
          piVar12 = (int *)0x0;
          iVar9 = iRam00000004;
          if (local_38 == (int *)0x0) break;
LAB_00035e5c:
          *piVar12 = 0;
          local_38 = (int *)((int)local_38 + 1);
          *local_30 = (int)piVar12;
        }
      } while( true );
    }
  }
  return;
}
