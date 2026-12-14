// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00015a88、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_00030280、LAB_00018688，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018604
// 地址：0x18604
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

undefined2 FUN_00018604(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar5 = DAT_00030280;
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar7 = *piVar3;
  uVar4 = *(uint *)(iVar7 + 0x144);
  if (-1 < (int)uVar4) {
    if (0x7ffffffd < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar7,9,0);
    }
    if (uVar4 != DAT_00030280) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar7,4,0);
    }
    do {
      ExclusiveAccess(0x30280);
      bVar8 = DAT_00030280 == uVar4;
      if (!bVar8) goto LAB_00018688;
      bVar8 = (bool)hasExclusiveAccess(0x30280);
    } while (!bVar8);
    bVar8 = true;
    DAT_00030280 = uVar4 | 0x80000000;
LAB_00018688:
    DataMemoryBarrier(0x1b);
    if (!bVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar7,2,bVar8);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *(uint *)(iVar7 + 0x144) = uVar5 | 0x80000000;
  }
  iVar2 = *(int *)(iVar7 + 0x9c);
  uVar5 = iVar2 + 3;
  if (*(uint *)(iVar7 + 0x98) < uVar5) {
    FUN_00016690(iVar7 + 0x98,3);
    iVar2 = *(int *)(iVar7 + 0x9c);
    uVar5 = iVar2 + 3;
  }
  *(uint *)(iVar7 + 0x9c) = uVar5;
  iVar6 = *(int *)(iVar7 + 0xa0) + iVar2 * 4;
  *(undefined2 *)(*(int *)(iVar7 + 0xa0) + iVar2 * 4) = *param_2;
  *(undefined2 **)(iVar6 + 8) = param_2;
  uVar1 = *param_2;
  *(undefined4 *)(iVar6 + 4) = 2;
  return uVar1;
}
