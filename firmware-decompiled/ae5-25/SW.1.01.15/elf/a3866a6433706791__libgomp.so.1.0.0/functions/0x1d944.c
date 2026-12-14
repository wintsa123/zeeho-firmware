// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00025f08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d944
// 地址：0x1d944
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001d944(void)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar4 = *(int **)(iVar6 + 8);
  if ((piVar4 == (int *)0x0) || (iVar2 = *piVar4, iVar2 == 1)) {
    return;
  }
  iVar7 = *(int *)(iVar6 + 0xc);
  *(undefined4 *)(iVar7 + 0x28) = 0xffffffff;
  iVar6 = *(int *)(iVar7 + 0x24) + -1;
  *(int *)(iVar7 + 0x24) = iVar6;
  if (iVar6 != 0) {
    iVar9 = *(int *)(iVar7 + 0x20);
    iVar6 = *(int *)(iVar7 + 0x2c) + 1;
    if (iVar2 == iVar6) {
      iVar6 = 0;
      iVar2 = iVar6;
    }
    else {
      iVar2 = iVar6 * 4;
    }
    *(int *)(iVar7 + 0x2c) = iVar6;
    puVar3 = *(uint **)(piVar4[0xd] + *(int *)(iVar9 + iVar2) * 4);
    uVar8 = *puVar3;
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar3);
      uVar5 = *puVar3;
      bVar10 = uVar5 != uVar8;
      if (!bVar10) {
        bVar1 = (bool)hasExclusiveAccess(puVar3);
        iVar9 = 1;
        if (bVar1) {
          iVar9 = 0;
          *puVar3 = uVar8 + 1 & 0x7fffffff;
        }
      }
      uVar8 = uVar5;
    } while (bVar10 || iVar9 != 0);
    if ((int)uVar5 < 0) {
      FUN_00025f08();
      return;
    }
  }
  return;
}
