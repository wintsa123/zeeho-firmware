// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、acc_is_present、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "%p is not a mapped block"，并访问全局量 LAB_0002deba，根据条件分支处理。
// 名称：FUN_0002de70
// 地址：0x2de70
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002de70(int param_1,undefined4 param_2,undefined1 param_3,int param_4,int param_5,
                 int param_6)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_3c;
  int local_38;

  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (param_6 == 1) {
    iVar11 = 2;
  }
  else {
    iVar11 = 3;
  }
  iVar9 = *(int *)(*(int *)((undefined *)0x40 + iVar8) + 4);
  iVar8 = acc_is_present();
  if (iVar8 != 0) {
    piVar10 = (int *)(iVar9 + 0x58);
    do {
      ExclusiveAccess(piVar10);
      bVar12 = *piVar10 == 0;
      if (!bVar12) goto LAB_0002deba;
      bVar12 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar12);
    *piVar10 = 1;
    DataMemoryBarrier(0x1b);
    bVar12 = true;
LAB_0002deba:
    if (!bVar12) {
      FUN_000258e4(piVar10);
    }
    local_38 = param_1 + 1;
    local_3c = param_1;
    iVar8 = FUN_0002b7e8(iVar9 + 0x54,&local_3c);
    if (iVar8 == 0) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("%p is not a mapped block",param_1);
    }
    if (DAT_00042428 != 0) {
      FUN_00019f2c(0,"  %s: restore mappings\n","gomp_acc_remove_pointer");
    }
    uVar4 = *(uint *)(iVar8 + 0x10);
    uVar3 = *(uint *)(iVar8 + 0x14);
    piVar7 = *(int **)(iVar8 + 8);
    if (uVar4 < uVar3) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("Dynamic reference counting assert fail\n");
    }
    if (param_5 == 0) {
      if (uVar3 != 0) {
        *(uint *)(iVar8 + 0x10) = uVar4 - 1;
        *(uint *)(iVar8 + 0x14) = uVar3 - 1;
      }
    }
    else {
      *(uint *)(iVar8 + 0x10) = uVar4 - uVar3;
      *(undefined4 *)(iVar8 + 0x14) = 0;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      bVar12 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar12);
    *piVar10 = 0;
    if (iVar5 < 0) {
      FUN_00025a80(piVar10);
    }
    if (*(int *)(iVar8 + 0x10) == 0) {
      if (*piVar7 == iVar11) {
        if (*(int **)(iVar9 + 0x60) == (int *)0x0) {
LAB_0002e002:
          *(undefined4 *)(iVar8 + 0x10) = 1;
          uRam00000000 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x2e00a);
          (*pcVar1)();
        }
        piVar2 = (int *)0x0;
        piVar7 = *(int **)(iVar9 + 0x60);
        while (piVar6 = (int *)piVar7[5], *(int **)(iVar8 + 8) != piVar7) {
          if (piVar6 == (int *)0x0) goto LAB_0002e002;
          piVar2 = piVar7;
          piVar7 = piVar6;
        }
        if (piVar2 == (int *)0x0) {
          *(int **)(iVar9 + 0x60) = piVar6;
        }
        else {
          piVar2[5] = (int)piVar6;
        }
      }
      iVar9 = piVar7[6];
      *(undefined4 *)(iVar8 + 0x10) = 1;
      *piVar7 = iVar11;
      if (iVar9 != 0) {
        iVar11 = 0;
        piVar2 = piVar7;
        do {
          if (piVar2[8] == iVar8) {
            *(undefined1 *)(piVar7 + iVar11 * 4 + 9) = param_3;
            break;
          }
          iVar11 = iVar11 + 1;
          piVar2 = piVar2 + 4;
        } while (iVar9 != iVar11);
      }
      if (param_4 < -1) {
        FUN_00029c34(piVar7,1);
      }
      else {
        (**(code **)(piVar7[7] + 0x68))(piVar7,param_4);
      }
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar12 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar12);
    *piVar10 = 0;
    if (iVar8 < 0) {
      FUN_00025a80(piVar10);
    }
    if (DAT_00042428 != 0) {
      FUN_00019f2c(0,"  %s: mappings restored\n","gomp_acc_remove_pointer");
    }
  }
  return;
}
