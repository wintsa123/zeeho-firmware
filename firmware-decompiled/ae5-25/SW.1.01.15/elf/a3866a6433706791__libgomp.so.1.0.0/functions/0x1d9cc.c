// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00025f08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d9cc
// 地址：0x1d9cc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001d9cc(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar5 = *(uint **)(iVar3 + 8);
  if ((puVar5 == (uint *)0x0) || (uVar2 = *puVar5, uVar2 == 1)) {
    return;
  }
  iVar6 = *(int *)(iVar3 + 0xc);
  uVar7 = *(uint *)(iVar6 + 0x24);
  *(undefined4 *)(iVar6 + 0x28) = 0xffffffff;
  if (uVar7 == 1) {
    puVar5 = *(uint **)(puVar5[0xd] + *(int *)(iVar3 + 0x14) * 4);
    bVar9 = true;
    uVar2 = *puVar5;
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar5);
      uVar4 = *puVar5;
      bVar10 = uVar4 == uVar2;
      if (bVar10) {
        bVar1 = (bool)hasExclusiveAccess(puVar5);
        bVar9 = true;
        if (bVar1) {
          bVar9 = false;
          *puVar5 = uVar2 + 1 & 0x7fffffff;
        }
      }
      uVar2 = uVar4;
    } while (!bVar10 || bVar9);
  }
  else {
    if (uVar7 < uVar2) {
      uVar7 = uVar7 + *(int *)(iVar6 + 0x2c);
      piVar8 = *(int **)(iVar6 + 0x20);
      if (uVar2 <= uVar7) {
        uVar7 = uVar7 - uVar2;
      }
      piVar8[uVar7] = *(int *)(iVar3 + 0x14);
      uVar2 = *puVar5;
    }
    else {
      piVar8 = *(int **)(iVar6 + 0x20);
    }
    uVar4 = *(int *)(iVar6 + 0x2c) + 1;
    if (uVar2 == uVar4) {
      uVar4 = 0;
    }
    else {
      piVar8 = piVar8 + uVar4;
    }
    *(uint *)(iVar6 + 0x2c) = uVar4;
    puVar5 = *(uint **)(puVar5[0xd] + *piVar8 * 4);
    uVar2 = *puVar5;
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar5);
      uVar4 = *puVar5;
      bVar9 = uVar4 != uVar2;
      if (!bVar9) {
        bVar10 = (bool)hasExclusiveAccess(puVar5);
        uVar7 = 1;
        if (bVar10) {
          uVar7 = 0;
          *puVar5 = uVar2 + 1 & 0x7fffffff;
        }
      }
      uVar2 = uVar4;
    } while (bVar9 || uVar7 != 0);
  }
  if ((int)uVar4 < 0) {
    FUN_00025f08();
    return;
  }
  return;
}
