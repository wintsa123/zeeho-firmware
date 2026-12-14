// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00015a88、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_00030280、LAB_00017d3e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017cc8
// 地址：0x17cc8
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00017cc8(undefined4 param_1,undefined1 *param_2,undefined1 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = DAT_00030280;
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *piVar1;
  uVar4 = *(uint *)(iVar6 + 0x144);
  if (-1 < (int)uVar4) {
    if (0x7ffffffd < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar6,9,0);
    }
    if (uVar4 != DAT_00030280) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar6,4,0);
    }
    do {
      ExclusiveAccess(0x30280);
      bVar7 = DAT_00030280 == uVar4;
      if (!bVar7) goto LAB_00017d3e;
      bVar7 = (bool)hasExclusiveAccess(0x30280);
    } while (!bVar7);
    bVar7 = true;
    DAT_00030280 = uVar4 | 0x80000000;
LAB_00017d3e:
    DataMemoryBarrier(0x1b);
    if (!bVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar6,2,bVar7);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *(uint *)(iVar6 + 0x144) = uVar2 | 0x80000000;
  }
  iVar5 = *(int *)(iVar6 + 0x9c);
  uVar2 = iVar5 + 3;
  if (*(uint *)(iVar6 + 0x98) < uVar2) {
    FUN_00016690(iVar6 + 0x98,3);
    iVar5 = *(int *)(iVar6 + 0x9c);
    uVar2 = iVar5 + 3;
  }
  *(uint *)(iVar6 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar6 + 0xa0) + iVar5 * 4;
  *(undefined1 *)(*(int *)(iVar6 + 0xa0) + iVar5 * 4) = *param_2;
  *(undefined4 *)(iVar3 + 4) = 1;
  *(undefined1 **)(iVar3 + 8) = param_2;
  *param_2 = param_3;
  return;
}
