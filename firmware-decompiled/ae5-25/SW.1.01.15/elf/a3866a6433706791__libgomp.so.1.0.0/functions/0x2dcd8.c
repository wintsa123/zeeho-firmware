// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、acc_is_present、FUN_00019f2c、FUN_00028854、ExclusiveAccess，使用字符串 "%s: prepare mappings "，并访问全局量 DAT_00042428，根据条件分支处理。
// 名称：FUN_0002dcd8
// 地址：0x2dcd8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002dcd8(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_3c;
  int iStack_38;

  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar7) + 4);
  iVar7 = acc_is_present(*param_2,*param_3);
  if (iVar7 == 0) {
    if (DAT_00042428 != 0) {
      FUN_00019f2c(0,"  %s: prepare mappings\n","gomp_acc_insert_pointer");
    }
    iVar7 = FUN_00028854(iVar5,param_1,param_2,0,param_3,param_4,1,0);
    if (DAT_00042428 != 0) {
      FUN_00019f2c(0,"  %s: mappings prepared\n","gomp_acc_insert_pointer");
    }
    piVar6 = (int *)(iVar5 + 0x58);
    *(undefined4 *)(*(int *)(iVar7 + 0x20) + 0x14) = 1;
    do {
      ExclusiveAccess(piVar6);
      bVar8 = *piVar6 == 0;
      if (!bVar8) goto LAB_0002dde0;
      bVar8 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar8);
    *piVar6 = 1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_0002dde0:
    if (!bVar8) {
      FUN_000258e4();
    }
    *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar5 + 0x60);
    *(int *)(iVar5 + 0x60) = iVar7;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar8 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar8);
    *piVar6 = 0;
    if (iVar7 < 0) {
      FUN_00025a80();
    }
    return;
  }
  piVar6 = (int *)(iVar5 + 0x58);
  do {
    ExclusiveAccess(piVar6);
    bVar8 = *piVar6 == 0;
    if (!bVar8) goto LAB_0002dd1c;
    bVar8 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar8);
  *piVar6 = 1;
  DataMemoryBarrier(0x1b);
  bVar8 = true;
LAB_0002dd1c:
  if (!bVar8) {
    FUN_000258e4(piVar6);
  }
  local_3c = *param_2;
  iStack_38 = *param_3 + local_3c;
  iVar7 = FUN_0002b7e8(iVar5 + 0x54,&local_3c);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar6);
    iVar5 = *piVar6;
    bVar8 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar8);
  *piVar6 = 0;
  if (iVar5 < 0) {
    FUN_00025a80(piVar6);
  }
  iVar5 = *(int *)(iVar7 + 8);
  uVar3 = *(uint *)(iVar5 + 0x18);
  if (uVar3 != 0) {
    uVar2 = 0;
    iVar1 = iVar5;
    do {
      if (*(int *)(iVar1 + 0x20) == iVar7) {
        if (param_1 == 0) {
          return;
        }
        uVar4 = param_1 + uVar2;
        do {
          if ((uVar2 < uVar3) && (iVar7 = *(int *)(iVar5 + 0x20 + uVar2 * 0x10), iVar7 != 0)) {
            *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
            *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar4 != uVar2);
        return;
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (uVar2 != uVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00019fd8("Dynamic refcount incrementing failed for pointer/pset");
}
